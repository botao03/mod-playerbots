/*
 * This file is part of the mod-playerbots module for AzerothCore. See AUTHORS file for Copyright
 * information; released under GNU GPL v2 license, redistribute/modify under version 2 of the License,
 * or (at your option) any later version.
 */

#ifndef MOD_PLAYERBOTS_CHAT_CONTROL_H
#define MOD_PLAYERBOTS_CHAT_CONTROL_H

#include "Define.h"
#include <functional>
#include <string>

class Player;

namespace Acore::PlayerbotChatControl
{
    using NativeCommandFilter = std::function<bool(Player*, std::string const&)>;

    void SetNativeCommandFilter(uint64 botGuid, NativeCommandFilter filter);
    bool AllowNativeCommand(uint64 botGuid, Player* issuer, std::string const& message);
}

#endif
