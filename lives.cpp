#include "lives.h"
lives::lives()
{
	this->lf.loadFromFile("img/livesHeart.png");
	this->lifeHeart.setTexture(this->lf);
}
Sprite& lives::getHeart()
{
	return this->lifeHeart;
}