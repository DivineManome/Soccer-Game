#include "Player.h"
#include <raylib.h>
#include <cmath>

Player::Player(int x, int y, std::shared_ptr<Texture2D> sprite)
	:_isMovable(false), _x(x), _y(y), _sprite(sprite)
{
}

void Player::Draw()
{
	const Texture2D& cardArt = *_sprite;
	Rectangle dest = { _x, _y, 100, 100 };
	Rectangle src = { 0, 0, (float)cardArt.width, (float)cardArt.height };
	DrawTexturePro(cardArt, src, dest, { 0, 0 }, 0.0f, WHITE);
}

void Player::UpdatePlayer()
{
	if (IsKeyDown(KEY_RIGHT)) _x += 1.0f;
	if (IsKeyDown(KEY_LEFT)) _x -= 1.0f;
	if (IsKeyDown(KEY_DOWN)) _y += 1.0f;
	if (IsKeyDown(KEY_UP)) _y -= 1.0f;
}
