#include "_Sound.h"
#include<SNDS/irrKlang.h>

_Sound::_Sound()
{
    //ctor
}
void _Sound::playMusic(char* File)
{
    engine->setSoundVolume(musicVolume); // Apply the music volume globally
    engine->play2D(File,true);
}

void _Sound::playSound(char* File)
{
    engine->setSoundVolume(soundVolume); // Apply the sound effects volume globally
    if(!engine->isCurrentlyPlaying(File))
        engine->play2D(File,false,false);
}

void _Sound::pauseSound(char* File)
{
    engine->play2D(File,true,false);
}
void _Sound::setMusicVolume(float volume)
{
    if (volume < 0.0f) volume = 0.0f;  // Ensure volume is not less than 0
    if (volume > 1.0f) volume = 1.0f;  // Ensure volume does not exceed 1

    musicVolume = volume;              // Update the stored music volume
    engine->setSoundVolume(musicVolume); // Adjust the engine's global volume for music
}

void _Sound::setSoundVolume(float volume)
{
    if (volume < 0.0f) volume = 0.0f;  // Ensure volume is not less than 0
    if (volume > 1.0f) volume = 1.0f;  // Ensure volume does not exceed 1

    soundVolume = volume;              // Update the stored sound volume
    engine->setSoundVolume(soundVolume); // Adjust the engine's global volume for sound effects
}
void _Sound::resetSound(char* File)
{
    if(!engine->isCurrentlyPlaying(File))
        engine->play2D(File,false,false);
}
int _Sound::initSounds()
{
    if(!engine){
        cout<<"Error: *** The Sound Engine Could Not Start"<<endl;
        return 0; // fix in case if you want to play without music
    }
    return 1;
}

void _Sound::damageSound(char* File)
{
    if(!engine->isCurrentlyPlaying(File))
        engine->play2D(File,false,false);
}
void _Sound::gunShot(char* File)
{
    if(!engine->isCurrentlyPlaying(File))
        engine->play2D(File,false,false);
}

void _Sound::deathSound(char* File)
{
    if(!engine->isCurrentlyPlaying(File))
        engine->play2D(File,false,false);
}
void _Sound::collisionSound(char* File)
{
    if(!engine->isCurrentlyPlaying(File))
        engine->play2D(File,false,false);
}
void _Sound::levelMusic(const char* File)
{
        if (currentMusic) {
            currentMusic->stop();   // Stop existing music
            currentMusic->drop();  // Release resources
        }
        if (engine) {
            currentMusic = engine->play2D(File, true, false, true); // Loop new music
        }
    }
_Sound::~_Sound()
{
    //dtor
        if (currentMusic) currentMusic->drop();
        if (engine) engine->drop();


}
