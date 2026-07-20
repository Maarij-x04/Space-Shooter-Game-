#include "alpha.h"
alpha::alpha()
{
	this->aText.loadFromFile("img/enemy_1.png");
}
void alpha::setAlpha()
{
	this->Alpha.setTexture(this->aText);
}
void alpha::setBeta() { return; }
void alpha::setGamma() { return; }
