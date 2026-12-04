#include "SkinInfo.h"

// _ZN8SkinInfoC2Eb @ 0x1efaf4
SkinInfo::SkinInfo(bool)
	: data(new SkinInfoData())
{
}

// _ZN8SkinInfoD2Ev @ 0x1efb1c
SkinInfo::~SkinInfo()
{
	delete data;
	data = 0;
}

// _ZN8SkinInfo14getTextureDataEv @ 0x1efbd4
void* SkinInfo::getTextureData()
{
	return data ? data->getTextureData() : 0;
}

// _ZN8SkinInfo10updateSkinEbRKSs @ 0x1efe04
void SkinInfo::updateSkin(bool slim, const std::string& skin)
{
	if (data) data->updateSkin(slim, skin);
}

// _ZN8SkinInfo15hasValidTextureEv @ 0x1efe28
bool SkinInfo::hasValidTexture()
{
	return data ? data->hasValidTexture() : false;
}

// _ZN8SkinInfo6isSlimEv @ 0x1efe34
bool SkinInfo::isSlim()
{
	return data ? data->isSlim() : false;
}
