#pragma once

class Game
{
public:
    Game();
	void init();
    void run();
	void stop();

	bool isRunning() const;
private:
	Player player_;
	bool running_ = true;
	GameState state_ = GameState::MAIN_MENU;

	void getUserInput();

	void displayMainMenu() const;
};