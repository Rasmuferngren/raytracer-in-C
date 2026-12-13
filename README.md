# raytracer-in-C

## Introduction
This project will attempt to create a simple raytracer written in the C language. The main tool to render the images and 
creating the window will be SDL2. Previously, I have attempted to create a physics engine within SDL2. That project was
left behind for a number of reasons. But for the last year or so have I developed tremendously as a programmer. A couple
of weeks ago i decided to attemt to build a raytracer. I found a book/tutorial online by the name of "raytracing in one 
weekend". When attempting to follow the book I felt as though I only got stuck on the unfimiliar syntax of Cpp. So I soon
dropped the project. I still wanted to create a raytracer thought. This will therefore be my second attempt. 

## Choosing a rendering library. (SDL2)
There were some strong contenders for me. I initially wanted to use OpenGL. This option intrigued me immensly due to the 
fact that I would get almost complete control of the preformance. Additionally, learning about the graphics pipeline
sounded fun. It wasn't. So I steered away from that option. Instead I moved to Unity, which is written in C#. I have 
watched a bunch of videos from Sebastian lang, who mainly writes in C#, due to only using the Unity game engine. 
But the task of learning yet another language seemed daunting. So my final choise was SDL2. This is a simple and easy to
use library with a bunch of room for me to build my own graphics renderer, without having to learn about the graphics
pipeline and graphics code languages like GLSL, just beacuse i have to talk to the GPU.

## Goals
- [ ] Render 3D objects 
- [ ] Introduce my own raytracer
- [ ] improve performance of the program to the point that I can start to create my own physics engine
- [ ] No code written by AI 

## TODO 

### Setup
- [x] Project layout
- [x] Makefile and compilation
- [x] Link SDL2 + window open
- [x] Create a gradient of colors in SDL2 window

### Math foundation 
- [ ] Build a vec3 library
    - [ ] Use the vec3 library to create another gradient
- [ ] Create a ray strct
- [ ] Create a rayat() function

### Raytracing in one weekend - steps
- [ ] Camera shoots ray at all pixels
- [ ] Ray-sphere intersections 
- [ ] Hittable list for when we have many objects
- [ ] Antialiasing with multiple samples per pixel
- [ ] Diffuse matiral and gamma corrolation
- [ ] Metal with fuzz 
- [ ] Dielectic with Schlink approximation
- [ ] Movable camera with FOV, look-at, and depth of field
- [ ] Render a final "pretty" scene

### Making it all interactive
- [ ] Create progessiv rendering that accumulates an average
- [ ] When the camera moves, reset the average and start anew
- [ ] WASD Camera controls
- [ ] FPS and sample counts

### Optimizing
- [ ] Multithreadin (SDL threads)
- [ ] BVH Acceleration structure 
- [ ] Profiling with gprof

### Next week features
- [ ] Planes, quads, and boxes
- [ ] Textures: checker, image textures (stb_image), Perlin noise
- [ ] Emissive materials and the Cornell box
- [ ] Instancing with translate and rotate
- [ ] Volumes (smoke and fog)

### Going further
- [ ] Triangle meshes and an OBJ loader
- [ ] Scene file format so you don't recompile to change scenes
- [ ] Importance sampling and PDFs (The Rest of Your Life)
- [ ] Tone mapping and HDR output
- [ ] Optional: a microfacet/PBR material using PBRT as a guide

### File structure
.
├── Makefile
├── README.md
├── build
│   ├── display.d
│   ├── display.o
│   ├── gradient.d
│   ├── gradient.o
│   ├── main.d
│   ├── main.o
│   └── raytracer
├── include
│   ├── config.h
│   ├── ray.h
│   ├── renderer.h
│   ├── scene.h
│   └── vec3.h
├── scenes
│   ├── gradient.c
│   └── gradient.h
└── src
    ├── display.c
    ├── display.h
    └── main.c


## Design descisions 

- The vec3 library will have no C file, istead all function will be static inline. This should improve performance when
doing arithmatic drastically. 

- All SDL code should be placed inisde display.c
