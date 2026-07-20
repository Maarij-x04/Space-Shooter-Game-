#pragma once
#include <SFML/Graphics.hpp>
using namespace sf;
class scores
{
private:
	Texture t;
	Sprite scoreBox;
	int score;
public:
	scores();
	Sprite& getBox();
	void setScore(int);
};

