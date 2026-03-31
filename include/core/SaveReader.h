#ifndef SAVE_READER
#define SAVE_READER
#include <fstream>
#include <vector>
#include <string>
#include <iostream>
#include "game/Party.h"

#define PARTY_POKEMON_OFFSET 0x2892
#define POKEMON_NICKNAMES 0x29F4

class SaveReader
{
public:
    SaveReader();
    ~SaveReader();
    void ReadName(uint32_t offset, uint8_t length, char* dest);
    uint8_t ReadByte(uint32_t offset);
    uint16_t ReadShort(uint32_t offset);
    Party LoadParty();
private:
    std::ifstream file;
    std::vector<uint8_t> data;

    const char* CHAR_MAP[256] = {
        // 0x00 - 0x0F
        "?",  "A",  "B",  "C",  "D",  "E",  "F",  "G",
        "H",  "I",  "J",  "K",  "L",  "M",  "N",  "O",
        // 0x10 - 0x1F
        "P",  "Q",  "R",  "S",  "T",  " ",  " ",  " ",
        "X",  "Y",  "Z",  "(",  ")",  ":",  ";",  "[",
        // 0x20 - 0x2F
        " ",  "q",  "r",  " ",  " ",  " ",  " ",  "w",
        "x",  "y",  "z",  " ",  " ",  " ",  " ",  " ",
        // 0x30 - 0x3F
        " ",  " ",  " ",  "A",  "O",  "U",  "a",  "o",
        " ",  " ",  " ",  " ",  " ",  " ",  " ",  " ",
        // 0x40 - 0x4F
        " ",  " ",  " ",  " ",  " ",  " ",  " ",  " ",
        " ",  " ",  " ",  " ",  " ",  " ",  " ",  " ",
        // 0x50 - 0x5F (control characters, 0x50 = string terminator)
        " ",  " ",  " ",  " ",  " ",  " ",  " ",  " ",
        " ",  " ",  " ",  " ",  " ",  " ",  " ",  " ",
        // 0x60 - 0x6F
        " ",  " ",  " ",  " ",  " ",  " ",  " ",  " ",
        " ",  " ",  " ",  " ",  " ",  ":",  " ",  " ",
        // 0x70 - 0x7F
        "PO", "Ke", "\"","\"", ".",  "..","  ","  ",
        "  ", " ",  " ",  " ",  " ",  " ",  " ",  " ",
        // 0x80 - 0x8F  (A-P mayusculas)
        "A",  "B",  "C",  "D",  "E",  "F",  "G",  "H",
        "I",  "J",  "K",  "L",  "M",  "N",  "O",  "P",
        // 0x90 - 0x9F  (Q-Z y simbolos)
        "Q",  "R",  "S",  "T",  "U",  "V",  "W",  "X",
        "Y",  "Z",  "(",  ")",  ":",  ";",  "[",  "]",
        // 0xA0 - 0xAF  (a-p minusculas)
        "a",  "b",  "c",  "d",  "e",  "f",  "g",  "h",
        "i",  "j",  "k",  "l",  "m",  "n",  "o",  "p",
        // 0xB0 - 0xBF  (q-z minusculas)
        "q",  "r",  "s",  "t",  "u",  "v",  "w",  "x",
        "y",  "z",  " ",  " ",  " ",  " ",  " ",  " ",
        // 0xC0 - 0xCF  (caracteres especiales)
        "A",  "O",  "U",  "a",  "o",  "u",  " ",  " ",
        " ",  " ",  " ",  " ",  " ",  " ",  " ",  " ",
        // 0xD0 - 0xDF  (contracciones)
        "'d", "'l", "'m", "'r", "'s", "'t", "'v", " ",
        " ",  " ",  " ",  " ",  " ",  " ",  " ",  " ",
        // 0xE0 - 0xEF
        "'",  "PK", "MN", "-",  " ",  " ",  "?",  "!",
        ".",  "&",  "e",  " ",  " ",  " ",  " ",  "m",
        // 0xF0 - 0xFF  (numeros)
        "$",  "x",  ".",  "/",  ",",  "f",  "0",  "1",
        "2",  "3",  "4",  "5",  "6",  "7",  "8",  "9"
    };
};
#endif