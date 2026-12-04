#pragma once

class Game
{
public:
    Game();
    void run();
	void stop();

	bool isRunning() const;
private:
	bool running_ = true;

	void displayMainMenu() const;
};