#ifndef POKEMON
#define POKEMON
#include <cstdint>
#include <cstring>
class Pokemon {
public:
	Pokemon(
		uint8_t index = 0,
		uint8_t heldItem = 0,
		uint8_t level = 1,
		const char* nickname = ""
	);
	~Pokemon();
	uint8_t GetIndex() const { return index; }
	uint8_t GetHeldItem() const { return heldItem; }
	uint8_t GetLevel() const { return level; }
	const char* GetNickname() const { return nickname; }
private:
	//Index number of the species
	uint8_t index;
	// Held item
	uint8_t heldItem;
	// Level
	uint8_t level;
	// Nickname
	char nickname[12];
	
};
#endif