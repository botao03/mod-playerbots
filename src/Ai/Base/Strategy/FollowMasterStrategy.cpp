/*
 * This file is part of the mod-playerbots module for AzerothCore. See AUTHORS file for Copyright
 * information; released under GNU GPL v2 license, redistribute/modify under version 2 of the License,
 * or (at your option) any later version.
 */

#include "FollowMasterStrategy.h"
#include "Map.h"
#include "Player.h"
#include "PlayerbotAI.h"

std::vector<NextAction> FollowMasterStrategy::getDefaultActions()
{
    Player* bot = botAI->GetBot();
    Map const* map = bot->FindMap();
    bool const dungeonFollow = map && map->IsDungeon() && botAI->GetState() == BOT_STATE_NON_COMBAT &&
                               !bot->IsInCombat() && IsRealPlayer(botAI->GetMaster());
    return {NextAction("follow", dungeonFollow ? ACTION_DEFAULT : 1.0f)};
}

void FollowMasterStrategy::InitTriggers(std::vector<TriggerNode*>& /*triggers*/)
{
}
