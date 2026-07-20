#pragma once
#include <SFML/Graphics.hpp>
using namespace sf;
class bomb
{
private:
	Texture b;
	Sprite bmb;
public:
	bomb();
	~bomb();
	Sprite& getBomb();
};

