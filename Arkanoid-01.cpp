#include <SFML/Graphics.hpp>
#include "Paletka.hpp"
#include <optional>


int main()
{
    sf::VideoMode mode({ 800, 600 });
    sf::RenderWindow window(mode, "SFML 3 okno");
    sf::Clock zegar;

    Paletka paletka(350.f, 550.f);

    while (window.isOpen())                               

    {
        while (auto event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        float dt = zegar.restart().asSeconds();

        paletka.aktualizuj(dt);
        window.clear(sf::Color::Black);
        paletka.rysuj(window);

        window.display();
    }

    return 0;                             
}

