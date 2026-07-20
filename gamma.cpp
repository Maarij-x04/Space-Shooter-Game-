#include "gamma.h"
#include "gamma.h"
gamma::gamma()
{
	this->gText.loadFromFile("img/enemy_3.png");
	this->Gamma.setTexture(gText);
}
void gamma::setAlpha() { return; }
void gamma::setBeta() { return; }
void gamma::setGamma()
{
	this->Gamma.setTexture(this->gText);
}
