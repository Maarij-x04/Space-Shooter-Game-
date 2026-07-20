#include "sheild.h"
sheild::sheild()
{
	this->t.loadFromFile("img/PNG/Power-ups/shield_gold.png");
	this->sprite.setTexture(this->t);
}

void sheild::setSheild() { this->Sheild = this->sprite; }

void sheild::setGainLife() { return; }