#pragma once
#include "addons.h"
class sheild : public addons
{
private:
	Texture t;
	Sprite sprite;
public:
	sheild();
	void setSheild() override;
	
	void setGainLife() override;
};

