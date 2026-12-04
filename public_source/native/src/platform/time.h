#ifndef TIME_H__
#define TIME_H__

// Minimal timing interface used by Random/Mth. Extended as the platform layer
// is reconstructed.

float getTimeS();
int getTimeMs();
int getRawTimeS();
int getEpochTimeS();

void sleepMs(int ms);

#endif /*TIME_H__*/
