#include "menu.h"
#include <iostream>
using namespace std;
menu::menu()
{
	this->bg.loadFromFile("img/background.jpg");
	myFont.loadFromFile("Fonts/Sigmar-Regular.ttf");
	this->text[0].setFont(myFont);
	this->text[1].setFont(myFont);
	this->text[2].setFont(myFont);
	this->text[3].setFont(myFont);
	this->background.setTexture(this->bg);
	this->background.setPosition(0, 0);
	this->background.setScale(1, 1);
	
	this->sh.loadFromFile("img/PNG/playerShip2_blue.png");
	this->spacesh.setTexture(this->sh);
}
menu::~menu()
{
	this->height = this->width = 0;
	delete this->text;
}
int menu::getWidth() const { return this->width; }
int menu::getHeight() const { return this->height; }
