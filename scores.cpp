#include "scores.h"
#include <iostream>
scores::scores()
{
	this->score = 0;
	this->t.loadFromFile("img/scoreBox.jfif");
	this->scoreBox.setTexture(this->t);
	std::cout << "Sprite loaded" << std::endl;
}
Sprite& scores::getBox()
{
	std::cout << "Sprite returned" << std::endl;
	return this->scoreBox;
}
void scores::setScore(int k)
{
	this->score = k;
}