#ifndef PARTY
#define PARTY
#include <iostream>
#include <vector>
#include <SFML/Graphics.hpp>
#include <unordered_map>
#include "game/Pokemon.h"
class Party
{
public:
	Party();
	~Party();
	void LoadSprites(const std::string& spritesPath);
	bool AddPokemon(const Pokemon& p);
	int GetTeamSize() const;
	const Pokemon& GetPartyMember (int index) const;
	const std::vector<Pokemon>& GetPokemonTeam() const;
	const sf::Texture& GetSprite(uint8_t index) const;

private:
	std::vector<Pokemon> team;
	static constexpr size_t MAX_SIZE = 6;
	std::unordered_map<uint8_t, sf::Texture> sprites;
};
#endif