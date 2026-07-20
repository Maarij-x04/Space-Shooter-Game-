#include "game.h"
#include <iostream>
#include <math.h>
#include <time.h>
using namespace std;
game::game()
{
	this->m = new menu;
	this->p = new player;
	this->width = 1280, this->height = 920;
	this->e = nullptr;
	this->inv = nullptr;
	this->a = nullptr;
	this->b = nullptr;
	this->g = nullptr;
	
	this->ad = nullptr;
	
}
game::~game()
{
	delete this->m; m = nullptr;
	delete this->p; p = nullptr;
	delete this->e; e = nullptr;
	delete this->inv; inv = nullptr;
	delete this->a; a = nullptr;
	delete this->b; b = nullptr;
	delete this->g; g = nullptr;
	
	delete this->ad; ad = nullptr;
	
}
void game::setShape(Sprite* EnemySpaceShip, int level, bool* hits)
{
	if (level == 1) // set rectangle
		for (int i = 0; i < 20; i++)
		{
			if (i >= 0 && i <= 6)
			{
				if (hits[i] == false)
					EnemySpaceShip[i].setPosition(150 + (i * 150), -850);
			}
			else if (i >= 7 && i <= 9)
			{
				if (hits[i] == false)
					EnemySpaceShip[i].setPosition(150, -840 + (100 * (i - 6)));
			}
			else if (i >= 10 && i <= 16)
			{
				if (hits[i] == false)
					EnemySpaceShip[i].setPosition(150 + ((i - 10) * 150), -460);
			}
			else if (i >= 17 && i <= 19)
			{
				if (hits[i] == false)
					EnemySpaceShip[i].setPosition(1050, -860 + (100 * (i - 16)));
			}
		}
	else if (level == 2) // set triangle
		for (int i = 0; i < 20; i++)
		{
			if (i >= 0 && i <= 5)
			{
				if (hits[i] == false)
					EnemySpaceShip[i].setPosition(580 - (i * 100), -850 + (i * 50));
			}
			else if (i >= 6 && i <= 14)
			{
				if (hits[i] == false)
					EnemySpaceShip[i].setPosition(80 + ((i - 5) * 100), -550);
			}
			else if (i >= 15 && i <= 19)
			{
				if (hits[i] == false)
					EnemySpaceShip[i].setPosition(680 + ((i - 15) * 100), -850 + ((i - 14) * 50));
			}
		}
	else if (level == 3) // set Diamond
		for (int i = 0; i < 20; i++)
		{
			if (i >= 0 && i <= 5)
			{
				if (hits[i] == false)
					EnemySpaceShip[i].setPosition(580 - (i * 100), -850 + (i * 50));
			}
			else if (i >= 6 && i <= 10)
			{
				if (hits[i] == false)
					EnemySpaceShip[i].setPosition(80 + ((i - 5) * 100), -600 + ((i - 5) * 50));
			}
			else if (i >= 15 && i <= 19)
			{
				if (hits[i] == false)
					EnemySpaceShip[i].setPosition(580 + ((i - 14) * 100), -850 + ((i - 14) * 50));
			}
			else if (i >= 11 && i <= 14)
			{
				if (hits[i] == false)
					EnemySpaceShip[i].setPosition(580 + ((i - 10) * 100), -350 - ((i - 10) * 50));
			}
		}
}

void game::slideLeft(Sprite* EnemySpaceShip, bool* hits)
{
	for (int i = 0; i < 20; i++)
	{
		if (hits[i] == false)
			EnemySpaceShip[i].move(-1.f, 0.f);
		else
			continue;
	}
}
void game::slideRight(Sprite* EnemySpaceShip, bool* hits)
{
	for (int i = 0; i < 20; i++)
	{
		if (hits[i] == false)
			EnemySpaceShip[i].move(1.f, 0.f);
		else
			continue;
	}
}
void game::slideDown(Sprite* EnemySpaceShip, int level, bool &down, bool* hits)
{ 
	if (level == 1 && down == true)
	{
		if (EnemySpaceShip[10].getPosition().y < 440)
			for (int i = 0; i < 20; i++)
				EnemySpaceShip[i].move(0.f, 5.f);
		else
			down = false;
	}
	else if (level == 2 && down == true)
	{
		if (EnemySpaceShip[10].getPosition().y < 350)
			for (int i = 0; i < 20; i++)
				EnemySpaceShip[i].move(0.f, 5.f);
		else
			down = false;
	}
	else if (level == 3 && down == true)
	{
		if (EnemySpaceShip[10].getPosition().y < 540)
			for (int i = 0; i < 20; i++)
				EnemySpaceShip[i].move(0.f, 5.f);
		else
			down = false;
	}
}

