#pragma once
#include <SFML/Graphics.hpp>
using namespace sf;
class addons
{
public:
	Sprite Sheild;
	
	Sprite GainLife;

	virtual void setSheild() = 0;
	
	virtual void setGainLife() = 0;
};

