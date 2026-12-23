#include "NetherWartTile.h"
#include "../TileSource.h"
#include "../Level.h"
#include "../material/Material.h"
#include "../../item/Item.h"
#include "../../item/ItemInstance.h"
#include "../../../util/Random.h"

NetherWartTile::NetherWartTile():BushTile(115,"nether_wart",Material::plant) {
	for(int i=0;i<3;++i)stages[i]=getTextureUVCoordinateSet("nether_wart",i);
}
bool NetherWartTile::mayPlaceOn(int id){return id==88;}
void NetherWartTile::tick(TileSource* source,int x,int y,int z,Random* random){
	BushTile::tick(source,x,y,z,random);
	if(source->getTile(x,y,z)==id && random->nextInt(10)==0) {
		const int data=source->getData(x,y,z);if(data<3)source->setTileAndData(x,y,z,TileID(id),data+1,2);
	}
}
int NetherWartTile::getResource(int,Random*){return 372;}
int NetherWartTile::getResourceCount(Random*){return 1;}
void NetherWartTile::spawnResources(TileSource* source,int x,int y,int z,int data,float odds) {
	if(source->getLevel()->isClientSide)return;
	auto& random=source->getLevel()->getRandom();
	const int count=data>=3?2+random.nextInt(3):1;
	for(int i=0;i<count;++i) if(random.nextFloat()<=odds)popResource(source,x,y,z,ItemInstance(372,1,0));
}
TextureUVCoordinateSet* NetherWartTile::getTexture(int,int data){return &stages[data>=3?2:data>=1?1:0];}
