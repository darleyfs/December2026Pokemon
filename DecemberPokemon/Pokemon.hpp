#include <string>
#include <vector>
#include "Type.hpp"
#include "Move.hpp"
#include "UI.hpp"


class Pokemon {
private:
	// Data points, attributes, member fields, member variables
	std::string name;
	Type type1;
	Type type2;
	int level;
	int currentHp;
	int maximumHp;
	int attack;
	int defense;
	int special;
	int speed;
	std::vector<Move> moves;

public:
	Pokemon() {
		name = "";
		type1 = Type::NONE;
		type2 = Type::NONE;
		level = -1;
		currentHp = -1;
		maximumHp = -1;
		attack = -1;
		defense = -1;
		special = -1;
		speed = -1;
		moves = std::vector<Move>(4);
	}

	Pokemon(std::string _name, Type _type1, Type _type2, int _level,
		int _currentHp, int _maximumHp, int _attack, int _defense, int _special, int _speed, std::vector<Move> _moves) {

		name = _name;
		type1 = _type1;
		type2 = _type2;
		level = _level;
		currentHp = _currentHp;
		maximumHp = _maximumHp;
		attack = _attack;
		defense = _defense;
		special = _special;
		speed = _speed;
		moves = _moves;
	}

	Type GetType1() {
		return type1;
	}

	std::string GetName() {
		return name;
	}

	int GetAttack() {
		return attack;
	}

	int GetDefense() {
		return defense;
	}

	int GetLevel() {
		return level;
	}

	int GetCurrentHP() {
		return currentHp;
	}

	int GetMaxHP() {
		return maximumHp;
	}

	bool LearnMove(Move move) {
		bool isLearned = false;

		for (int i = 0; i < moves.size(); i++) {
			Move currentMove = moves[i];

			if (currentMove.GetType() == Type::NONE) {
				moves[i] = move;

				isLearned = true;

				break;
			}
		}


		return isLearned;
	}

	bool ForgetMove(std::string _name) {
		bool isForgotten = false;

		for (int i = 0; i < moves.size(); i++) {
			Move move = moves[i];

			if (move.GetName() == _name) {
				moves[i] = Move();

				isForgotten = true;

				break;
			}
		}

		return isForgotten;
	}

	Move GetMoveByPosition(int position) {
		return moves[position];
	}

	Move GetMoveByName(std::string _name) {
		Move move;

		for (int i = 0; i < moves.size(); i++) {
			if (moves[i].GetName() == _name) {
				move = moves[i];

				break;
			}
		}

		return move;
	}
};