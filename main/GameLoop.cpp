#define _CRT_SECURE_NO_WARNINGS
#define RAYGUI_IMPLEMENTATION
#include "GameLoop.h"
#include "Player.h"
#include "raygui.h"
#include <raylib.h>
#include <string>

std::shared_ptr<Texture2D> LoadTextureShared(const std::string& path)
{
	Texture2D tex = LoadTexture(path.c_str());
	return std::shared_ptr<Texture2D>(new Texture2D(tex),
		[](Texture2D* t)
		{
			UnloadTexture(*t);
			delete t;
		}
	);
}

GameLoop::GameLoop(Player player1, Player player2)
	: _player1(player1), _player2(player2)
{
}

void GameLoop::MainLoop()
{
	InitWindow(2560, 1440, "Soccer Game");
	GuiSetStyle(BUTTON, BASE_COLOR_NORMAL, ColorToInt(BLANK));
	GuiSetStyle(BUTTON, BASE_COLOR_FOCUSED, ColorToInt(BLANK));
	GuiSetStyle(BUTTON, BASE_COLOR_PRESSED, ColorToInt(BLANK));
	while (!WindowShouldClose())
	{
		BeginDrawing();
		ClearBackground(GRAY);
		_player1.Draw();
		EndDrawing();
	}
	CloseWindow();
}
