#ifndef _SOUND_H
#define _SOUND_H

#include<SNDS/irrKlang.h>
#include<_Common.h>

using namespace irrklang;
class _Sound
{
    public:
        _Sound();
        virtual ~_Sound();
         float musicVolume = 1.0f;  // Default music volume
        float soundVolume = 1.0f;  // Default sound volume
ISound* currentMusic = nullptr;

ISoundEngine *engine= createIrrKlangDevice();
    void playMusic(char *);
    void playSound(char *);
    void pauseSound(char *);
    int initSounds();
    void setMusicVolume(float volume);
    void setSoundVolume(float volume);
    void damageSound(char*);
    void gunShot(char*);
    void deathSound(char*);
    void collisionSound(char*);
    void resetSound(char *);
    void levelMusic(const char*);
    protected:

    private:


};

#endif // _SOUND_H
