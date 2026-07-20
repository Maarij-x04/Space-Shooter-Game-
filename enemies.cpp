#include "enemies.h"
Sprite& enemies::getBomb()
{
	this->b = new bomb;
	return this->b->getBomb();
}
enemies::~enemies()
{
	delete this->b;
	b = nullptr;
}