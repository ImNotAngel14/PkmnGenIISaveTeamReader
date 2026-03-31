#include <iostream>
#include <fstream>
#include <vector>
#include "core/SaveReader.h"

int main()
{
	SaveReader saveReader;
	Party team = saveReader.LoadParty();
	sf::RenderWindow window(sf::VideoMode({ 180, 180 }), "Pokemon Overlay");
	team.LoadSprites("assets/icons/");
	sf::Font font("assets/fonts/PKMN RBYGSC.ttf");
	// run the program while the window is open
	while (window.isOpen())
	{
		// check all the window's events that were triggered since the last iteration of the loop
		while (const std::optional event = window.pollEvent())
		{
			// "close requested" event: we close the window
			if (event->is<sf::Event::Closed>())
				window.close();
		}
		window.clear(sf::Color::White);
		sf::Text text(font);
		for (int i = 0; i < team.GetTeamSize(); i++)
		{
			// Sprite
			sf::Sprite sprite(team.GetSprite(team.GetPartyMember(i).GetIndex()));
			sprite.setPosition({ 0.f, i * 30.f });
			window.draw(sprite);

			// Name
			text.setString(team.GetPartyMember(i).GetNickname());
			text.setCharacterSize(12);
			text.setFillColor(sf::Color::Black);
			text.setPosition({ 50.0f, (i * 30.f) + 3.f });
			window.draw(text);
			// Level
			text.setString("Lv:"+std::to_string(team.GetPartyMember(i).GetLevel()));
			text.setCharacterSize(12);
			text.setFillColor(sf::Color::Black);
			text.setPosition({ 50.0f, (i * 30.f) + 15.f });
			window.draw(text);
		}
		window.display();
	}
	return 1;
}