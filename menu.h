#pragma once
#include <SFML/Graphics.hpp>
#include "player.h"
using namespace sf;
class menu
{
public:
	int height, width;
	Text text[4];
	Sprite background;
	Texture bg;
	//Sprite Header;
	//Texture hd;
	Sprite spacesh;
	Texture sh;
	Font myFont;
	menu();
	~menu();
	int getHeight() const;
	int getWidth() const;
};

