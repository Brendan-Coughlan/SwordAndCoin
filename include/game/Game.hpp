#pragma once

#include <unordered_map>
#include <functional>
#include <string>
#include "player/Player.hpp"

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
	void exit();

	bool isRunning() const;
private:
	using CommandMap = std::unordered_map<std::string, std::function<void()>>;

	bool running_ = true;
	GameState state_ = GameState::MAIN_MENU;
	Player player_;

	CommandMap mainMenuCommands_;
	CommandMap playingCommands_;
	CommandMap pausedCommands_;

	void handleInput(const CommandMap& commands);
	void registerCommands();
	
	void displayMainMenu() const;
	void displayGameMenu() const;
	void displayPauseMenu() const;

	void startNewGame();
	void loadGame();
	void pauseGame();
	void resumeGame();
	void returnToMainMenu();
	void exitGame();
};