#pragma once

class Resource
{
public:
	float mass;
	float value;
	float density;
	float specificHeatCapacity;
	float thermalConductivity;
	float liquidPhaseShift;
	float gasPhaseShift;
	float transformShift;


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