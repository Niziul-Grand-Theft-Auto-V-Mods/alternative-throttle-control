#include "util/common.hpp"

void script_main()
{
  auto b_welcome
    = false;

  while (true)
  {
    auto player
      = PLAYER::PLAYER_ID();
    auto player_ped
      = PLAYER::PLAYER_PED_ID();

    if (DLC::GET_IS_LOADING_SCREEN_ACTIVE()
      ||
      !ENTITY::DOES_ENTITY_EXIST(player_ped)
      ||
      !PLAYER::IS_PLAYER_CONTROL_ON(player))
    {
      WAIT(0);
      continue;
    }

    if (PED::IS_PED_INJURED(player_ped)
      ||
      PLAYER::IS_PLAYER_BEING_ARRESTED(player, TRUE))
    {
      WAIT(0);
      continue;
    }

    if (!b_welcome)
    {
      postTickerWithTokens("alternative throttle control - by ~b~niziul~w~", true, true);
      b_welcome = true;
    }

    WAIT(0);
  }

  return;
}
