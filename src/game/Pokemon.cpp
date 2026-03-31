#include "game/Pokemon.h"

Pokemon::Pokemon
(
	uint8_t index,
	uint8_t heldItem,
	uint8_t level,
	const char* nickname
)
	:
	index(index),
	heldItem(heldItem),
	level(level)
{
	this->index = index;
	this->heldItem = heldItem;
	this->level = level;

	strncpy_s(this->nickname, nickname, 11);
	this->nickname[11] = '\0';
}

Pokemon::~Pokemon()
{

}