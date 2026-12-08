#pragma once

enum class GameState
{
	MAIN_MENU,
	PLAYING,
	PAUSED,
	EXIT
};

class Game
{
public:
    Game();
	void init();
    void run();
	void stop();

	bool isRunning() const;
private:
	bool running_ = true;
	GameState state_ = GameState::MAIN_MENU;

	void getUserInput();

	void displayMainMenu() const;
};