#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/Window.hpp>

class Paletka {
public:
	Paletka(float startX, float startY) {
		ksztalt.setSize(sf::Vector2f(100.f, 20.f));
		ksztalt.setFillColor(sf::Color::White);
		ksztalt.setPosition(sf::Vector2f(startX, startY));
	}

	void rysuj(sf::RenderWindow& okno) {
		okno.draw(ksztalt);
	}

	void aktualizuj(float dt) {
		float predkosc = 400.f;
		sf::Vector2f pozycja = ksztalt.getPosition();

		if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Right))
			pozycja.x -= predkosc * dt;
		if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Left))
			pozycja.x += predkosc * dt;

		float szerokosc = ksztalt.getSize().x;
		if (pozycja.x < 0) pozycja.x = 0;
		if (pozycja.x + szerokosc > 800) pozycja.x = 800 - szerokosc;

		ksztalt.setPosition(pozycja);


	}
private:
	sf::RectangleShape ksztalt;
};