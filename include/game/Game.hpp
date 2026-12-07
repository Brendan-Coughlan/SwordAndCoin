#pragma once

#include "player/Player.hpp"

class Game
{
public:
    Game();
    void run();
	void stop();

	bool isRunning() const;
private:
	Player player_;
	bool running_ = true;

	void displayMainMenu() const;
};