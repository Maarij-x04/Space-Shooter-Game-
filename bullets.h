#pragma once
#include <SFML/Graphics.hpp>
using namespace std;
using namespace sf;
class bullets
{
public:
	Texture bull;
	Sprite Bullet;
	Texture bull1;
	Sprite Bullet1;
	Texture bull2;
	Sprite Bullet2;
	Texture bull3;
	Sprite Bullet3;
	Texture bull4;
	Sprite Bullet4;
	bool rotationur;
	bool rotationdr;
	bool rotationul;
	bool rotationdl;
	void setBulletsColor(bool);
	bullets();
	~bullets();
};

