#ifndef GUARD_CATCHER_BOY_H
#define GUARD_CATCHER_BOY_H

void CatcherBoy_ChangeRoute(void);
void CatcherBoy_OnMapTransition(void);
bool32 CatcherBoy_TryNoticePlayer(const struct MapPosition *position);

#endif // GUARD_CATCHER_BOY_H
