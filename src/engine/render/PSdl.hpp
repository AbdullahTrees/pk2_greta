//#########################
//Pekka Kana 2
//Copyright (c) 2003 Janne Kivilahti
//#########################
#pragma once

#include "engine/PRender.hpp"

#include <SDL3/SDL.h>
#include <vector>

class PSdl : public PRender::Renderer {

public:

	void load_ui_texture(void* surface)override;
	void render_ui(PRender::FRECT src, PRender::FRECT dst, float alpha) override;

    void clear_screen() override;
    void set_screen(PRender::FRECT screen_dst) override;
    int  set_shader(int mode) override;
    int  set_vsync(bool set) override;
    void update(void* frame) override;

    PSdl(int width, int height, void* window);
    ~PSdl();

private:

    SDL_Window* curr_window = nullptr;
    SDL_Renderer* renderer = nullptr;

    // For frames in colours (PDraw::set_present_surface): kept between frames, because making a
    // texture of the whole screen every time is slow. An 8-bit frame gets a new one each time.
    SDL_Texture* colour_texture = nullptr;
    void update_colour_texture(SDL_Surface* frame);

    SDL_Texture* ui_texture = nullptr;
    SDL_Surface* ui_surface = nullptr;


    SDL_Rect screen_dest;
    
    struct RenderOptions {
        PRender::FRECT src, dst;
        float alpha;
    };

    std::vector<RenderOptions> render_list;

    SDL_ScaleMode scale_mode = SDL_SCALEMODE_LINEAR;

};