//#########################
//Pekka Kana 2
//Copyright (c) 2003 Janne Kivilahti
//#########################
#pragma once

#include "PFile.hpp"
#include "types.hpp"

namespace PSound {

const int CHANNELS = 32;//16;

int init(int buffer_size);
int update();
int terminate();

bool is_playing(int channel);
int  load_sfx(const PFile::File& file);
int  set_channel(int channel, int panoramic, int volume);
int  play_sfx(int index, int volume, int panoramic, int freq);
int  free_sfx(int index);
void reset_sfx();

int  start_music(const PFile::File& file);
void set_musicvolume(u8 volume);
void set_musicvolume_now(u8 volume);
void stop_music();

int resume_music();

// For a music player. Times are in seconds; everything is 0 while no music is loaded.
//
// A song plays from its start to music_duration, then goes back to music_loop_start (for most songs
// the start) for ever. The position follows it back.
void   pause_music(bool paused);	// also before start_music: it loads, and waits
bool   music_paused();
double music_duration();
double music_loop_start();
double music_position();
void   seek_music(double seconds);	// goes to the nearest place the song has, within a fraction of a second

}
