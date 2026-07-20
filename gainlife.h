#pragma once
#include "addons.h"
class gainlife : public addons
{
private:
	Texture t;
	Sprite sprite;
public:
	gainlife();
	void setSheild() override;
	
	void setGainLife() override;
};

