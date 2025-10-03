#pragma once

class Meteor : Entity
{
public:

	Meteor()
	{
		Generate();
	}




private:
	int hp;
	float dr;
	float radius;
	std::vector<Resource> resources;

	int richness;


	void Generate()
	{

	}
};