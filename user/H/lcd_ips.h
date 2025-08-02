/*******************************************************************************************************
*@file 		lcd_ips.h
*@version	v01
*@date		10-10-2016
*@brief		ips彩色屏驱动
*******************************************************************************************************/
#ifndef __LCD_IPS_H
#define __LCD_IPS_H
void LCD_Writ_Bus(unsigned char dat);
void LCD_WR_DATA8(unsigned char dat);
void LCD_Fill(unsigned short int xsta,unsigned short int ysta,unsigned short int xend,unsigned short int yend,unsigned short int color);
void LCD_WR_DATA(unsigned short int dat);
void LCD_WR_REG(unsigned char dat);
void LCD_Address_Set(unsigned short int x1,unsigned short int y1,unsigned short int x2,unsigned short int y2);
void LCD_Init(void);
void LCD_DrawPoint(unsigned short int x,unsigned short int y,unsigned short int color);
void LCD_DrawLine(unsigned short int x1,unsigned short int y1,unsigned short int x2,unsigned short int y2,unsigned short int color);
void LCD_DrawRectangle(unsigned short int x1, unsigned short int y1, unsigned short int x2, unsigned short int y2,unsigned short int color);
void Draw_Circle(unsigned short int x0,unsigned short int y0,unsigned char r,unsigned short int color);
void LCD_ShowChinese12x12(unsigned short int x,unsigned short int y,unsigned char num,unsigned short int fc,unsigned short int bc,unsigned char sizey,unsigned char mode);
void LCD_ShowChinese16x16(unsigned short int x,unsigned short int y,unsigned char num,unsigned short int fc,unsigned short int bc,unsigned char sizey,unsigned char mode);
void LCD_ShowChinese24x24(unsigned short int x,unsigned short int y,unsigned char num,unsigned short int fc,unsigned short int bc,unsigned char sizey,unsigned char mode);
void LCD_ShowChinese32x32(unsigned short int x,unsigned short int y,unsigned char num,unsigned short int fc,unsigned short int bc,unsigned char sizey,unsigned char mode);
void LCD_ShowChar(unsigned short int x,unsigned short int y,unsigned char num,unsigned short int fc,unsigned short int bc,unsigned char sizey,unsigned char mode);
void LCD_ShowString(unsigned short int x,unsigned short int y,const char *p,unsigned short int fc,unsigned short int bc,unsigned char sizey,unsigned char mode);
unsigned int mypow(unsigned char m,unsigned char n);
void LCD_ShowIntNum(unsigned short int x,unsigned short int y,unsigned short int num,unsigned char len,unsigned short int fc,unsigned short int bc,unsigned char sizey);
void LCD_ShowFloatNum1(unsigned short int x,unsigned short int y,float num,unsigned char len,unsigned short int fc,unsigned short int bc,unsigned char sizey);
void LCD_ShowPicture(unsigned short int x,unsigned short int y,unsigned short int length,unsigned short int width,const unsigned char pic[]);
#endif

#define USE_HORIZONTAL 3  //设置横屏或者竖屏显示 0或1为竖屏 2或3为横屏
#if USE_HORIZONTAL==0||USE_HORIZONTAL==1
#define LCD_W 172
#define LCD_H 320
#else
#define LCD_W 320
#define LCD_H 172
#endif
#define WHITE         	 0xFFFF
#define BLACK         	 0x0000
#define BLUE           	 0x001F
#define BRED             0XF81F
#define GRED 			       0XFFE0
#define GBLUE			       0X07FF
#define RED           	 0xF800
#define MAGENTA       	 0xF81F
#define GREEN         	 0x07E0
#define CYAN          	 0x7FFF
#define YELLOW        	 0xFFE0
#define BROWN 			     0XBC40 //棕色
#define BRRED 			     0XFC07 //棕红色
#define GRAY  			     0X8430 //灰色
#define DARKBLUE      	 0X01CF	//深蓝色
#define LIGHTBLUE      	 0X7D7C	//浅蓝色
#define GRAYBLUE       	 0X5458 //灰蓝色
#define LIGHTGREEN     	 0X841F //浅绿色
#define LGRAY 			 		 0XC618 //浅灰色(PANNEL),窗体背景色
#define LGRAYBLUE        0XA651 //浅灰蓝色(中间层颜色)
#define LBBLUE           0X2B12 //浅棕蓝色(选择条目的反色)



