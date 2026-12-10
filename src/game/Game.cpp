#include <iostream>
#include "game/Game.hpp"

Game::Game() : running_(true) {}

void Game::init()
{
	registerCommands();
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
			handleInput(mainMenuCommands_);
			break;
		case GameState::PLAYING:
			displayGameMenu();
			handleInput(playingCommands_);
			break;
		case GameState::PAUSED:
			displayPauseMenu();
			handleInput(pausedCommands_);
			break;
		case GameState::EXIT:
			exit();
			break;
		}
	}
}

void Game::exit()
{
	running_ = false;
}

bool Game::isRunning() const
{
	return running_;
}

void Game::registerCommands()
{
	// Main menu
	mainMenuCommands_["start"] = [this]() { startNewGame(); };
	mainMenuCommands_["load"] = [this]() { loadGame(); };
	mainMenuCommands_["exit"] = [this]() { exitGame(); };

	// Gameplay
	//playingCommands_["character"] = [this]() { displayCharacter(); };
	playingCommands_["pause"] = [this]() { pauseGame(); };
	playingCommands_["exit"] = [this]() { exitGame(); };

	// Pause menu
	pausedCommands_["resume"] = [this]() { resumeGame(); };
	pausedCommands_["menu"] = [this]() { returnToMainMenu(); };
	pausedCommands_["exit"] = [this]() { exitGame(); };
}

void Game::handleInput(const CommandMap& commands)
{
	std::string input;
	std::getline(std::cin, input);

	auto command = commands.find(input);
	if (command != commands.end())
	{
		command->second();
	}
	else
	{
		std::cout << "Invalid command.\n";
	}
}

void Game::displayMainMenu() const
{
	std::cout << "Welcome to Sword & Coin!\n";
}

void Game::startNewGame()
{
	state_ = GameState::PLAYING;
	std::cout << "Enter your name: ";
}

void Game::loadGame()
{

}

void Game::exitGame()
{
	state_ = GameState::EXIT;
	std::cout << "Thank you for playing!";
}