#include <string>
#include <vector>
#include "Pokemon.hpp"

class Trainer {
	std::string name;
	std::vector<Pokemon> team;

public:
	Trainer() {
		name = "";
		team = std::vector<Pokemon>(6);
	}

	Trainer(std::string _name, std::vector<Pokemon> _team) {
		name = _name;
		team = _team;
	}

	std::string GetName() {
		return name;
	}

	std::vector<Pokemon> GetTeam() {
		return team;
	}

	void SetName(std::string _name) {
		name = _name;
	}

	void SetTeam(std::vector<Pokemon> _team) {
		team = _team;
	}

	bool AddPokemonToTeam(Pokemon _mon) {
		bool pk = false;

		for (int i = 0; i < team.size(); i++) {

			Pokemon mon = team[i];

			if (mon.GetType1() == Type::NONE) {
				team[i] = _mon;
				pk = true;
				break;
			}
		}

		return pk;
	}

	bool RemovePokemonFromTeam(std::string _name) {
		bool isRemoved = false;
	
		for (int i = 0; i < team.size(); i++) {
			Pokemon pokemon = team[i];
			std::string name = pokemon.GetName();

			if (name == _name) {
				team[i] = Pokemon();
				
				isRemoved = true;
				
				break;
			}

		}

		return isRemoved;
	}

	Pokemon GetPokemonByPosition(int _position){
		return team[_position];
	}

	Pokemon GetPokemonByName(std::string _name) {
		Pokemon pokemon;

		for (int i = 0; i < team.size(); i++) {

			if (team[i].GetName() == _name) {
				pokemon = team[i];

				break;
			}
		}

		return pokemon;
	}
};