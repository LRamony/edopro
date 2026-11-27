#ifndef REPLAY_MODE_H
#define REPLAY_MODE_H

#include "epro_thread.h"
#include "dllinterface.h"
#include "config.h"
#include "data_manager.h"
#include "deck_manager.h"
#include "replay.h"
#include "core_utils.h"
#include "RNG/mt19937.h"

namespace ygo {

class ReplayMode {
private:
	static DuelPtr pduel;
	static bool yrp;
	static bool is_continuing;
	static bool is_closing;
	static bool is_pausing;
	static bool is_paused;
	static bool is_swapping;
	static bool is_restarting;
	static bool undo;
	static bool exit_pending;
	static int skip_turn;
	static int current_step;
	static int skip_step;
	static epro::thread replay_thread;
	static float replay_speed;

public:
	static Replay cur_replay;
	static Replay* cur_yrp;
	// Fila de replays selecionados para "Play next" (o primeiro e o proximo a ser aberto).
	static std::vector<epro::path_string> nextReplayPaths;
	
public:
	static bool StartReplay(int skipturn, bool is_yrp);
	static void StopReplay(bool is_exiting = false);
	static void SwapField();
	static void Pause(bool is_pause, bool is_step);
	static bool ReadReplayResponse();
	static int ReplayThread();
	static int OldReplayThread();
	static bool StartDuel();
	static void EndDuel();
	static void Restart(bool refresh);
	static void Undo();
	static bool ReplayAnalyze(const CoreUtils::Packet& packet);
	static bool OldReplayAnalyze(const CoreUtils::Packet& packet);

	static void ReplayRefresh(uint8_t player, uint8_t location, uint32_t flag = 0x2f81fff);
	static void ReplayRefresh(uint32_t flag = 0x2f81fff);
	static void ReplayRefreshSingle(uint8_t player, uint8_t location, uint32_t sequence, uint32_t flag = 0x2f81fff);
	static void ReplayReload();

	static float GetReplaySpeed() { return replay_speed; }
	static void SetReplaySpeed(float speed) {
		if(speed < 0.25f) speed = 0.25f;
		else if(speed > 2.0f) speed = 2.0f;
		replay_speed = speed;
	}
};

}

#endif //REPLAY_MODE_H
