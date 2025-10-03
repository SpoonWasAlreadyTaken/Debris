#pragma once


// window settings
uint32_t windowX = 800;
uint32_t windowY = 800;


// run time variables
float elapsedTime = 0;



// predefines
class Updater;
class Entity;
class Meteor;
class Resource;



// enums
enum MeteorType {Rocky = 0, Metallic, Organic, Icy, Gaseous, Carbon};
enum RichnessType {Desolate = 0, Sparse, Medium, Rich, VeryRich, UltraRich, Legendary};
enum ResourceType {Iron = 0, Gold, Oil, Aluminum, Salt, Biomass, Carbon, Copper, Diamond, Platinum, Water};
enum ResourceState {Solid = 0, Liquid, Gas};




// other

struct ResourceRarity{
	ResourceType type; float rarity;
	ResourceRarity(ResourceType _type, float _rarity) { type = _type; rarity = _rarity; } // rarity in precentage out of 100
};

std::vector<ResourceRarity> rarities = {
	ResourceRarity(Iron, 40),
	ResourceRarity(Gold, 15),
	ResourceRarity(Oil, 70),
	ResourceRarity(Aluminum, 25),
	ResourceRarity(Salt, 3),
	ResourceRarity(Biomass, 60),
	ResourceRarity(Carbon, 55),
	ResourceRarity(Copper, 20),
	ResourceRarity(Diamond, 0.5),
	ResourceRarity(Platinum, 5),
	ResourceRarity(Water, 80),
};