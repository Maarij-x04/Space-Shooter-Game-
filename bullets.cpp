#include "bullets.h"
bullets::bullets()
{
	this->bull.loadFromFile("img/PNG/Lasers/laserBlue16.png");
	this->Bullet.setTexture(bull);
	this->bull1.loadFromFile("img/PNG/Lasers/laserBlue14.png");
	this->Bullet1.setTexture(bull1);
	this->bull2.loadFromFile("img/PNG/Lasers/laserBlue15.png");
	this->Bullet2.setTexture(bull2);
	this->bull3.loadFromFile("img/PNG/Lasers/laserBlue13.png");
	this->Bullet3.setTexture(bull3);
	this->bull4.loadFromFile("img/PNG/Lasers/laserBlue12.png");
	this->Bullet4.setTexture(bull4);
	this->rotationdl = this->rotationdr = this->rotationul = this->rotationur = false;
}
bullets::~bullets(){}
void bullets::setBulletsColor(bool check)
{
	if (check)
	{
		this->bull.loadFromFile("img/PNG/Lasers/laserRed16.png");
		this->Bullet.setTexture(bull);
		this->bull1.loadFromFile("img/PNG/Lasers/redrotatedright.png");
		this->Bullet1.setTexture(bull1);
		this->bull2.loadFromFile("img/PNG/Lasers/redrotatedleft.png");
		this->Bullet2.setTexture(bull2);
		this->bull3.loadFromFile("img/PNG/Lasers/redrotateddownright.png");
		this->Bullet3.setTexture(bull3);
		this->bull4.loadFromFile("img/PNG/Lasers/redrotateddownleft.png");
		this->Bullet4.setTexture(bull4);
	}
	else
	{
		this->bull.loadFromFile("img/PNG/Lasers/laserBlue16.png");
		this->Bullet.setTexture(bull);
		this->bull1.loadFromFile("img/PNG/Lasers/laserBlue14.png");
		this->Bullet1.setTexture(bull1);
		this->bull2.loadFromFile("img/PNG/Lasers/laserBlue15.png");
		this->Bullet2.setTexture(bull2);
		this->bull3.loadFromFile("img/PNG/Lasers/laserBlue13.png");
		this->Bullet3.setTexture(bull3);
		this->bull4.loadFromFile("img/PNG/Lasers/laserBlue12.png");
		this->Bullet4.setTexture(bull4);
	}
}