#pragma once

class Player
{
public:
	Player();
	void setBalance(int balance);
	void addBalance(int amount);
	int getBalance() const;
private:
	int balance_ = 0;
};