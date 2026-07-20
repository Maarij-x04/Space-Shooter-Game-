#pragma once
#include <SFML/Graphics.hpp>
#include "invader.h"
using namespace sf;
class beta : public invader
{
private:
	Texture bText;
public:
	beta();
	void setAlpha() override;
	void setBeta() override;
	void setGamma() override;
	
};