#include "g_local.h"

char captured_monster[64];
qboolean stored_mon;
qboolean has_mon;

char taught_move[64];
edict_t *monster = NULL;

char *monster_held_item;
/// <summary>
/// Puts the monster into the captured monster slot
/// </summary>
void store_monster(char *mon)
{
	strncpy(captured_monster, mon, sizeof(captured_monster));
	has_mon = true;
	stored_mon = true;
	strncpy(taught_move, "Basic Attack", sizeof(taught_move));
	monster_held_item = "No Item";
}


/// <summary>
/// puts the monster out into the world
/// </summary>
void release_monster(edict_t *spawned_monster)
{
	monster = spawned_monster;
	stored_mon = false;
}

/// <summary>
/// returns NULL if monster is held, returns pointer to monster if it is out
/// </summary>
edict_t* get_spawned_monster()
{
	return monster;
}

void remove_spawned_monster()
{
	monster = NULL;
}

char *get_monster()
{
	return captured_monster;
}

void free_monster()
{
	strncpy(captured_monster, "NONE", sizeof(captured_monster));
	has_mon = false;
	monster = NULL;
	strncpy(taught_move, "Basic Attack", sizeof(taught_move));
}
void set_has_monster(qboolean boo)
{
	has_mon = boo;
}

qboolean has_monster()
{
	return has_mon;
}