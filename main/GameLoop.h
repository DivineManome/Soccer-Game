#pragma once
#include "Player.h"

class GameLoop
{
public:
	GameLoop(Player player1, Player player2);
	void MainLoop();
private:
	Player _player1;
	Player _player2;
};