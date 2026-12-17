#include "g_local.h"

char captured_monster[128];
qboolean has_mon;
void store_monster(char *mon)
{
	Com_sprintf(captured_monster, sizeof(captured_monster), mon);
	has_mon = true;
}

void release_monster()
{
	Com_sprintf(captured_monster, sizeof(captured_monster), "None");
	has_mon = false;
}

qboolean has_monster()
{
	return has_mon;
}