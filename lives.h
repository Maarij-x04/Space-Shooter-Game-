#pragma once
#include <SFML/Graphics.hpp>
using namespace sf;
class lives
{
private:
	Sprite lifeHeart;
	Texture lf;
public:
	Sprite& getHeart();
	lives();
};

