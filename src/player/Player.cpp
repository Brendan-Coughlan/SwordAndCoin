#include "player/Player.hpp"

Player::Player() : balance_(0) {}

void Player::setBalance(int balance)
{
	balance_ = balance;
}

void Player::addBalance(int amount)
{
	balance_ += amount;
}

int Player::getBalance() const
{
	return balance_;
}