void game::playGame(RenderWindow& window)
{
	bool flag = false, normal = false, ul = false, hit[20] = { false }, left = false, right = true, up = false, down = true;
	bool levelInc = false, start = true, laserTouch = false, fireTouch = false, addondrop[5] = { false }, redfires = false, sheildCheck = false, powerUpCheck = false, powerkeypressed = false;
	int ind = 1, r = 1, l = 0, f = 20, Score = 0, level = 1, bombNo = 0, t, levelCount = 0, generator = 3000, livesNum = 2, addonIndex = 0, addonPosition = 0, firecolorcheck = 0, index = 0;
	this->p->hero.setPosition(1280/2.07, 800);
	for (int i = 0; i < 100; i++)
		this->p->b[i]->Bullet.setPosition(-5000, 2000);
	Text ScoreNum;
	Text ScoreString;
	Text Lives;
	Text Levels;
	Text levelNum;
	Clock clk;
	float tiMe, timer = 0, mTimer, mslider = 0, addonTimer = 0, x1 = 0, y1 = 0, x2 = 0, y2 = 0, distance = 0, bulletTimer = 0;
	Sprite playerSpaceship = this->p->hero;
	Sprite EnemySpaceShip[20];
	
	Sprite lives[3];
	Sprite AddOns[5];
	Sprite PowerUpBullet[10][7];
	Texture powerText[4];
	Sprite shield;
	Texture sh;
	sh.loadFromFile("img/PNG/Effects/shield3.png");
	shield.setTexture(sh);
	for (int i = 0; i < 10; i++)
	{
		PowerUpBullet[i][0].setTexture(this->p->b[0]->bull2);

		powerText[0].loadFromFile("img/PNG/Lasers/laserBlue30deg.png");
		PowerUpBullet[i][1].setTexture(powerText[0]);

		powerText[1].loadFromFile("img/PNG/Lasers/laserBlue15deg.png");
		PowerUpBullet[i][2].setTexture(powerText[1]);

		PowerUpBullet[i][3].setTexture(this->p->b[0]->bull);

		powerText[2].loadFromFile("img/PNG/Lasers/laserBlue-15.png");
		PowerUpBullet[i][4].setTexture(powerText[2]);

		powerText[3].loadFromFile("img/PNG/Lasers/laserBlue-30.png");
		PowerUpBullet[i][5].setTexture(powerText[3]);

		PowerUpBullet[i][6].setTexture(this->p->b[0]->bull1);
	}
	for (int i = 0; i < 10; i++)
		for (int j = 0; j < 7; j++)
		PowerUpBullet[i][j].setPosition(-400, -400);
	for (int i = 0; i < 3; i++)
		lives[i] = this->p->liv->getHeart();
	Texture w;
	Sprite box[2];
	box[0] = this->p->s->getBox();
	box[1] = this->p->s->getBox();
	box[0].setPosition(20, 830);
	box[0].setScale(0.55, 0.25);
	box[1].setPosition(1000, 830);
	box[1].setScale(0.55, 0.25);
	w.loadFromFile("img/Warning.png");
	Sprite warn; warn.setTexture(w);
	srand(0);
	{
		this->inv = new alpha; //invader pointer pointing to alpha
		this->e = inv; //enemies pointer pointing to invader holding alpha
		this->e->setAlpha(); // setting alpha sprite into 
		for (int i = 1; i <= 5; i++)
			EnemySpaceShip[i] = this->e->Alpha;
		for (int i = 11; i <= 15; i++)
			EnemySpaceShip[i] = this->e->Alpha;
		this->inv = new beta; //invader pointer pointing to beta
		this->e = inv; //enemies pointer pointing to invader holding beta
		this->e->setBeta(); // setting beta sprite into 
		for (int i = 7; i <= 9; i++)
			EnemySpaceShip[i] = this->e->Beta;
		for (int i = 17; i <= 19; i++)
			EnemySpaceShip[i] = this->e->Beta;
		this->inv = new gamma; //invader pointer pointing to gamma
		this->e = inv; //enemies pointer pointing to invader holding gamama
		this->e->setGamma(); // setting gamma sprite into 
		EnemySpaceShip[0] = this->e->Gamma;
		EnemySpaceShip[6] = this->e->Gamma;
		EnemySpaceShip[10] = this->e->Gamma;
		EnemySpaceShip[16] = this->e->Gamma;
		
		this->ad = new gainlife;
		this->ad->setGainLife();
		AddOns[0] = this->ad->GainLife;
		AddOns[0].setPosition(250, -400);
		
		this->ad = new sheild;
		this->ad->setSheild();
		AddOns[1] = this->ad->Sheild;
		AddOns[1].setPosition(350, -400);
		
	} 
	Sprite bmb[5];
	for (int i = 0; i < 5; i++)
	{
		bmb[i] = this->e->getBomb();
		bmb[i].setPosition(5000, 2000);
	}
	srand(time(0));
	Music gameMusic;
	gameMusic.openFromFile("Songs/gamesong.ogg");
	gameMusic.play();
	while (window.isOpen())
	{
		t = rand() % 19; //random enemy space ship generator
		window.setFramerateLimit(60);
		mTimer = tiMe = clk.getElapsedTime().asSeconds();
		clk.restart();
		timer += tiMe;
		bulletTimer += tiMe;
		addonTimer += tiMe;
		//cout << addonTimer << endl; for initiating addon timer
		mslider += mTimer;
		if ((int)addonTimer == 10)
		{
			addonIndex = rand() % 2;
			if (addonIndex < 0)
				addonIndex = 0 - addonIndex;
			addondrop[addonIndex] = true;
			addonPosition = rand() % 1200;
			if (addonPosition <= 10)
				addonPosition += 10;
			AddOns[addonIndex].setPosition(addonPosition, -10);
			addonTimer = 0;
		}
		Event event;
		while (window.pollEvent(event))
		{
			if (event.type == Event::Closed)
				window.close();
			if (event.type == Event::KeyPressed && Keyboard::isKeyPressed(Keyboard::Escape))
				return;
			if (down == false && powerUpCheck == false)
				if (event.type == Event::KeyPressed && Keyboard::isKeyPressed(Keyboard::Space))
				{
					ind++;
					if (ind == 100)
						ind = 1;
					flag = true;
				}
			if (down == false && powerUpCheck)
			{
				if (event.type == Event::KeyPressed && Keyboard::isKeyPressed(Keyboard::Space))
				{
					powerkeypressed = true;
					for (int i = index; i < 10; i++)
						for (int j = 0; j < 7; j++)
							PowerUpBullet[i][j].setPosition(playerSpaceship.getPosition().x + playerSpaceship.getGlobalBounds().width / 2.0 - 20,playerSpaceship.getPosition().y + playerSpaceship.getGlobalBounds().height / 2.0);
					index++;
				}
				if (index == 10)
				{
					index = 0;
					powerUpCheck = false;
					powerkeypressed = false;
				}
			}
		}
		if (powerkeypressed)
		{
			for (int i = 0; i <= index; i++)
			{
				PowerUpBullet[i][0].move(-7.f, -9.f);
				PowerUpBullet[i][1].move(-5.f, -9.f);
				PowerUpBullet[i][2].move(-2.f, -9.f);
				PowerUpBullet[i][3].move(0.f, -9.f);
				PowerUpBullet[i][4].move(2.f, -9.f);
				PowerUpBullet[i][5].move(5.f, -9.f);
				PowerUpBullet[i][6].move(7.f, -9.f);
			}
		}
		for (int i = 0; i <= index; i++)
			for (int j = 0; j < 7; j++)
			{
				if (PowerUpBullet[i][j].getPosition().y <= 0)
					PowerUpBullet[i][j].setPosition(-400, -400);
			}
		for (int i = 0; i <= index; i++)
		{
			for (int j = 0; j < 7; j++)
			{
				for (int k = 0; k < 20; k++)
				{
					if (PowerUpBullet[i][j].getGlobalBounds().intersects(EnemySpaceShip[k].getGlobalBounds()))
					{
						PowerUpBullet[i][j].setPosition(-5000, 2000);
						EnemySpaceShip[k].setPosition(5000, 5000);
						hit[k] = true;
						if ((k >= 1 && k <= 5) || (k >= 11 && k <= 15))
							Score += level * 10, levelCount++;
						else if ((k >= 7 && k <= 9) || (k >= 17 && k <= 19))
							Score += level * 20, levelCount++;
						else if (k == 0 || k == 6 || k == 10 || k == 16)
							Score += level * 30, levelCount++;
						this->p->s->setScore(Score);
					}
				}
			}
		}
		if (Keyboard::isKeyPressed(Keyboard::Up) && Keyboard::isKeyPressed(Keyboard::Right))
		{
			if (flag)
			{
				this->p->b[ind]->rotationur = true;
				flag = false;
			}
			playerSpaceship.setTexture(this->p->h2); // getH2() is another texture that is changed
		}
		else if (Keyboard::isKeyPressed(Keyboard::Up) && Keyboard::isKeyPressed(Keyboard::Left))
		{
			if (flag)
			{
				this->p->b[ind]->rotationul = true;
				flag = false;
			}
			playerSpaceship.setTexture(this->p->h1); // getH1() is another texture that is changed
		}
		else if (Keyboard::isKeyPressed(Keyboard::Down) && Keyboard::isKeyPressed(Keyboard::Left))
		{
			if (flag)
			{
				this->p->b[ind]->rotationdl = true;
				flag = false;
			}
			playerSpaceship.setTexture(this->p->h4); // getH4() is another texture that is changed
		}
		else if (Keyboard::isKeyPressed(Keyboard::Down) && Keyboard::isKeyPressed(Keyboard::Right))
		{
			if (flag)
			{
				this->p->b[ind]->rotationdr = true;
				flag = false;
			}
			playerSpaceship.setTexture(this->p->h3); // getH3() is another texture that is changed
		}
		else 
		{
			if (!flag && ind >= 0)
			{
				this->p->b[ind]->rotationur = false;
				this->p->b[ind]->rotationul = false;
				this->p->b[ind]->rotationdr = false;
				this->p->b[ind]->rotationdl = false;
			}
			playerSpaceship.setTexture(this->p->h); // changes back to original sprite
		}
		if (Keyboard::isKeyPressed(Keyboard::Up))
		{
			playerSpaceship.move(0.f, -5.f);
			normal = true;
			if (playerSpaceship.getGlobalBounds().top <= 0 - playerSpaceship.getLocalBounds().height)
				playerSpaceship.setPosition(playerSpaceship.getPosition().x, 800+ playerSpaceship.getLocalBounds().height);
		}
		if (Keyboard::isKeyPressed(Keyboard::Down))
		{
			playerSpaceship.move(0.f, 5.f);
			normal = true;
			if (playerSpaceship.getGlobalBounds().top >= 800 + playerSpaceship.getLocalBounds().height)
				playerSpaceship.setPosition(playerSpaceship.getPosition().x, 0 - playerSpaceship.getLocalBounds().height);
		}
		if (Keyboard::isKeyPressed(Keyboard::Left))
		{
			playerSpaceship.move(-5.f, 0.f);
			normal = true;
			if (playerSpaceship.getGlobalBounds().left <= 0 - playerSpaceship.getLocalBounds().width)
				playerSpaceship.setPosition(1280+ playerSpaceship.getLocalBounds().width, playerSpaceship.getPosition().y);
		}
		if (Keyboard::isKeyPressed(Keyboard::Right))
		{
			playerSpaceship.move(5.f, 0.f);
			normal = true;
			if (playerSpaceship.getGlobalBounds().left >= 1280)
				playerSpaceship.setPosition(0 - playerSpaceship.getGlobalBounds().width, playerSpaceship.getPosition().y);
		}
		if (bulletTimer > firecolorcheck + 7)
		{
			firecolorcheck = 0;
			redfires = false;
		}
		this->p->b[ind]->setBulletsColor(redfires);
		if (ind >= 0)
		{
			for (int i = 0; i <= ind; i++)
			{
				if (this->p->b[i]->rotationur) // Up right
				{
					this->p->b[ind]->Bullet1.setPosition(playerSpaceship.getPosition().x + playerSpaceship.getGlobalBounds().width -48,playerSpaceship.getPosition().y);
					this->p->b[i]->Bullet1.move(9.f, -9.f);
				}
				else if (this->p->b[i]->rotationdr) // down right
				{
					this->p->b[ind]->Bullet3.setPosition(playerSpaceship.getPosition().x + playerSpaceship.getGlobalBounds().width - 20,playerSpaceship.getPosition().y + playerSpaceship.getGlobalBounds().height - 20);
					this->p->b[i]->Bullet3.move(9.f, 9.f);
				}
				else if (this->p->b[i]->rotationdl) // down left
				{
					this->p->b[ind]->Bullet4.setPosition(playerSpaceship.getPosition().x - playerSpaceship.getGlobalBounds().height + 65,playerSpaceship.getPosition().y + playerSpaceship.getGlobalBounds().height - 30);
					this->p->b[i]->Bullet4.move(-9.f, 9.f);
				}
				else if (this->p->b[i]->rotationul) // Up left
				{					
					this->p->b[ind]->Bullet2.setPosition(playerSpaceship.getPosition().x, playerSpaceship.getPosition().y);
					this->p->b[i]->Bullet2.move(-9.f, -9.f);					
				}
				else
				{
					this->p->b[ind]->Bullet.setPosition(playerSpaceship.getPosition().x + (playerSpaceship.getGlobalBounds().width / 2.0) -5.5,	playerSpaceship.getPosition().y);
					this->p->b[i]->Bullet.move(0.f, -9.f);
				}
			}
		}
		if (ind >= 0)
		{
			for (int i = 0; i <= ind; i++)
			{
				if (this->p->b[i]->Bullet.getGlobalBounds().top <= 0)
				{
					this->p->b[i]->Bullet.setPosition(5000, 4000);
				}
			}
		}
		if (levelCount >= 20)
		{
			levelInc = true;
			level++;
			down = true;
			if (level == 4)
			{
				level = 1;
				down = false;
				return;
			}
			levelCount = 0;
			for (int i = 0; i < 20; i++)
				hit[i] = false;
			for (int i = 0; i < 100; i++)
				this->p->b[i]->Bullet.setPosition(-5000, 2000);
		}
		if (levelInc == true || start == true)
		{
			this->setShape(EnemySpaceShip, level, hit);
			levelInc = false;
			start = false;
		}
		if (level > 0 && down == true)
		{
			this->slideDown(EnemySpaceShip, level, down, hit);
		}
		for (int i = 0; i < 20; i++)
		{
			if (EnemySpaceShip[i].getPosition().x == 5000 && EnemySpaceShip[i].getPosition().y == 5000)
				continue;
			else if (EnemySpaceShip[i].getPosition().x == 0)
			{
				right = true;
				left = false;
				break;
			}
			else if (EnemySpaceShip[i].getPosition().x + EnemySpaceShip[i].getGlobalBounds().width == 1280)
			{
				left = true;
				right = false;
				break;
			}
		}
		if (down == false && up == false)
		{
			if (left)
				this->slideLeft(EnemySpaceShip, hit);
			else if (right)
				this->slideRight(EnemySpaceShip, hit);
		}
		if ((int)timer >= 3)
		{
			timer = 0;
			if (bombNo == 5)
				bombNo = 0;
			bmb[bombNo].setPosition(EnemySpaceShip[t].getPosition().x + EnemySpaceShip[t].getLocalBounds().width / 2.0, EnemySpaceShip[t].getLocalBounds().height + EnemySpaceShip[t].getPosition().y);
			bombNo++;
		}
		for (int i = 0; i < 5; i++) // checking bomb collision
		{
			if (bmb[i].getGlobalBounds().intersects(playerSpaceship.getGlobalBounds()))
			{
				bmb[i].setPosition(5000, 2000);
				if (!sheildCheck && !powerUpCheck)
				{
					playerSpaceship.setPosition(1280 / 2.07, 800);
					lives[livesNum].setPosition(-230, -890);
					livesNum--;
					if (livesNum < 0)
						return;
				}
				else
				{
					sheildCheck = false;
					break;
				}
			}
		}
		for (int i = 0; i < 5; i++) // bomb movement
			bmb[i].move(0.f, 3.f);
		for (int i = 0; i < 5; i++) //Addons Dropping
		{
			if (addondrop[i] == true)
			{
				AddOns[i].move(0, 3.f);
			}
			if (AddOns[i].getPosition().y >= 920)
			{
				AddOns[i].setPosition(-200, -200);
				addondrop[i] = false;
			}
		}
		for (int i = 0; i < 5; i++) // Addons Collision
		{
			x1 = playerSpaceship.getPosition().x / 2.0;
			y1 = playerSpaceship.getPosition().y / 2.0;
			x2 = AddOns[i].getPosition().x / 2.0;
			y2 = AddOns[i].getPosition().y / 2.0;
			distance = pow(pow(x2 - x1, 2.0) + pow(y2 - y1, 2.0), 0.5);
			if (distance <= 37.0 && i <= 3)
			{
				
				if (i == 0)
				{
					if (livesNum < 2)
						livesNum += 1; //Gainlife
					AddOns[i].setPosition(-250, -400);
					break;
				}
				
				if (i == 1)
				{
					AddOns[i].setPosition(-250, -400);//shield
					sheildCheck = true;
					break;
				}
			}
			if (distance <= 25.0 && i == 4)
			{
				lives[livesNum].setPosition(-230, -890);
				livesNum -= 1;//danger
				AddOns[i].setPosition(-250, -400);
				if (livesNum < 0)
					return;
				break;
			}
			
		}
		for (int i = 0; i < f; i++) // bullets collision
		for (int j = 0; j < 100; j++)
		if (this->p->b[j]->Bullet.getGlobalBounds().intersects(EnemySpaceShip[i].getGlobalBounds()) && flag == true)
			{
				if (!redfires)
					this->p->b[j]->Bullet.setPosition(-5000, 2000);
				EnemySpaceShip[i].setPosition(5000, 5000);
				hit[i] = true;
				if ((i >= 1 && i <= 5) || (i >= 11 && i <= 15))
					Score += level * 10, levelCount++;
				else if ((i >= 7 && i <= 9) || (i >= 17 && i <= 19))
					Score += level * 20, levelCount++;
				else if (i == 0 || i == 6 || i == 10 || i == 16)
					Score += level * 30, levelCount++;
				this->p->s->setScore(Score);
			}
		else if (this->p->b[j]->Bullet1.getGlobalBounds().intersects(EnemySpaceShip[i].getGlobalBounds()))
			{
				if (!redfires)
					this->p->b[j]->Bullet.setPosition(-5000, 2000);
				EnemySpaceShip[i].setPosition(5000, 5000);
				hit[i] = true;
				if ((i >= 1 && i <= 5) || (i >= 11 && i <= 15))
					Score += level * 10, levelCount++;
				else if ((i >= 7 && i <= 9) || (i >= 17 && i <= 19))
					Score += level * 20, levelCount++;
				else if (i == 0 || i == 6 || i == 10 || i == 16)
					Score += level * 30, levelCount++;
				this->p->s->setScore(Score);
			}
		else if (this->p->b[j]->Bullet2.getGlobalBounds().intersects(EnemySpaceShip[i].getGlobalBounds()))
			{
			if (!redfires)
				this->p->b[j]->Bullet.setPosition(-5000, 2000);
				EnemySpaceShip[i].setPosition(5000, 5000);
				hit[i] = true;
				if ((i >= 1 && i <= 5) || (i >= 11 && i <= 15))
					Score += level * 10, levelCount++;
				else if ((i >= 7 && i <= 9) || (i >= 17 && i <= 19))
					Score += level * 20, levelCount++;
				else if (i == 0 || i == 6 || i == 10 || i == 16)
					Score += level * 30, levelCount++;
				this->p->s->setScore(Score);
			}
		else if (this->p->b[j]->Bullet3.getGlobalBounds().intersects(EnemySpaceShip[i].getGlobalBounds()))
			{
			if (!redfires)
				this->p->b[j]->Bullet.setPosition(-5000, 2000);
				EnemySpaceShip[i].setPosition(5000, 5000);
				hit[i] = true;
				if ((i >= 1 && i <= 5) || (i >= 11 && i <= 15))
					Score += level * 10, levelCount++;
				else if ((i >= 7 && i <= 9) || (i >= 17 && i <= 19))
					Score += level * 20, levelCount++;
				else if (i == 0 || i == 6 || i == 10 || i == 16)
					Score += level * 30, levelCount++;
				this->p->s->setScore(Score);
			}
		else if (this->p->b[j]->Bullet4.getGlobalBounds().intersects(EnemySpaceShip[i].getGlobalBounds()))
			{
			if (!redfires)
				this->p->b[j]->Bullet.setPosition(-5000, 2000);
				EnemySpaceShip[i].setPosition(5000, 5000);
				hit[i] = true;
				if ((i >= 1 && i <= 5) || (i >= 11 && i <= 15))
					Score += level * 10, levelCount++;
				else if ((i >= 7 && i <= 9) || (i >= 17 && i <= 19))
					Score += level * 20, levelCount++;
				else if (i == 0 || i == 6 || i == 10 || i == 16)
					Score += level * 30, levelCount++;
				this->p->s->setScore(Score);
			}
		{
			Lives.setString("LIVES: ");
			Lives.setPosition(30, 865);
			Lives.setCharacterSize(33);
			Lives.setFillColor(Color::Black);
			Lives.setFont(this->m->myFont);
			Levels.setString("LEVEL: ");
			Levels.setPosition(1050, 855);
			Levels.setCharacterSize(33);
			Levels.setFillColor(Color::Black);
			Levels.setFont(this->m->myFont);
			levelNum.setString(to_string(level));
			levelNum.setPosition(1200, 855);
			levelNum.setCharacterSize(33);
			levelNum.setFillColor(Color::Black);
			levelNum.setFont(this->m->myFont);
			ScoreString.setString("SCORE: ");
			ScoreString.setPosition(30, 830);
			ScoreString.setCharacterSize(33);
			ScoreString.setFillColor(Color::Black);
			ScoreString.setFont(this->m->myFont);
			ScoreNum.setString(to_string(Score));
			ScoreNum.setPosition(165, 830);
			ScoreNum.setCharacterSize(33);
			ScoreNum.setFillColor(Color::Black);
			ScoreNum.setFont(this->m->myFont);
			for (int i = 0; i < livesNum+1; i++)
				lives[i].setPosition(110 + (30*(i+2)), 870);
		}
		for (int i = 0; i < 5; i++) // bomb reset
			if (bmb[i].getGlobalBounds().height + bmb[i].getPosition().y >= 920)
				bmb[i].setPosition(5000, 2000);
		window.clear();
		window.draw(this->p->background);
		if (ind > 0 && powerUpCheck == false)
		{
			for (int i = 0; i < ind; i++)
			{
				if (this->p->b[i]->rotationur)
					window.draw(this->p->b[i]->Bullet1);
				else if (this->p->b[i]->rotationul)
					window.draw(this->p->b[i]->Bullet2);
				else if (this->p->b[i]->rotationdr)
					window.draw(this->p->b[i]->Bullet3);
				else if (this->p->b[i]->rotationdl)
					window.draw(this->p->b[i]->Bullet4);
				else
					window.draw(this->p->b[i]->Bullet);
			}
		}
		if (powerUpCheck)
			for (int j = 0; j < 10; j++)
				for (int i = 0; i < 7; i++)
					window.draw(PowerUpBullet[j][i]);
		window.draw(playerSpaceship); 
		if (sheildCheck)
		{
			shield.setPosition(playerSpaceship.getPosition().x - 28, playerSpaceship.getPosition().y - 20);
			window.draw(shield);
		}
		for (int i = 0; i < 20; i++)
			window.draw(EnemySpaceShip[i]);
		for (int i = 0; i < 5; i++)
			window.draw(bmb[i]);
		
		for (int i = 0; i < 2; i++)
			window.draw(box[i]);
		window.draw(Levels);
		window.draw(levelNum);
		window.draw(ScoreString);
		window.draw(ScoreNum);
		window.draw(Lives);
		for (int i = 0; i < 3; i++)
			window.draw(lives[i]);
		for (int i = 0; i < 5; i++)
			window.draw(AddOns[i]);
		window.display();
	}
}
void game::startGame()
{
	int index = 0;
	bool flag = false;
	RenderWindow Menu(VideoMode(this->width, this->height), "Space Shooter 2025", Style::Default);
	Menu.setFramerateLimit(60);
	this->m->spacesh.setScale(0.7, 0.7);
	this->m->spacesh.setPosition((float)this->width / 1.5, (float)this->height / 4.6 * 1.0);
	Menu.setVerticalSyncEnabled(true);
	this->m->text[0].setString("Start Game");
	this->m->text[0].setCharacterSize(40);
	this->m->text[0].setLineSpacing(2);
	this->m->text[0].setFillColor(Color::Yellow);
	this->m->text[0].setPosition((float)this->width / 6, (float)this->height / 4.6 * 1.0);
	this->m->text[1].setString("High Scores");
	this->m->text[1].setCharacterSize(40);
	this->m->text[1].setLineSpacing(2);
	this->m->text[1].setFillColor(Color::White);
	this->m->text[1].setPosition((float)this->width / 6, (float)this->height / 4.6 * 2.0);
	this->m->text[2].setString("Instructions");
	this->m->text[2].setCharacterSize(40);
	this->m->text[2].setLineSpacing(2);
	this->m->text[2].setFillColor(Color::White);
	this->m->text[2].setPosition((float)this->width / 6, (float)this->height / 4.6 * 3.0);
	this->m->text[3].setString("Exit Game");
	this->m->text[3].setCharacterSize(40);
	this->m->text[3].setLineSpacing(2);
	this->m->text[3].setFillColor(Color::White);
	this->m->text[3].setPosition((float)this->width / 6, (float)this->height / 4.6 * 4.0);
	Music menuMusic;
	menuMusic.openFromFile("Songs/menusong.ogg");
	menuMusic.play();
	while (Menu.isOpen())
	{
		Event event;
		while (Menu.pollEvent(event))
		{
			if (event.type == Event::Closed)
				Menu.close();
			if (event.type == Event::KeyPressed && Keyboard::isKeyPressed(Keyboard::Escape))
				Menu.close();
			if (event.type == Event::KeyPressed && Keyboard::isKeyPressed(Keyboard::Down) && index < 3)
			{
				this->m->text[index].setFillColor(Color::White);
				this->m->text[index].setCharacterSize(40);
				index++;
				this->m->spacesh.setPosition((float)this->width / 1.5, (float)this->height / 4.6 * (index + 1));
				this->m->text[index].setFillColor(Color::Yellow);
				this->m->text[index].setCharacterSize(45);
			}
			else if (event.type == Event::KeyPressed && Keyboard::isKeyPressed(Keyboard::Down) && index == 3)
			{
				this->m->text[index].setFillColor(Color::White);
				this->m->text[index].setCharacterSize(40);
				index = 0;
				this->m->spacesh.setPosition((float)this->width / 1.5, (float)this->height / 4.6 * (index + 1));
				this->m->text[index].setFillColor(Color::Yellow);
				this->m->text[index].setCharacterSize(45);
			}
			if (event.type == Event::KeyPressed && Keyboard::isKeyPressed(Keyboard::Up) && index > 0)
			{
				this->m->text[index].setFillColor(Color::White);
				this->m->text[index].setCharacterSize(40);
				index--;
				this->m->spacesh.setPosition((float)this->width / 1.5, (float)this->height / 4.6 * (index + 1));
				this->m->text[index].setFillColor(Color::Yellow);
				this->m->text[index].setCharacterSize(45);
			}
			else if (event.type == Event::KeyPressed && Keyboard::isKeyPressed(Keyboard::Up) && index == 0)
			{
				this->m->text[index].setFillColor(Color::White);
				this->m->text[index].setCharacterSize(40);
				index = 3;
				this->m->spacesh.setPosition((float)this->width / 1.5, (float)this->height / 4.6 * (index + 1));
				this->m->text[index].setFillColor(Color::Yellow);
				this->m->text[index].setCharacterSize(45);
			}
			if (event.type == Event::KeyPressed && Keyboard::isKeyPressed(Keyboard::Enter) && index == 0)
			{
				menuMusic.stop();
				this->playGame(Menu);
				menuMusic.play();
			}
			else if (event.type == Event::KeyPressed && Keyboard::isKeyPressed(Keyboard::Enter) && index == 1)
			{
				cout << "HighScore Window" << endl;
			}
			else if (event.type == Event::KeyPressed && Keyboard::isKeyPressed(Keyboard::Enter) && index == 2)
			{
				cout << "Instruction Window" << endl;
			}
			else if (event.type == Event::KeyPressed && Keyboard::isKeyPressed(Keyboard::Enter) && index == 3)
			{
				Menu.close();
			}
		}
		Menu.clear();
		Menu.draw(this->m->background);
		Menu.draw(this->m->spacesh);
		Menu.draw(this->m->text[0]);
		Menu.draw(this->m->text[1]);
		Menu.draw(this->m->text[2]);
		Menu.draw(this->m->text[3]);
		Menu.display();
	}
}