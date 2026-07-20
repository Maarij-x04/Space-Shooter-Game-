#pragma once
#include <SFML/Graphics.hpp>
#include "enemies.h"
using namespace sf;
class invader : public enemies
{
private:
	int time;
public:
	invader();
	int getTime() override;
	void setAlpha() override;
	void setBeta() override;
	void setGamma() override;
	//void setDragon() override;
	//void setMonster() override;
};