#include "g_local.h"

char captured_monster[64];
qboolean has_mon;

/// <summary>
/// Puts the monster into the captured monster slot
/// </summary>
void store_monster(char *mon)
{
	strncpy(captured_monster, mon, sizeof(captured_monster));
	has_mon = true;
}


/// <summary>
/// Takes the monster out of the captured monster slot
/// </summary>
void release_monster()
{
	strncpy(captured_monster, "None", sizeof(captured_monster));
	has_mon = false;
}

char *get_monster()
{
	return captured_monster;
}

qboolean has_monster()
{
	return has_mon;
}