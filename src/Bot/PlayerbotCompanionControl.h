/*
 * This file is part of the mod-playerbots module for AzerothCore. See AUTHORS file for Copyright
 * information; released under GNU GPL v2 license, redistribute/modify under version 2 of the License,
 * or (at your option) any later version.
 */

#ifndef PLAYERBOTS_COMPANION_CONTROL_H
#define PLAYERBOTS_COMPANION_CONTROL_H

#include "Define.h"
#include <mutex>
#include <unordered_map>

namespace Acore
{
class PlayerbotCompanionControl final
{
public:
    static void Assign(uint64 bot, uint64 player)
    {
        std::lock_guard<std::mutex> lock(_mutex);
        if (player)
            _owners[bot] = player;
        else
            _owners.erase(bot);
    }

    static uint64 Owner(uint64 bot)
    {
        std::lock_guard<std::mutex> lock(_mutex);
        auto const it = _owners.find(bot);
        return it == _owners.end() ? 0 : it->second;
    }
private:
    inline static std::mutex _mutex;
    inline static std::unordered_map<uint64, uint64> _owners;
};
}

#endif
