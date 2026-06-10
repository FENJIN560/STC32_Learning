#include <STC32G.H>
sbit LED1 = P2^0;   //将LED1的引脚定义为P2.0
sbit LED2 = P2^1;   //将LED2的引脚定义为P2.1

int main(){
	/*P2M1 = 0x00;
	P2M0 = 0x00;    //设置P2为准双向口模式*/
	
	/*P2M1 = 0x00;
	P2M0 = 0xFF;    //设置P2为推挽输出模式*/
	
	P2M0 = 0x02; 
	P2M1 = 0x00; 

	
	P2 = 0x00;      //将P2口拉低
	
	while (1){
		/*LED1 = 1;   //输出高电平
		LED2 = 1;     */
	}
}

