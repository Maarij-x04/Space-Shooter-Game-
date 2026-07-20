#pragma once
#include <SFML/Graphics.hpp>
#include "bullets.h"
#include "scores.h"
#include "lives.h"
using namespace std;
using namespace sf;
class player
{
public:
	scores* s;
	lives* liv;
	Texture bg;
	Texture h;
	//Sprite hero1;
	Texture h1;
	//Sprite hero2;
	Texture h2;
	//Sprite hero3;
	Texture h3;
	//Sprite hero4;/
	Texture h4;
	Sprite hero;
	Texture geth();
	player();
	~player();
	Sprite background;
	bullets* b[100];
	/*Texture getH1();
	Texture getH2();
	Texture getH3();
	Texture getH4();*/
};

