#pragma once
#include <SFML/Graphics.hpp>
#include "invader.h"
using namespace sf;
class alpha : public invader
{
private:
	Texture aText;
public:
	alpha();
	void setAlpha() override;
	void setBeta() override;
	void setGamma() override;
	
};