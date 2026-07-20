#include "beta.h"
beta::beta()
{
	this->bText.loadFromFile("img/enemy_2.png");
	this->Beta.setTexture(bText);
}
void beta::setAlpha() { return; }
void beta::setBeta() 
{
	this->Beta.setTexture(this->bText);
}
void beta::setGamma() { return; }
