//
//  sunGpsProtocol.h
//  SunGps
//
//  Created by on 2017/12/11.
//
#include "sunGpsHeader.h"

#ifndef sunGpsProtocol_h
#define sunGpsProtocol_h
#define _OLD_ 0
int   SunSetEncType(int i);
int   SunGetEncType(void);
int   SunEncrypt(unsigned char *chInput,int inputlength,unsigned char *chOutput,int *outlength);
int   SunDecrypt(unsigned char *chInput,int inputlength,unsigned char *chOutput,int *outlength);
int   MakeHeader(char *output,int count);
int   MakeRawDataBlock(int nframe,char *chInfomation ,int chInfolength,unsigned char *chOutput);
int   MakeEncryptDataBlock(int nframe,char *chInfomation ,int chInfolength,unsigned char *chOutput);
int   BITPROCESS(unsigned char cOri);
//¶È·Ö×°»»
double  DigMinToDig(double gpsData);

#endif /* sunGpsProtocol_h */
