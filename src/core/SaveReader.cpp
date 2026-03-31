#include "core/SaveReader.h"

SaveReader::SaveReader()
{
	file.open("sav/silver1.sav", std::ios::binary);
	if (!file)
	{
		std::cerr << "Couldn't read file\n";
		return;
	}

	data.assign(
		std::istreambuf_iterator<char>(file),
		std::istreambuf_iterator<char>()
	);
}

SaveReader::~SaveReader()
{

}

Party SaveReader::LoadParty()
{
	Party team;
	// Load team party stats
	for (int i = 0; i < ReadByte(PARTY_POKEMON_OFFSET - 0x8); i++)
	{
		uint8_t index = ReadByte(PARTY_POKEMON_OFFSET + (i * 48));
		uint8_t heldItem = ReadByte(PARTY_POKEMON_OFFSET + 0x1 + (i * 48));
		uint8_t level = ReadByte(PARTY_POKEMON_OFFSET + 0x1F + (i * 48));
		char nickname[12];
		memset(nickname, 0, sizeof(nickname));
		ReadName(POKEMON_NICKNAMES + (i * 11), 10, nickname);

		team.AddPokemon(Pokemon(
			index,
			heldItem,
			level,
			nickname
		));
	}

	return team;
}

void SaveReader::ReadName(uint32_t offset, uint8_t length, char* dest)
{
    int destIndex = 0;
    for (uint8_t i = 0; i < length; i++)
    {
        uint8_t byte = data[offset + i];
        if (byte == 0x50) break;
        if (CHAR_MAP[byte])
        {
            const char* ch = CHAR_MAP[byte];
            while (*ch && destIndex < 11)
                dest[destIndex++] = *ch++;
        }
    }
    dest[destIndex] = '\0';
}

uint8_t SaveReader::ReadByte(uint32_t offset) 
{
	return data[offset];
}

uint16_t SaveReader::ReadShort(uint32_t offset)
{
	return (data[offset] << 8) | data[offset + 1];
}

