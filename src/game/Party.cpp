#include "game/Party.h"

Party::Party()
{

}

Party::~Party()
{
	// Free all pokemon in party
	team.clear();
}

void Party::LoadSprites(const std::string& spritesPath)
{
	for (const Pokemon& pokemon : team)
	{
		uint8_t index = pokemon.GetIndex();
		sf::Texture texture;
		if (!texture.loadFromFile(spritesPath + std::to_string(index) + ".png"))
		{
			std::cerr << "No se pudo cargar el sprite: " << (int)index << "\n";
		}
		sprites[index] = std::move(texture);
	}
}

bool Party::AddPokemon(const Pokemon& p)
{
	if (team.size() >= MAX_SIZE) 
		return false;
	team.push_back(p);
	return true;
}

int Party::GetTeamSize() const { return team.size(); }

const Pokemon& Party::GetPartyMember(int index) const { return team[index]; }

const std::vector<Pokemon>& Party::GetPokemonTeam() const { return team; }

const sf::Texture& Party::GetSprite(uint8_t index) const { return sprites.at(index); }