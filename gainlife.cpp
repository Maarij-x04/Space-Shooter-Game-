#include "gainlife.h"
gainlife::gainlife()
{
	this->t.loadFromFile("img/PNG/Power-ups/pill_yellow.png");
	this->sprite.setTexture(this->t);
}

void gainlife::setSheild() { return; }

void gainlife::setGainLife() { this->GainLife = this->sprite; }
