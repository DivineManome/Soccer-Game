#pragma once
#include <memory>
#include <functional>
#include <raylib.h>

class Player
{
public:
	Player(int x, int y,std::shared_ptr<Texture2D> sprite);
	void Move();
	void Draw();
	void UpdatePlayer();
private:
	bool _isMovable;
	int _x;
	int _y;
	std::shared_ptr<Texture2D> _sprite;
};