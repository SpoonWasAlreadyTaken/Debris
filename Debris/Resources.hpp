#pragma once

class Resource
{
public:
	float mass;
	float value;
	ResourceType type;
	ResourceState state;

	Resource(float _mass, float _value, ResourceType _type, ResourceState _state)
	{
		mass = _mass;
		value = _value;
		type = _type;
		state = _state;
	}

private:
};