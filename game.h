#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>
#include "menu.h"
#include "player.h"
#include "enemies.h"
#include "invader.h"
#include "alpha.h"
#include "beta.h"
#include "gamma.h"
//#include "monsters.h"
//#include "dragons.h"
//#include "lasers.h"
//#include "monsterLaser.h"
//#include "dragonLaser.h"
#include "addons.h"
//#include "danger.h"
//#include "fire.h"
#include "gainlife.h"
//#include "powerups.h"
#include "sheild.h"
//#include "animation.h"
using namespace sf;
class game
{
private:
	int width;
	int height;
	menu* m;
	player* p;
	enemies* e;
	invader* inv;
	alpha* a;
	beta* b;
	gamma* g;
	/*dragons* d;
	monsters* mon;
	lasers* l;
	dragonLaser* dl;
	monsterLaser* ml;*/
	addons* ad;
	//animation* anime;
public:
	game();
	~game();
	void startGame();
	void playGame(RenderWindow&);
	void setShape(Sprite*, int, bool*);
	void slideDown(Sprite*, int, bool&, bool*);
	void slideLeft(Sprite*, bool*);
	void slideRight(Sprite*, bool*);
};

