#pragma once
#include <SFML/Graphics.hpp>
#include "bomb.h"
using namespace sf;
class enemies
{
public:
	bomb* b;
	Sprite Alpha;
	Sprite Beta;
	Sprite Gamma;
	//Sprite dragon;
	//Sprite monster;
	Sprite& getBomb();
	virtual void setAlpha() = 0;
	virtual void setBeta() = 0;
	virtual void setGamma() = 0;
	//virtual void setDragon() = 0;
	//virtual void setMonster() = 0;
	virtual int getTime() = 0;
	virtual ~enemies();
};