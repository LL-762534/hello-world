#include <graphics.h>		// 引用图形库头文件
#include <conio.h>
#include<stdlib.h>
#include<time.h>
#define N 100
int suiji(int min,int max)
{
	return rand()%(max-min+1)+min;
}
int main()
{
	srand(time(0));
	initgraph(800, 800);	// 创建绘图窗口，大小为 640x480 像素
	int i;
	float x[N],y[N],r[N];
	float vx[N],vy[N];
	for(i=0;i<N;i++)
	{
		x[i]=suiji(0,800);
		y[i]=suiji(0,800);
		r[i]=suiji(10,20);
		vx[i]=suiji(5,10);
		vy[i]=suiji(5,10);
	
	
	
	}
	//Sleep(1000);
	while(1)
	{
		cleardevice();
		BeginBatchDraw();
		for(i=0;i<N;i++)
		{
		x[i]=x[i]+vx[i];
		y[i]=y[i]+vy[i];
		//cleardevice();
		setfillcolor(RGB(suiji(0,255),suiji(0,255),suiji(0,255)));
		fillcircle(x[i], y[i], r[i]);
		if(x[i]<=0||x[i]>=800)
			vx[i]=-vx[i];
		if(y[i]<=0||y[i]>=800)
			vy[i]=-vy[i];
		}
		FlushBatchDraw();
		Sleep(10);
	
	}
	_getch();				// 按任意键继续
	closegraph();			// 关闭绘图窗口
	return 0;
}