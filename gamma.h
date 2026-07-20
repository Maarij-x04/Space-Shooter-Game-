#pragma once
#include <SFML/Graphics.hpp>
#include "invader.h"
using namespace sf;
class gamma : public invader
{
private:
	Texture gText;
public:
	gamma();
	void setAlpha() override;
	void setBeta() override;
	void setGamma() override;
	
};