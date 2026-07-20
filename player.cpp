#include "player.h"
#include <iostream>
#include <math.h>
using namespace std;
player::player()
{
	this->bg.loadFromFile("img/GameBG.jpg");
	this->background.setTexture(this->bg);
	this->background.setPosition(0, 0);
	this->background.setScale(1.43, 1.2);
	this->h.loadFromFile("img/PNG/playerShip2_red.png");
	//these images are of players ship tilting 
	this->hero.setTexture(this->h);
	this->h1.loadFromFile("img/PNG/img1.png");
	
	this->h2.loadFromFile("img/PNG/img2.png");
	
	this->h3.loadFromFile("img/PNG/img3.png");
	
	this->h4.loadFromFile("img/PNG/img4.png");
	
	for (int i = 0; i < 100; i++)
		this->b[i] = new bullets;
	this->s = new scores;
	this->liv = new lives;
}
player::~player()
{
	delete[] this->b;
	for (int i = 0; i < 100; i++)
		this->b[i] = nullptr;
	delete this->s;
	this->s = nullptr;
	delete this->liv;
	this->liv = nullptr;
}
