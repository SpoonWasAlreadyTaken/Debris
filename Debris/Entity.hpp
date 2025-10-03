#pragma once

class Entity
{
public:
	bool isActive;
	sf::Vector2f position;
	sf::Vector2f lastPosition;
	sf::Vector2f scale;
	float rotation;
	bool isStatic;


	Entity(bool _isActive = true, sf::Vector2f _position, sf::Vector2f _scale, float _rotation, bool _isStatic)
	{
		isActive = _isActive;
		position = _position;
		lastPosition = position;
		scale = _scale;
		rotation = _rotation;
		isStatic = _isStatic;
	}


	virtual void Update(float const dt) 
	{
		if (!isStatic) Move(dt);
	}

	void Move(float const dt)
	{
		sf::Vector2f displacement = position - lastPosition;
		lastPosition = position;
		position += displacement + acceleration * (dt * dt);
		acceleration = {};
	}

	void SetVelocity(sf::Vector2f v) { lastPosition = position - v; }
	void AddVelocity(sf::Vector2f v) { lastPosition = GetVelocity() + v; }
	void Accelerate(sf::Vector2f a) { acceleration += a; }
	void Stop() { lastPosition = position; }
	sf::Vector2f&& GetVelocity() const { return position - lastPosition; }

private:
	sf::Vector2f acceleration;

	

};