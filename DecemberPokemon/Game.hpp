#include "Trainer.hpp"
#include "Events.hpp"

class Game {
	Trainer player;
	Trainer rival;

public:
	Game() {
		player = Trainer();
		rival = Trainer();
	}

	Game(Trainer _player, Trainer _rival) {
		player = _player;
		rival = _rival;
	}

	void Start() {
		Events events;

		events.Introduction(player, rival);
		events.WakeUp(player);
	}
};