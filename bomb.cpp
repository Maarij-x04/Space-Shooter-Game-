#include "bomb.h"
bomb::bomb()
{
	this->b.loadFromFile("img/enemy_laser.png");
	this->bmb.setTexture(this->b);
}
bomb::~bomb() {}
Sprite& bomb::getBomb() { return this->bmb; }