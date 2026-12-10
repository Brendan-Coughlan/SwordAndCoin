#include "game/Game.hpp"
#include "player/Player.hpp"
#include <iostream>

Game::Game() : running_(true) {}

void Game::init()
{
	state_ = GameState::MAIN_MENU;
}

void Game::run()
{
	while (running_)
	{
		switch (state_)
		{
		case GameState::MAIN_MENU:
			displayMainMenu();

			break;
		case GameState::PLAYING:
			// Game logic goes here
			break;
		case GameState::PAUSED:
			// Pause logic goes here
			break;
		case GameState::EXIT:
			stop();
			break;
		}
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

void Game::getUserInput()
{
	int choice;
	std::cin >> choice;
	switch (choice)
	{
	case 1:
		state_ = GameState::PLAYING;
		break;
	case 2:
		// Load game logic goes here
		break;
	case 3:
		state_ = GameState::EXIT;
		break;
	default:
		std::cout << "Invalid choice. Please try again.\n";
		break;
	}
}

void Game::displayMainMenu() const
{
	std::cout << "Sword & Coin\n";
	std::cout << "1. New Game\n";
	std::cout << "2. Load Game\n";
	std::cout << "3. Exit\n";
}