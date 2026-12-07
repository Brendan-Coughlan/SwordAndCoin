#include "game/Game.hpp"
#include "player/Player.hpp"
#include <iostream>

Game::Game() : running_(true) {}

void Game::run()
{
	while (running_)
	{
		displayMainMenu();

		stop();
	}
}

void Game::stop()
{
	running_ = false;
}

bool Game::isRunning() const
{
	return running_;
}

void Game::displayMainMenu() const
{
	std::cout << "Sword & Coin\n";
	std::cout << "1. New Game\n";
	std::cout << "2. Load Game\n";
	std::cout << "3. Exit\n";
}