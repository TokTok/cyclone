#include <cyc_include.h>
 extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Impossible[11U];struct Cyc_Core_Impossible_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc___cycFILE;
# 52 "cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stdin;
# 90
extern int Cyc_fgetc(struct Cyc___cycFILE*);struct Cyc_ShortPtr_sa_ScanfArg_struct{int tag;short*f1;};struct Cyc_UShortPtr_sa_ScanfArg_struct{int tag;unsigned short*f1;};struct Cyc_IntPtr_sa_ScanfArg_struct{int tag;int*f1;};struct Cyc_UIntPtr_sa_ScanfArg_struct{int tag;unsigned*f1;};struct Cyc_StringPtr_sa_ScanfArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_DoublePtr_sa_ScanfArg_struct{int tag;double*f1;};struct Cyc_FloatPtr_sa_ScanfArg_struct{int tag;float*f1;};struct Cyc_CharPtr_sa_ScanfArg_struct{int tag;struct _fat_ptr f1;};
# 142
extern int Cyc_getc(struct Cyc___cycFILE*);
# 221
extern int Cyc_ungetc(int,struct Cyc___cycFILE*);
# 298
extern int isspace(int);
# 300
extern int isupper(int);
# 312
extern double atof(const char*);
extern long strtol(char*,char**,int);
# 315
extern unsigned long strtoul(char*,char**,int);
# 126 "cyclone/library/std/scanf.cyc"
static struct _fat_ptr Cyc___sccl(char*,struct _fat_ptr);
# 139
static short*Cyc_va_arg_short_ptr(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;short*_T4;void*_T5;unsigned short*_T6;short*_T7;struct Cyc_Core_Invalid_argument_exn_struct*_T8;void*_T9;unsigned short*_TA;short*_TB;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= a;{struct Cyc_ShortPtr_sa_ScanfArg_struct*_TC=(struct Cyc_ShortPtr_sa_ScanfArg_struct*)_T3;_TB= _TC->f1;}{short*p=_TB;_T4= p;
# 142
return _T4;}case 1: _T5= a;{struct Cyc_UShortPtr_sa_ScanfArg_struct*_TC=(struct Cyc_UShortPtr_sa_ScanfArg_struct*)_T5;_TA= _TC->f1;}{unsigned short*p=_TA;_T6= p;_T7= (short*)_T6;
# 144
return _T7;}default:{struct Cyc_Core_Invalid_argument_exn_struct*_TC=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_TC->tag= Cyc_Core_Invalid_argument;
# 146
({__typeof__(_tag_fat("scan expects short pointer",sizeof(char),27U))_TD=_tag_fat("scan expects short pointer",sizeof(char),27U);_TC->f1= _TD;});_T8= (struct Cyc_Core_Invalid_argument_exn_struct*)_TC;}_T9= (void*)_T8;_rethrow(_T9);};}
# 150
static int*Cyc_va_arg_int_ptr(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;int*_T4;void*_T5;unsigned*_T6;int*_T7;struct Cyc_Core_Invalid_argument_exn_struct*_T8;void*_T9;unsigned*_TA;int*_TB;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= a;{struct Cyc_IntPtr_sa_ScanfArg_struct*_TC=(struct Cyc_IntPtr_sa_ScanfArg_struct*)_T3;_TB= _TC->f1;}{int*p=_TB;_T4= p;
# 153
return _T4;}case 3: _T5= a;{struct Cyc_UIntPtr_sa_ScanfArg_struct*_TC=(struct Cyc_UIntPtr_sa_ScanfArg_struct*)_T5;_TA= _TC->f1;}{unsigned*p=_TA;_T6= p;_T7= (int*)_T6;
# 155
return _T7;}default:{struct Cyc_Core_Invalid_argument_exn_struct*_TC=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_TC->tag= Cyc_Core_Invalid_argument;
# 157
({__typeof__(_tag_fat("scan expects int pointer",sizeof(char),25U))_TD=_tag_fat("scan expects int pointer",sizeof(char),25U);_TC->f1= _TD;});_T8= (struct Cyc_Core_Invalid_argument_exn_struct*)_TC;}_T9= (void*)_T8;_rethrow(_T9);};}
# 161
static struct _fat_ptr Cyc_va_arg_string_ptr(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;void*_T6;struct _fat_ptr _T7;struct Cyc_Core_Invalid_argument_exn_struct*_T8;void*_T9;struct _fat_ptr _TA;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 4: _T3= a;{struct Cyc_StringPtr_sa_ScanfArg_struct*_TB=(struct Cyc_StringPtr_sa_ScanfArg_struct*)_T3;_TA= _TB->f1;}{struct _fat_ptr p=_TA;_T4= p;_T5= 
# 163
_fat_ptr_decrease_size(_T4,sizeof(char),1U);return _T5;}case 7: _T6= a;{struct Cyc_CharPtr_sa_ScanfArg_struct*_TB=(struct Cyc_CharPtr_sa_ScanfArg_struct*)_T6;_TA= _TB->f1;}{struct _fat_ptr p=_TA;_T7= p;
# 165
return _T7;}default:{struct Cyc_Core_Invalid_argument_exn_struct*_TB=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_TB->tag= Cyc_Core_Invalid_argument;
# 167
({__typeof__(_tag_fat("scan expects char pointer",sizeof(char),26U))_TC=_tag_fat("scan expects char pointer",sizeof(char),26U);_TB->f1= _TC;});_T8= (struct Cyc_Core_Invalid_argument_exn_struct*)_TB;}_T9= (void*)_T8;_rethrow(_T9);};}
# 171
static double*Cyc_va_arg_double_ptr(void*a){void*_T0;int*_T1;int _T2;void*_T3;double*_T4;struct Cyc_Core_Invalid_argument_exn_struct*_T5;void*_T6;double*_T7;_T0= a;_T1= (int*)_T0;_T2= *_T1;if(_T2!=5)goto _TL3;_T3= a;{struct Cyc_DoublePtr_sa_ScanfArg_struct*_T8=(struct Cyc_DoublePtr_sa_ScanfArg_struct*)_T3;_T7= _T8->f1;}{double*p=_T7;_T4= p;
# 174
return _T4;}_TL3:{struct Cyc_Core_Invalid_argument_exn_struct*_T8=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T8->tag= Cyc_Core_Invalid_argument;
# 176
({__typeof__(_tag_fat("scan expects double pointer",sizeof(char),28U))_T9=_tag_fat("scan expects double pointer",sizeof(char),28U);_T8->f1= _T9;});_T5= (struct Cyc_Core_Invalid_argument_exn_struct*)_T8;}_T6= (void*)_T5;_rethrow(_T6);;}
# 180
static float*Cyc_va_arg_float_ptr(void*a){void*_T0;int*_T1;int _T2;void*_T3;float*_T4;struct Cyc_Core_Invalid_argument_exn_struct*_T5;void*_T6;float*_T7;_T0= a;_T1= (int*)_T0;_T2= *_T1;if(_T2!=6)goto _TL5;_T3= a;{struct Cyc_FloatPtr_sa_ScanfArg_struct*_T8=(struct Cyc_FloatPtr_sa_ScanfArg_struct*)_T3;_T7= _T8->f1;}{float*p=_T7;_T4= p;
# 183
return _T4;}_TL5:{struct Cyc_Core_Invalid_argument_exn_struct*_T8=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T8->tag= Cyc_Core_Invalid_argument;
# 185
({__typeof__(_tag_fat("scan expects float pointer",sizeof(char),27U))_T9=_tag_fat("scan expects float pointer",sizeof(char),27U);_T8->f1= _T9;});_T5= (struct Cyc_Core_Invalid_argument_exn_struct*)_T8;}_T6= (void*)_T5;_rethrow(_T6);;}
# 189
static struct _fat_ptr Cyc_va_arg_char_ptr(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;struct _fat_ptr _T4;void*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_Core_Invalid_argument_exn_struct*_T8;void*_T9;struct _fat_ptr _TA;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 7: _T3= a;{struct Cyc_CharPtr_sa_ScanfArg_struct*_TB=(struct Cyc_CharPtr_sa_ScanfArg_struct*)_T3;_TA= _TB->f1;}{struct _fat_ptr p=_TA;_T4= p;
# 192
return _T4;}case 4: _T5= a;{struct Cyc_StringPtr_sa_ScanfArg_struct*_TB=(struct Cyc_StringPtr_sa_ScanfArg_struct*)_T5;_TA= _TB->f1;}{struct _fat_ptr p=_TA;_T6= p;_T7= 
_fat_ptr_decrease_size(_T6,sizeof(char),1U);return _T7;}default:{struct Cyc_Core_Invalid_argument_exn_struct*_TB=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_TB->tag= Cyc_Core_Invalid_argument;
# 195
({__typeof__(_tag_fat("scan expects char pointer",sizeof(char),26U))_TC=_tag_fat("scan expects char pointer",sizeof(char),26U);_TB->f1= _TC;});_T8= (struct Cyc_Core_Invalid_argument_exn_struct*)_TB;}_T9= (void*)_T8;_rethrow(_T9);};}
# 202
int Cyc__IO_vfscanf(const struct _CycFn*_IO_getc,const struct _CycFn*_IO_ungetc,const struct _CycFn*_IO_peekc,void*fp,struct _fat_ptr fmt0,struct _fat_ptr ap,int*errp){char*_T0;unsigned _T1;char*_T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;unsigned char*_T5;const char*_T6;char _T7;int _T8;int _T9;void(*_TA)(void);int(*_TB)(const struct _CycFn*self,void*);int _TC;int _TD;int _TE;void(*_TF)(void);int(*_T10)(const struct _CycFn*self,int,void*);struct _fat_ptr*_T11;struct _fat_ptr _T12;unsigned char*_T13;const char*_T14;char _T15;int _T16;int _T17;int _T18;void(*_T19)(void);int(*_T1A)(const struct _CycFn*self,void*);int _T1B;int _T1C;void(*_T1D)(void);int(*_T1E)(const struct _CycFn*self,int,void*);int _T1F;int _T20;int _T21;int _T22;int _T23;int _T24;int _T25;int _T26;int _T27;int _T28;int _T29;int _T2A;int _T2B;long long _T2C;int _T2D;long long _T2E;long long _T2F;int _T30;struct _fat_ptr _T31;unsigned char*_T32;void**_T33;void*_T34;short*_T35;int _T36;struct _fat_ptr _T37;unsigned char*_T38;void**_T39;void*_T3A;int*_T3B;int _T3C;long _T3D;struct _fat_ptr _T3E;unsigned char*_T3F;void**_T40;void*_T41;int*_T42;struct _fat_ptr*_T43;int _T44;int _T45;void(*_T46)(void);int(*_T47)(const struct _CycFn*self,void*);int _T48;int _T49;int _T4A;void(*_T4B)(void);int(*_T4C)(const struct _CycFn*self,void*);int _T4D;int _T4E;void(*_T4F)(void);int(*_T50)(const struct _CycFn*self,void*);int _T51;void(*_T52)(void);int(*_T53)(const struct _CycFn*self,void*);int _T54;int _T55;int _T56;int _T57;int _T58;void(*_T59)(void);int(*_T5A)(const struct _CycFn*self,void*);int _T5B;int _T5C;int _T5D;int _T5E;long long _T5F;struct _fat_ptr _T60;unsigned char*_T61;void**_T62;void*_T63;struct _fat_ptr*_T64;int _T65;void(*_T66)(void);int(*_T67)(const struct _CycFn*self,void*);int _T68;int _T69;int _T6A;int _T6B;struct _fat_ptr _T6C;unsigned char*_T6D;char*_T6E;int _T6F;struct _fat_ptr*_T70;long long _T71;int _T72;void(*_T73)(void);int(*_T74)(const struct _CycFn*self,void*);char*_T75;int _T76;char _T77;int _T78;char*_T79;char*_T7A;char _T7B;void(*_T7C)(void);int(*_T7D)(const struct _CycFn*self,void*);long long _T7E;int _T7F;void(*_T80)(void);int(*_T81)(const struct _CycFn*self,void*);int _T82;int _T83;struct _fat_ptr _T84;unsigned char*_T85;void**_T86;void*_T87;struct _fat_ptr _T88;struct _fat_ptr*_T89;int _T8A;void(*_T8B)(void);int(*_T8C)(const struct _CycFn*self,void*);char*_T8D;int _T8E;char _T8F;int _T90;char*_T91;char*_T92;char _T93;struct _fat_ptr _T94;unsigned _T95;struct _fat_ptr _T96;unsigned char*_T97;char*_T98;char*_T99;int _T9A;struct _fat_ptr*_T9B;void(*_T9C)(void);int(*_T9D)(const struct _CycFn*self,void*);long long _T9E;int _T9F;void(*_TA0)(void);int(*_TA1)(const struct _CycFn*self,void*);int _TA2;int _TA3;struct _fat_ptr _TA4;unsigned char*_TA5;char*_TA6;struct _fat_ptr _TA7;unsigned char*_TA8;char*_TA9;struct _fat_ptr _TAA;unsigned char*_TAB;struct _fat_ptr _TAC;unsigned char*_TAD;int _TAE;struct _fat_ptr _TAF;unsigned _TB0;struct _fat_ptr _TB1;unsigned char*_TB2;char*_TB3;char*_TB4;int _TB5;int _TB6;void(*_TB7)(void);int(*_TB8)(const struct _CycFn*self,void*);int _TB9;unsigned char _TBA;int _TBB;int _TBC;void(*_TBD)(void);int(*_TBE)(const struct _CycFn*self,void*);long long _TBF;int _TC0;void(*_TC1)(void);int(*_TC2)(const struct _CycFn*self,void*);int _TC3;int _TC4;int _TC5;struct _fat_ptr _TC6;unsigned char*_TC7;void**_TC8;void*_TC9;struct _fat_ptr*_TCA;int _TCB;void(*_TCC)(void);int(*_TCD)(const struct _CycFn*self,void*);int _TCE;unsigned char _TCF;int _TD0;int _TD1;int _TD2;void(*_TD3)(void);int(*_TD4)(const struct _CycFn*self,void*);struct _fat_ptr _TD5;unsigned _TD6;struct _fat_ptr _TD7;unsigned char*_TD8;char*_TD9;char*_TDA;int _TDB;struct _fat_ptr*_TDC;long long _TDD;int _TDE;void(*_TDF)(void);int(*_TE0)(const struct _CycFn*self,void*);int _TE1;int _TE2;struct _fat_ptr _TE3;unsigned _TE4;struct _fat_ptr _TE5;unsigned char*_TE6;char*_TE7;char*_TE8;struct _fat_ptr _TE9;unsigned char*_TEA;struct _fat_ptr _TEB;unsigned char*_TEC;int _TED;int _TEE;long long _TEF;unsigned _TF0;unsigned _TF1;long long _TF2;unsigned _TF3;unsigned _TF4;int _TF5;int _TF6;char*_TF7;int _TF8;void(*_TF9)(void);int(*_TFA)(const struct _CycFn*self,void*);unsigned char _TFB;int _TFC;int _TFD;int _TFE;int _TFF;int _T100;int _T101;int _T102;int _T103;short*_T104;int _T105;char*_T106;short*_T107;short _T108;int _T109;int _T10A;int _T10B;short*_T10C;int _T10D;char*_T10E;short*_T10F;short _T110;int _T111;int _T112;int _T113;int _T114;int _T115;int _T116;int _T117;struct _fat_ptr _T118;int _T119;struct _fat_ptr _T11A;unsigned char*_T11B;char*_T11C;char*_T11D;int _T11E;struct _fat_ptr*_T11F;unsigned char*_T120;char*_T121;int _T122;unsigned _T123;unsigned char*_T124;char*_T125;void(*_T126)(void);int(*_T127)(const struct _CycFn*self,void*);int _T128;void(*_T129)(void);int(*_T12A)(const struct _CycFn*self,void*);int _T12B;struct _fat_ptr _T12C;unsigned char*_T12D;char*_T12E;char*_T12F;struct _fat_ptr*_T130;void(*_T131)(void);int(*_T132)(const struct _CycFn*self,int,void*);struct _fat_ptr _T133;unsigned char*_T134;char*_T135;char _T136;int _T137;void*_T138;struct _fat_ptr _T139;int _T13A;unsigned char*_T13B;char*_T13C;char _T13D;struct _fat_ptr*_T13E;void(*_T13F)(void);int(*_T140)(const struct _CycFn*self,int,void*);int _T141;unsigned char*_T142;char*_T143;unsigned _T144;unsigned char*_T145;char*_T146;intptr_t _T147;long _T148;struct _fat_ptr _T149;unsigned char*_T14A;void**_T14B;void*_T14C;int*_T14D;unsigned long _T14E;struct _fat_ptr _T14F;unsigned char*_T150;void**_T151;void*_T152;short*_T153;unsigned long _T154;struct _fat_ptr _T155;unsigned char*_T156;void**_T157;void*_T158;int*_T159;unsigned long _T15A;struct _fat_ptr _T15B;unsigned char*_T15C;void**_T15D;void*_T15E;int*_T15F;unsigned long _T160;struct _fat_ptr*_T161;struct _fat_ptr _T162;unsigned char*_T163;char*_T164;struct _fat_ptr _T165;unsigned char*_T166;int _T167;int _T168;long long _T169;unsigned _T16A;unsigned _T16B;long long _T16C;unsigned _T16D;unsigned _T16E;int _T16F;int _T170;int _T171;char*_T172;int _T173;void(*_T174)(void);int(*_T175)(const struct _CycFn*self,void*);int _T176;int _T177;int _T178;int _T179;int _T17A;int _T17B;int _T17C;int _T17D;int _T17E;int _T17F;int _T180;int _T181;int _T182;int _T183;int _T184;struct _fat_ptr*_T185;unsigned char*_T186;char*_T187;int _T188;unsigned _T189;unsigned char*_T18A;char*_T18B;void(*_T18C)(void);int(*_T18D)(const struct _CycFn*self,void*);int _T18E;void(*_T18F)(void);int(*_T190)(const struct _CycFn*self,void*);int _T191;struct _fat_ptr _T192;unsigned char*_T193;char*_T194;char*_T195;struct _fat_ptr*_T196;void(*_T197)(void);int(*_T198)(const struct _CycFn*self,int,void*);struct _fat_ptr _T199;unsigned char*_T19A;char*_T19B;char _T19C;int _T19D;void*_T19E;struct _fat_ptr*_T19F;struct _fat_ptr _T1A0;unsigned char*_T1A1;char*_T1A2;char _T1A3;void(*_T1A4)(void);int(*_T1A5)(const struct _CycFn*self,int,void*);struct _fat_ptr*_T1A6;struct _fat_ptr _T1A7;unsigned char*_T1A8;char*_T1A9;char _T1AA;void(*_T1AB)(void);int(*_T1AC)(const struct _CycFn*self,int,void*);int _T1AD;unsigned char*_T1AE;char*_T1AF;unsigned _T1B0;unsigned char*_T1B1;char*_T1B2;char*_T1B3;const char*_T1B4;struct _fat_ptr _T1B5;unsigned char*_T1B6;void**_T1B7;void*_T1B8;double*_T1B9;struct _fat_ptr _T1BA;unsigned char*_T1BB;void**_T1BC;void*_T1BD;float*_T1BE;double _T1BF;struct _fat_ptr*_T1C0;struct _fat_ptr _T1C1;unsigned char*_T1C2;char*_T1C3;struct _fat_ptr _T1C4;unsigned char*_T1C5;int _T1C6;int _T1C7;struct Cyc_Core_Impossible_exn_struct*_T1C8;void*_T1C9;int*_T1CA;uintptr_t _T1CB;int*_T1CC;int*_T1CD;uintptr_t _T1CE;int _T1CF;int*_T1D0;int _T1D1;
# 210
struct _fat_ptr fmt=fmt0;
int c;
long long width;
struct _fat_ptr p=_tag_fat(0,0,0);
int n;
int flags=0;
# 217
struct _fat_ptr p0=_tag_fat(0,0,0);
int nassigned;
int nread;
# 221
int base=0;
intptr_t use_strtoul=(intptr_t)0;
# 225
char ccltab[256U];
# 227
char buf[351U];{unsigned _T1D2=350U;unsigned i;i= 0;_TLB: if(i < _T1D2)goto _TL9;else{goto _TLA;}_TL9: _T0= buf;_T1= i;_T0[_T1]= '0';i= i + 1;goto _TLB;_TLA: _T2= buf;_T2[_T1D2]= 0;}{
# 229
int seen_eof=0;
# 232
static short basefix[17U]={10,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
# 234
nassigned= 0;
nread= 0;_TLF:
 if(1)goto _TLD;else{goto _TLE;}
_TLD: _T3= & fmt;_T4= _fat_ptr_inplace_plus_post(_T3,sizeof(char),1);_T5= _check_fat_subscript(_T4,sizeof(char),0U);_T6= (const char*)_T5;_T7= *_T6;c= (int)_T7;
if(c!=0)goto _TL10;goto done;_TL10: _T8= 
# 240
isspace(c);if(!_T8)goto _TL12;_TL17:
 if(1)goto _TL15;else{goto _TL16;}
_TL15:{const struct _CycFn*_T1D2=_IO_getc;_TA= _T1D2->call;_TB= (int(*)(const struct _CycFn*self,void*))_TA;_T9= _TB(_T1D2,fp);}c= _T9;_TC= c;_TD= - 1;
if(_TC!=_TD)goto _TL18;
seen_eof= seen_eof + 1;goto _TL16;_TL18: _TE= 
# 247
isspace(c);if(_TE)goto _TL1A;else{goto _TL1C;}
_TL1C:{const struct _CycFn*_T1D2=_IO_ungetc;_TF= _T1D2->call;_T10= (int(*)(const struct _CycFn*self,int,void*))_TF;_T10(_T1D2,c,fp);}goto _TL16;_TL1A:
# 251
 nread= nread + 1;goto _TL17;_TL16: goto _TLC;_TL12:
# 255
 if(c==37)goto _TL1D;goto literal;_TL1D:
# 257
 width= 0LL;
flags= 0;
# 263
again: _T11= & fmt;_T12= 
_fat_ptr_inplace_plus_post(_T11,sizeof(char),1);_T13= _check_fat_subscript(_T12,sizeof(char),0U);_T14= (const char*)_T13;_T15= *_T14;c= (int)_T15;_T16= c;_T17= (int)_T16;switch(_T17){case 37:
# 267
 literal:{const struct _CycFn*_T1D2=_IO_getc;_T19= _T1D2->call;_T1A= (int(*)(const struct _CycFn*self,void*))_T19;_T18= _T1A(_T1D2,fp);}
n= _T18;_T1B= n;_T1C= - 1;
if(_T1B!=_T1C)goto _TL20;goto eof_failure;_TL20:
# 271
 if(n==c)goto _TL22;{const struct _CycFn*_T1D2=_IO_ungetc;_T1D= _T1D2->call;_T1E= (int(*)(const struct _CycFn*self,int,void*))_T1D;_T1E(_T1D2,n,fp);}goto match_failure;_TL22:
# 275
 nread= nread + 1;goto _TLC;case 42: _T1F= flags;
# 279
if(!_T1F)goto _TL24;goto control_failure;_TL24:
# 281
 flags= 8;goto again;case 108: _T20= flags;_T21= 8 | 64;_T22= ~ _T21;
# 284
if(!(_T20 & _T22))goto _TL26;goto control_failure;_TL26:
# 286
 flags= flags | 1;goto again;case 76: _T23= flags;_T24= 8 | 64;_T25= ~ _T24;
# 289
if(!(_T23 & _T25))goto _TL28;goto control_failure;_TL28:
# 291
 flags= flags | 2;goto again;case 104: _T26= flags;_T27= 8 | 64;_T28= ~ _T27;
# 294
if(!(_T26 & _T28))goto _TL2A;goto control_failure;_TL2A:
# 296
 flags= flags | 4;goto again;case 48: goto _LLE;case 49: _LLE: goto _LL10;case 50: _LL10: goto _LL12;case 51: _LL12: goto _LL14;case 52: _LL14: goto _LL16;case 53: _LL16: goto _LL18;case 54: _LL18: goto _LL1A;case 55: _LL1A: goto _LL1C;case 56: _LL1C: goto _LL1E;case 57: _LL1E: _T29= flags;_T2A= 8 | 64;_T2B= ~ _T2A;
# 309
if(!(_T29 & _T2B))goto _TL2C;goto control_failure;_TL2C:
# 311
 flags= flags | 64;_T2C= width * 10LL;_T2D= c;_T2E= (long long)_T2D;_T2F= _T2C + _T2E;
width= _T2F - 48LL;goto again;case 68:
# 323
 flags= flags | 1;goto _LL22;case 100: _LL22:
# 326
 c= 3;
use_strtoul= (intptr_t)0;
base= 10;goto _LL0;case 105:
# 332
 c= 3;
use_strtoul= (intptr_t)0;
base= 0;goto _LL0;case 79:
# 338
 flags= flags | 1;goto _LL28;case 111: _LL28:
# 341
 c= 3;
use_strtoul= (intptr_t)1;
base= 8;goto _LL0;case 117:
# 347
 c= 3;
use_strtoul= (intptr_t)1;
base= 10;goto _LL0;case 88: goto _LL2E;case 120: _LL2E:
# 354
 flags= flags | 256;
c= 3;
use_strtoul= (intptr_t)1;
base= 16;goto _LL0;case 69: goto _LL32;case 70: _LL32: goto _LL34;case 101: _LL34: goto _LL36;case 102: _LL36: goto _LL38;case 103: _LL38:
# 365
 c= 4;goto _LL0;case 115:
# 369
 c= 2;goto _LL0;case 91:
# 373
 fmt= Cyc___sccl(ccltab,fmt);
flags= flags | 32;
c= 1;goto _LL0;case 99:
# 379
 flags= flags | 32;
c= 0;goto _LL0;case 112: _T30= 16 | 256;
# 384
flags= flags | _T30;
c= 3;
use_strtoul= (intptr_t)1;
base= 16;goto _LL0;case 110:
# 391
 if(!(flags & 8))goto _TL2E;goto _TLC;_TL2E:
# 393
 if(!(flags & 4))goto _TL30;_T31= ap;_T32= _check_fat_subscript(_T31,sizeof(void*),0U);_T33= (void**)_T32;_T34= *_T33;_T35= 
Cyc_va_arg_short_ptr(_T34);_T36= nread;*_T35= (short)_T36;goto _TL31;
_TL30: if(!(flags & 1))goto _TL32;_T37= ap;_T38= _check_fat_subscript(_T37,sizeof(void*),0U);_T39= (void**)_T38;_T3A= *_T39;_T3B= 
Cyc_va_arg_int_ptr(_T3A);_T3C= nread;_T3D= (long)_T3C;*_T3B= (int)_T3D;goto _TL33;
# 398
_TL32: _T3E= ap;_T3F= _check_fat_subscript(_T3E,sizeof(void*),0U);_T40= (void**)_T3F;_T41= *_T40;_T42= Cyc_va_arg_int_ptr(_T41);*_T42= nread;_TL33: _TL31: _T43= & ap;
_fat_ptr_inplace_plus(_T43,sizeof(void*),1);goto _TLC;case 0:
# 406
 nassigned= - 1;goto done;default: _T44= 
# 410
isupper(c);if(!_T44)goto _TL34;
flags= flags | 1;goto _TL35;_TL34: _TL35:
 c= 3;
use_strtoul= (intptr_t)0;
base= 10;goto _LL0;}_LL0:{const struct _CycFn*_T1D2=_IO_peekc;_T46= _T1D2->call;_T47= (int(*)(const struct _CycFn*self,void*))_T46;_T45= _T47(_T1D2,fp);}_T48= - 1;
# 421
if(_T45!=_T48)goto _TL36;goto eof_failure;_TL36: _T49= flags & 32;
# 428
if(_T49!=0)goto _TL38;{const struct _CycFn*_T1D2=_IO_peekc;_T4B= _T1D2->call;_T4C= (int(*)(const struct _CycFn*self,void*))_T4B;_T4A= _T4C(_T1D2,fp);}
n= _T4A;
_TL3A: _T4D= isspace(n);if(_T4D)goto _TL3B;else{goto _TL3C;}
_TL3B:{const struct _CycFn*_T1D2=_IO_getc;_T4F= _T1D2->call;_T50= (int(*)(const struct _CycFn*self,void*))_T4F;_T4E= _T50(_T1D2,fp);}n= _T4E;
nread= nread + 1;{const struct _CycFn*_T1D2=_IO_peekc;_T52= _T1D2->call;_T53= (int(*)(const struct _CycFn*self,void*))_T52;_T51= _T53(_T1D2,fp);}
n= _T51;_T54= n;_T55= - 1;
if(_T54!=_T55)goto _TL3D;goto eof_failure;_TL3D: goto _TL3A;_TL3C: goto _TL39;_TL38: _TL39: _T56= c;_T57= (int)_T56;switch(_T57){case 0:
# 451
 if(width!=0LL)goto _TL40;
width= 1LL;goto _TL41;_TL40: _TL41:
 if(!(flags & 8))goto _TL42;{
long long sum=0LL;
_TL47: if(width > 0LL)goto _TL45;else{goto _TL46;}
_TL45:{const struct _CycFn*_T1D2=_IO_getc;_T59= _T1D2->call;_T5A= (int(*)(const struct _CycFn*self,void*))_T59;_T58= _T5A(_T1D2,fp);}n= _T58;_T5B= n;_T5C= - 1;
if(_T5B!=_T5C)goto _TL48;if(width==0LL)goto _TL48;goto eof_failure;
# 459
_TL48: _T5D= n;_T5E= - 1;if(_T5D!=_T5E)goto _TL4A;
seen_eof= seen_eof + 1;goto _TL46;_TL4A:
# 463
 sum= sum + 1;
width= width + -1;goto _TL47;_TL46: _T5F= sum;
# 466
nread= nread + _T5F;}goto _TL43;
# 468
_TL42:{long long sum=0LL;_T60= ap;_T61= _check_fat_subscript(_T60,sizeof(void*),0U);_T62= (void**)_T61;_T63= *_T62;{
struct _fat_ptr z=Cyc_va_arg_char_ptr(_T63);_T64= & ap;
_fat_ptr_inplace_plus(_T64,sizeof(void*),1);
_TL4F: if(width > 0LL)goto _TL4D;else{goto _TL4E;}
_TL4D:{const struct _CycFn*_T1D2=_IO_getc;_T66= _T1D2->call;_T67= (int(*)(const struct _CycFn*self,void*))_T66;_T65= _T67(_T1D2,fp);}n= _T65;_T68= n;_T69= - 1;
if(_T68!=_T69)goto _TL50;if(width==0LL)goto _TL50;goto eof_failure;
# 475
_TL50: _T6A= n;_T6B= - 1;if(_T6A!=_T6B)goto _TL52;
seen_eof= seen_eof + 1;goto _TL4E;_TL52: _T6C= z;_T6D= _check_fat_subscript(_T6C,sizeof(char),0U);_T6E= (char*)_T6D;_T6F= n;
# 479
*_T6E= (char)_T6F;_T70= & z;
_fat_ptr_inplace_plus(_T70,sizeof(char),1);
sum= sum + 1;
width= width + -1;goto _TL4F;_TL4E: _T71= sum;
# 484
nread= nread + _T71;
nassigned= nassigned + 1;}}_TL43: goto _LL47;case 1:
# 491
 if(width!=0LL)goto _TL54;
width= 4294967295LL;goto _TL55;_TL54: _TL55:
# 494
 if(!(flags & 8))goto _TL56;
n= 0;{const struct _CycFn*_T1D2=_IO_peekc;_T73= _T1D2->call;_T74= (int(*)(const struct _CycFn*self,void*))_T73;_T72= _T74(_T1D2,fp);}{
int c=_T72;
_TL58: _T75= ccltab;_T76= c;_T77= (char)_T76;_T78= (int)_T77;_T79= _check_known_subscript_notnull(_T75,256U,sizeof(char),_T78);_T7A= (char*)_T79;_T7B= *_T7A;if(_T7B)goto _TL59;else{goto _TL5A;}
_TL59: n= n + 1;{const struct _CycFn*_T1D2=_IO_getc;_T7C= _T1D2->call;_T7D= (int(*)(const struct _CycFn*self,void*))_T7C;_T7D(_T1D2,fp);}
# 500
width= width + -1;_T7E= width;if(_T7E!=0LL)goto _TL5B;goto _TL5A;_TL5B:{const struct _CycFn*_T1D2=_IO_peekc;_T80= _T1D2->call;_T81= (int(*)(const struct _CycFn*self,void*))_T80;_T7F= _T81(_T1D2,fp);}
# 502
c= _T7F;_T82= c;_T83= - 1;if(_T82!=_T83)goto _TL5D;
if(n!=0)goto _TL5F;goto eof_failure;_TL5F:
# 505
 seen_eof= seen_eof + 1;goto _TL5A;_TL5D: goto _TL58;_TL5A:
# 509
 if(n!=0)goto _TL61;goto match_failure;_TL61:;}goto _TL57;
# 512
_TL56: _T84= ap;_T85= _check_fat_subscript(_T84,sizeof(void*),0U);_T86= (void**)_T85;_T87= *_T86;_T88= Cyc_va_arg_string_ptr(_T87);{struct _fat_ptr p4=_T88;_T89= & ap;
_fat_ptr_inplace_plus(_T89,sizeof(void*),1);{
struct _fat_ptr p5=p4;{const struct _CycFn*_T1D2=_IO_peekc;_T8B= _T1D2->call;_T8C= (int(*)(const struct _CycFn*self,void*))_T8B;_T8A= _T8C(_T1D2,fp);}{
int c=_T8A;
_TL63: _T8D= ccltab;_T8E= c;_T8F= (char)_T8E;_T90= (int)_T8F;_T91= _check_known_subscript_notnull(_T8D,256U,sizeof(char),_T90);_T92= (char*)_T91;_T93= *_T92;if(_T93)goto _TL64;else{goto _TL65;}
_TL64: _T94= p5;_T95= _get_fat_size(_T94,sizeof(char));if(_T95!=0U)goto _TL66;goto eof_failure;_TL66: _T96= p5;_T97= _T96.curr;_T98= (char*)_T97;_T99= 
# 519
_check_null(_T98);_T9A= c;*_T99= (char)_T9A;_T9B= & p5;
_fat_ptr_inplace_plus(_T9B,sizeof(char),1);{const struct _CycFn*_T1D2=_IO_getc;_T9C= _T1D2->call;_T9D= (int(*)(const struct _CycFn*self,void*))_T9C;_T9D(_T1D2,fp);}
# 522
width= width + -1;_T9E= width;if(_T9E!=0LL)goto _TL68;goto _TL65;_TL68:{const struct _CycFn*_T1D2=_IO_peekc;_TA0= _T1D2->call;_TA1= (int(*)(const struct _CycFn*self,void*))_TA0;_T9F= _TA1(_T1D2,fp);}
# 524
c= _T9F;_TA2= c;_TA3= - 1;if(_TA2!=_TA3)goto _TL6A;_TA4= p5;_TA5= _TA4.curr;_TA6= (char*)_TA5;_TA7= p0;_TA8= _TA7.curr;_TA9= (char*)_TA8;
if(_TA6!=_TA9)goto _TL6C;goto eof_failure;_TL6C:
# 527
 seen_eof= seen_eof + 1;goto _TL65;_TL6A: goto _TL63;_TL65: _TAA= p5;_TAB= _TAA.curr;_TAC= p4;_TAD= _TAC.curr;_TAE= _TAB - _TAD;
# 531
n= _TAE / sizeof(char);
if(n!=0)goto _TL6E;goto match_failure;_TL6E: _TAF= p5;_TB0= 
# 534
_get_fat_size(_TAF,sizeof(char));if(_TB0!=0U)goto _TL70;goto eof_failure;_TL70: _TB1= p5;_TB2= _TB1.curr;_TB3= (char*)_TB2;_TB4= 
# 536
_check_null(_TB3);*_TB4= '\000';
nassigned= nassigned + 1;}}}_TL57: _TB5= n;
# 539
nread= nread + _TB5;goto _LL47;case 2:
# 544
 if(width!=0LL)goto _TL72;
width= 4294967295LL;goto _TL73;_TL72: _TL73:
 if(!(flags & 8))goto _TL74;
n= 0;{const struct _CycFn*_T1D2=_IO_peekc;_TB7= _T1D2->call;_TB8= (int(*)(const struct _CycFn*self,void*))_TB7;_TB6= _TB8(_T1D2,fp);}{
int c=_TB6;
_TL76: _TB9= c;_TBA= (unsigned char)_TB9;_TBB= (int)_TBA;_TBC= isspace(_TBB);if(_TBC)goto _TL78;else{goto _TL77;}
_TL77: n= n + 1;{const struct _CycFn*_T1D2=_IO_getc;_TBD= _T1D2->call;_TBE= (int(*)(const struct _CycFn*self,void*))_TBD;_TBE(_T1D2,fp);}
# 552
width= width + -1;_TBF= width;if(_TBF!=0LL)goto _TL79;goto _TL78;_TL79:{const struct _CycFn*_T1D2=_IO_peekc;_TC1= _T1D2->call;_TC2= (int(*)(const struct _CycFn*self,void*))_TC1;_TC0= _TC2(_T1D2,fp);}
# 554
c= _TC0;_TC3= c;_TC4= - 1;if(_TC3!=_TC4)goto _TL7B;
seen_eof= seen_eof + 1;goto _TL78;_TL7B: goto _TL76;_TL78: _TC5= n;
# 559
nread= nread + _TC5;}goto _TL75;
# 561
_TL74: _TC6= ap;_TC7= _check_fat_subscript(_TC6,sizeof(void*),0U);_TC8= (void**)_TC7;_TC9= *_TC8;{struct _fat_ptr p2=Cyc_va_arg_string_ptr(_TC9);_TCA= & ap;
_fat_ptr_inplace_plus(_TCA,sizeof(void*),1);{
struct _fat_ptr p3=p2;{const struct _CycFn*_T1D2=_IO_peekc;_TCC= _T1D2->call;_TCD= (int(*)(const struct _CycFn*self,void*))_TCC;_TCB= _TCD(_T1D2,fp);}{
int c=_TCB;
_TL7D: _TCE= c;_TCF= (unsigned char)_TCE;_TD0= (int)_TCF;_TD1= isspace(_TD0);if(_TD1)goto _TL7F;else{goto _TL7E;}
_TL7E:{const struct _CycFn*_T1D2=_IO_getc;_TD3= _T1D2->call;_TD4= (int(*)(const struct _CycFn*self,void*))_TD3;_TD2= _TD4(_T1D2,fp);}c= _TD2;_TD5= p3;_TD6= 
_get_fat_size(_TD5,sizeof(char));if(_TD6!=0U)goto _TL80;goto eof_failure;_TL80: _TD7= p3;_TD8= _TD7.curr;_TD9= (char*)_TD8;_TDA= 
# 569
_check_null(_TD9);_TDB= c;*_TDA= (char)_TDB;_TDC= & p3;
_fat_ptr_inplace_plus(_TDC,sizeof(char),1);
width= width + -1;_TDD= width;if(_TDD!=0LL)goto _TL82;goto _TL7F;_TL82:{const struct _CycFn*_T1D2=_IO_peekc;_TDF= _T1D2->call;_TE0= (int(*)(const struct _CycFn*self,void*))_TDF;_TDE= _TE0(_T1D2,fp);}
# 573
c= _TDE;_TE1= c;_TE2= - 1;if(_TE1!=_TE2)goto _TL84;
seen_eof= seen_eof + 1;goto _TL7F;_TL84: goto _TL7D;_TL7F: _TE3= p3;_TE4= 
# 578
_get_fat_size(_TE3,sizeof(char));if(_TE4!=0U)goto _TL86;goto eof_failure;_TL86: _TE5= p3;_TE6= _TE5.curr;_TE7= (char*)_TE6;_TE8= 
# 580
_check_null(_TE7);*_TE8= '\000';_TE9= p3;_TEA= _TE9.curr;_TEB= p2;_TEC= _TEB.curr;_TED= _TEA - _TEC;_TEE= _TED / sizeof(char);
nread= nread + _TEE;
nassigned= nassigned + 1;}}}_TL75: goto _TLC;case 3:
# 588
 if(width==0LL)goto _TL8A;else{goto _TL8B;}_TL8B: _TEF= width;_TF0= sizeof(buf);_TF1= _TF0 - 1U;_TF2= (long long)_TF1;if(_TEF > _TF2)goto _TL8A;else{goto _TL88;}
_TL8A: _TF3= sizeof(buf);_TF4= _TF3 - 1U;width= (long long)_TF4;goto _TL89;_TL88: _TL89: _TF5= 64 | 128;_TF6= _TF5 | 512;
flags= flags | _TF6;_TF7= buf;
p= _tag_fat(_TF7,sizeof(char),351U);_TL8F: if(width!=0LL)goto _TL8D;else{goto _TL8E;}
_TL8D:{const struct _CycFn*_T1D2=_IO_peekc;_TF9= _T1D2->call;_TFA= (int(*)(const struct _CycFn*self,void*))_TF9;_TF8= _TFA(_T1D2,fp);}_TFB= (unsigned char)_TF8;c= (int)_TFB;_TFC= c;_TFD= (int)_TFC;switch(_TFD){case 48:
# 611
 if(base!=0)goto _TL91;
base= 8;
flags= flags | 256;goto _TL92;_TL91: _TL92:
# 615
 if(!(flags & 512))goto _TL93;_TFE= 64 | 512;_TFF= _TFE | 128;_T100= ~ _TFF;
flags= flags & _T100;goto _TL94;
# 618
_TL93: _T101= 64 | 256;_T102= _T101 | 128;_T103= ~ _T102;flags= flags & _T103;_TL94: goto ok;case 49: goto _LL5A;case 50: _LL5A: goto _LL5C;case 51: _LL5C: goto _LL5E;case 52: _LL5E: goto _LL60;case 53: _LL60: goto _LL62;case 54: _LL62: goto _LL64;case 55: _LL64: _T104= basefix;_T105= base;_T106= _check_known_subscript_notnull(_T104,17U,sizeof(short),_T105);_T107= (short*)_T106;_T108= *_T107;
# 629
base= (int)_T108;_T109= 64 | 256;_T10A= _T109 | 128;_T10B= ~ _T10A;
flags= flags & _T10B;goto ok;case 56: goto _LL68;case 57: _LL68: _T10C= basefix;_T10D= base;_T10E= _check_known_subscript_notnull(_T10C,17U,sizeof(short),_T10D);_T10F= (short*)_T10E;_T110= *_T10F;
# 636
base= (int)_T110;
if(base > 8)goto _TL95;goto _LL54;_TL95: _T111= 64 | 256;_T112= _T111 | 128;_T113= ~ _T112;
# 639
flags= flags & _T113;goto ok;case 65: goto _LL6C;case 66: _LL6C: goto _LL6E;case 67: _LL6E: goto _LL70;case 68: _LL70: goto _LL72;case 69: _LL72: goto _LL74;case 70: _LL74: goto _LL76;case 97: _LL76: goto _LL78;case 98: _LL78: goto _LL7A;case 99: _LL7A: goto _LL7C;case 100: _LL7C: goto _LL7E;case 101: _LL7E: goto _LL80;case 102: _LL80:
# 656
 if(base > 10)goto _TL97;goto _LL54;_TL97: _T114= 64 | 256;_T115= _T114 | 128;_T116= ~ _T115;
# 658
flags= flags & _T116;goto ok;case 43: goto _LL84;case 45: _LL84:
# 664
 if(!(flags & 64))goto _TL99;_T117= ~ 64;
flags= flags & _T117;goto ok;_TL99: goto _LL54;case 120: goto _LL88;case 88: _LL88:
# 673
 if(!(flags & 256))goto _TL9B;_T118= p;_T119= - 1;_T11A= _fat_ptr_plus(_T118,sizeof(char),_T119);_T11B= _T11A.curr;_T11C= (char*)_T11B;_T11D= buf;if(_T11C!=_T11D)goto _TL9B;
base= 16;_T11E= ~ 256;
flags= flags & _T11E;goto ok;_TL9B: goto _LL54;default: goto _LL54;}_LL54: goto _TL8E;
# 689
ok: _T11F= & p;{struct _fat_ptr _T1D2=
# 693
_fat_ptr_inplace_plus_post(_T11F,sizeof(char),1);_T120= _check_fat_subscript(_T1D2,sizeof(char),0U);_T121= (char*)_T120;{char _T1D3=*_T121;_T122= c;{char _T1D4=(char)_T122;_T123= _get_fat_size(_T1D2,sizeof(char));if(_T123!=1U)goto _TL9D;if(_T1D3!=0)goto _TL9D;if(_T1D4==0)goto _TL9D;_throw_arraybounds();goto _TL9E;_TL9D: _TL9E: _T124= _T1D2.curr;_T125= (char*)_T124;*_T125= _T1D4;}}}{const struct _CycFn*_T1D2=_IO_getc;_T126= _T1D2->call;_T127= (int(*)(const struct _CycFn*self,void*))_T126;_T127(_T1D2,fp);}{const struct _CycFn*_T1D2=_IO_peekc;_T129= _T1D2->call;_T12A= (int(*)(const struct _CycFn*self,void*))_T129;_T128= _T12A(_T1D2,fp);}_T12B= - 1;
# 695
if(_T128!=_T12B)goto _TL9F;
seen_eof= seen_eof + 1;goto _TL8E;_TL9F:
# 591
 width= width + -1;goto _TL8F;_TL8E:
# 706
 if(!(flags & 128))goto _TLA1;_T12C= p;_T12D= _T12C.curr;_T12E= (char*)_T12D;_T12F= buf;
if(_T12E <= _T12F)goto _TLA3;_T130= & p;
_fat_ptr_inplace_plus(_T130,sizeof(char),-1);{const struct _CycFn*_T1D2=_IO_ungetc;_T131= _T1D2->call;_T132= (int(*)(const struct _CycFn*self,int,void*))_T131;_T133= p;_T134= _check_fat_subscript(_T133,sizeof(char),0U);_T135= (char*)_T134;_T136= *_T135;_T137= (int)_T136;_T138= fp;_T132(_T1D2,_T137,_T138);}goto _TLA4;_TLA3: _TLA4: goto match_failure;_TLA1: _T139= p;_T13A= - 1;_T13B= _check_fat_subscript(_T139,sizeof(char),_T13A);_T13C= (char*)_T13B;_T13D= *_T13C;
# 713
c= (int)_T13D;
if(c==120)goto _TLA7;else{goto _TLA8;}_TLA8: if(c==88)goto _TLA7;else{goto _TLA5;}
_TLA7: _T13E= & p;_fat_ptr_inplace_plus(_T13E,sizeof(char),-1);{const struct _CycFn*_T1D2=_IO_ungetc;_T13F= _T1D2->call;_T140= (int(*)(const struct _CycFn*self,int,void*))_T13F;_T140(_T1D2,c,fp);}goto _TLA6;_TLA5: _TLA6: _T141= flags & 8;
# 718
if(_T141!=0)goto _TLA9;{
unsigned long res;{struct _fat_ptr _T1D2=p;_T142= _T1D2.curr;_T143= (char*)_T142;{char _T1D3=*_T143;char _T1D4='\000';_T144= _get_fat_size(_T1D2,sizeof(char));if(_T144!=1U)goto _TLAB;if(_T1D3!=0)goto _TLAB;if(_T1D4==0)goto _TLAB;_throw_arraybounds();goto _TLAC;_TLAB: _TLAC: _T145= _T1D2.curr;_T146= (char*)_T145;*_T146= _T1D4;}}_T147= use_strtoul;
# 722
if(!_T147)goto _TLAD;
res= strtoul(buf,0,base);goto _TLAE;
# 725
_TLAD: _T148= strtol(buf,0,base);res= (unsigned long)_T148;_TLAE:
 if(!(flags & 16))goto _TLAF;_T149= ap;_T14A= _T149.curr;_T14B= (void**)_T14A;_T14C= *_T14B;_T14D= 
Cyc_va_arg_int_ptr(_T14C);_T14E= res;*_T14D= (int)_T14E;goto _TLB0;
_TLAF: if(!(flags & 4))goto _TLB1;_T14F= ap;_T150= _T14F.curr;_T151= (void**)_T150;_T152= *_T151;_T153= 
Cyc_va_arg_short_ptr(_T152);_T154= res;*_T153= (short)_T154;goto _TLB2;
_TLB1: if(!(flags & 1))goto _TLB3;_T155= ap;_T156= _T155.curr;_T157= (void**)_T156;_T158= *_T157;_T159= 
Cyc_va_arg_int_ptr(_T158);_T15A= res;*_T159= (int)_T15A;goto _TLB4;
# 733
_TLB3: _T15B= ap;_T15C= _T15B.curr;_T15D= (void**)_T15C;_T15E= *_T15D;_T15F= Cyc_va_arg_int_ptr(_T15E);_T160= res;*_T15F= (int)_T160;_TLB4: _TLB2: _TLB0: _T161= & ap;
_fat_ptr_inplace_plus(_T161,sizeof(void*),1);
nassigned= nassigned + 1;}goto _TLAA;_TLA9: _TLAA: _T162= p;_T163= _T162.curr;_T164= buf;_T165= 
# 737
_tag_fat(_T164,sizeof(char),351U);_T166= _T165.curr;_T167= _T163 - _T166;_T168= _T167 / sizeof(char);nread= nread + _T168;goto _LL47;case 4:
# 742
 if(width==0LL)goto _TLB7;else{goto _TLB8;}_TLB8: _T169= width;_T16A= sizeof(buf);_T16B= _T16A - 1U;_T16C= (long long)_T16B;if(_T169 > _T16C)goto _TLB7;else{goto _TLB5;}
_TLB7: _T16D= sizeof(buf);_T16E= _T16D - 1U;width= (long long)_T16E;goto _TLB6;_TLB5: _TLB6: _T16F= 64 | 128;_T170= _T16F | 256;_T171= _T170 | 512;
flags= flags | _T171;_T172= buf;
p= _tag_fat(_T172,sizeof(char),351U);_TLBC: if(width!=0LL)goto _TLBA;else{goto _TLBB;}
_TLBA:{const struct _CycFn*_T1D2=_IO_peekc;_T174= _T1D2->call;_T175= (int(*)(const struct _CycFn*self,void*))_T174;_T173= _T175(_T1D2,fp);}c= _T173;_T176= c;_T177= (int)_T176;switch(_T177){case 48: goto _LL8F;case 49: _LL8F: goto _LL91;case 50: _LL91: goto _LL93;case 51: _LL93: goto _LL95;case 52: _LL95: goto _LL97;case 53: _LL97: goto _LL99;case 54: _LL99: goto _LL9B;case 55: _LL9B: goto _LL9D;case 56: _LL9D: goto _LL9F;case 57: _LL9F: _T178= 64 | 128;_T179= ~ _T178;
# 762
flags= flags & _T179;goto fok;case 43: goto _LLA3;case 45: _LLA3:
# 767
 if(!(flags & 64))goto _TLBE;_T17A= ~ 64;
flags= flags & _T17A;goto fok;_TLBE: goto _LL8B;case 46:
# 773
 if(!(flags & 256))goto _TLC0;_T17B= 64 | 256;_T17C= ~ _T17B;
flags= flags & _T17C;goto fok;_TLC0: goto _LL8B;case 101: goto _LLA9;case 69: _LLA9: _T17D= flags;_T17E= 128 | 512;_T17F= _T17D & _T17E;
# 781
if(_T17F!=512)goto _TLC2;_T180= flags;_T181= 512 | 256;_T182= ~ _T181;_T183= _T180 & _T182;_T184= _T183 | 64;
flags= _T184 | 128;goto fok;_TLC2: goto _LL8B;default: goto _LL8B;}_LL8B: goto _TLBB;
# 790
fok: _T185= & p;{struct _fat_ptr _T1D2=
_fat_ptr_inplace_plus_post(_T185,sizeof(char),1);_T186= _check_fat_subscript(_T1D2,sizeof(char),0U);_T187= (char*)_T186;{char _T1D3=*_T187;_T188= c;{char _T1D4=(char)_T188;_T189= _get_fat_size(_T1D2,sizeof(char));if(_T189!=1U)goto _TLC4;if(_T1D3!=0)goto _TLC4;if(_T1D4==0)goto _TLC4;_throw_arraybounds();goto _TLC5;_TLC4: _TLC5: _T18A= _T1D2.curr;_T18B= (char*)_T18A;*_T18B= _T1D4;}}}{const struct _CycFn*_T1D2=_IO_getc;_T18C= _T1D2->call;_T18D= (int(*)(const struct _CycFn*self,void*))_T18C;_T18D(_T1D2,fp);}{const struct _CycFn*_T1D2=_IO_peekc;_T18F= _T1D2->call;_T190= (int(*)(const struct _CycFn*self,void*))_T18F;_T18E= _T190(_T1D2,fp);}_T191= - 1;
# 793
if(_T18E!=_T191)goto _TLC6;
seen_eof= seen_eof + 1;goto _TLBB;_TLC6:
# 745
 width= width + -1;goto _TLBC;_TLBB:
# 803
 if(!(flags & 128))goto _TLC8;
if(!(flags & 512))goto _TLCA;
# 806
_TLCC: _T192= p;_T193= _T192.curr;_T194= (char*)_T193;_T195= buf;if(_T194 > _T195)goto _TLCD;else{goto _TLCE;}
_TLCD: _T196= & p;_fat_ptr_inplace_plus(_T196,sizeof(char),-1);{const struct _CycFn*_T1D2=_IO_ungetc;_T197= _T1D2->call;_T198= (int(*)(const struct _CycFn*self,int,void*))_T197;_T199= p;_T19A= _check_fat_subscript(_T199,sizeof(char),0U);_T19B= (char*)_T19A;_T19C= *_T19B;_T19D= (int)_T19C;_T19E= fp;_T198(_T1D2,_T19D,_T19E);}goto _TLCC;_TLCE: goto match_failure;_TLCA: _T19F= & p;
# 813
_fat_ptr_inplace_plus(_T19F,sizeof(char),-1);_T1A0= p;_T1A1= _check_fat_subscript(_T1A0,sizeof(char),0U);_T1A2= (char*)_T1A1;_T1A3= *_T1A2;
c= (int)_T1A3;
if(c==101)goto _TLCF;if(c==69)goto _TLCF;{const struct _CycFn*_T1D2=_IO_ungetc;_T1A4= _T1D2->call;_T1A5= (int(*)(const struct _CycFn*self,int,void*))_T1A4;_T1A5(_T1D2,c,fp);}_T1A6= & p;
# 817
_fat_ptr_inplace_plus(_T1A6,sizeof(char),-1);_T1A7= p;_T1A8= _check_fat_subscript(_T1A7,sizeof(char),0U);_T1A9= (char*)_T1A8;_T1AA= *_T1A9;
c= (int)_T1AA;goto _TLD0;_TLCF: _TLD0:{const struct _CycFn*_T1D2=_IO_ungetc;_T1AB= _T1D2->call;_T1AC= (int(*)(const struct _CycFn*self,int,void*))_T1AB;_T1AC(_T1D2,c,fp);}goto _TLC9;_TLC8: _TLC9: _T1AD= flags & 8;
# 822
if(_T1AD!=0)goto _TLD1;{
double res;{struct _fat_ptr _T1D2=p;_T1AE= _check_fat_subscript(_T1D2,sizeof(char),0U);_T1AF= (char*)_T1AE;{char _T1D3=*_T1AF;char _T1D4='\000';_T1B0= _get_fat_size(_T1D2,sizeof(char));if(_T1B0!=1U)goto _TLD3;if(_T1D3!=0)goto _TLD3;if(_T1D4==0)goto _TLD3;_throw_arraybounds();goto _TLD4;_TLD3: _TLD4: _T1B1= _T1D2.curr;_T1B2= (char*)_T1B1;*_T1B2= _T1D4;}}_T1B3= buf;_T1B4= (const char*)_T1B3;
# 825
res= atof(_T1B4);
if(!(flags & 1))goto _TLD5;_T1B5= ap;_T1B6= _check_fat_subscript(_T1B5,sizeof(void*),0U);_T1B7= (void**)_T1B6;_T1B8= *_T1B7;_T1B9= 
Cyc_va_arg_double_ptr(_T1B8);*_T1B9= res;goto _TLD6;
# 829
_TLD5: _T1BA= ap;_T1BB= _check_fat_subscript(_T1BA,sizeof(void*),0U);_T1BC= (void**)_T1BB;_T1BD= *_T1BC;_T1BE= Cyc_va_arg_float_ptr(_T1BD);_T1BF= res;*_T1BE= (float)_T1BF;_TLD6: _T1C0= & ap;
_fat_ptr_inplace_plus(_T1C0,sizeof(void*),1);
nassigned= nassigned + 1;}goto _TLD2;_TLD1: _TLD2: _T1C1= p;_T1C2= _T1C1.curr;_T1C3= buf;_T1C4= 
# 833
_tag_fat(_T1C3,sizeof(char),351U);_T1C5= _T1C4.curr;_T1C6= _T1C2 - _T1C5;_T1C7= _T1C6 / sizeof(char);nread= nread + _T1C7;goto _LL47;default:{struct Cyc_Core_Impossible_exn_struct*_T1D2=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T1D2->tag= Cyc_Core_Impossible;
# 836
({__typeof__(_tag_fat("scanf3",sizeof(char),7U))_T1D3=_tag_fat("scanf3",sizeof(char),7U);_T1D2->f1= _T1D3;});_T1C8= (struct Cyc_Core_Impossible_exn_struct*)_T1D2;}_T1C9= (void*)_T1C8;_rethrow(_T1C9);}_LL47: _TLC: goto _TLF;_TLE:
# 840
 eof_failure:
 seen_eof= seen_eof + 1;
# 843
if(nassigned!=0)goto _TLD7;
nassigned= - 1;goto _TLD8;_TLD7: _TLD8:
 control_failure:
 match_failure: _T1CA= errp;_T1CB= (uintptr_t)_T1CA;
if(!_T1CB)goto _TLD9;_T1CC= errp;
*_T1CC= *_T1CC | 2;goto _TLDA;_TLD9: _TLDA:
 done: _T1CD= errp;_T1CE= (uintptr_t)_T1CD;
if(!_T1CE)goto _TLDB;_T1CF= seen_eof;if(!_T1CF)goto _TLDB;_T1D0= errp;
*_T1D0= *_T1D0 | 1;goto _TLDC;_TLDB: _TLDC: _T1D1= nassigned;
return _T1D1;}}
# 861
static struct _fat_ptr Cyc___sccl(char*tab,struct _fat_ptr fmt){struct _fat_ptr*_T0;struct _fat_ptr _T1;unsigned char*_T2;const char*_T3;char _T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;unsigned char*_T7;const char*_T8;char _T9;char*_TA;int _TB;int _TC;struct _fat_ptr _TD;int _TE;struct _fat_ptr _TF;char*_T10;int _T11;char*_T12;char*_T13;int _T14;struct _fat_ptr*_T15;struct _fat_ptr _T16;unsigned char*_T17;const char*_T18;char _T19;int _T1A;int _T1B;struct _fat_ptr _T1C;int _T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;unsigned char*_T20;const char*_T21;char _T22;struct _fat_ptr*_T23;char*_T24;int _T25;char*_T26;char*_T27;int _T28;struct _fat_ptr _T29;
# 864
int c;int n;int v;_T0= & fmt;_T1= 
# 867
_fat_ptr_inplace_plus_post(_T0,sizeof(char),1);_T2= _check_fat_subscript(_T1,sizeof(char),0U);_T3= (const char*)_T2;_T4= *_T3;c= (int)_T4;
if(c!=94)goto _TLDD;
v= 1;_T5= & fmt;_T6= 
_fat_ptr_inplace_plus_post(_T5,sizeof(char),1);_T7= _check_fat_subscript(_T6,sizeof(char),0U);_T8= (const char*)_T7;_T9= *_T8;c= (int)_T9;goto _TLDE;
# 872
_TLDD: v= 0;_TLDE:
# 874
 n= 0;_TLE2: if(n < 256)goto _TLE0;else{goto _TLE1;}
_TLE0: _TA= tab;_TB= n;_TC= v;_TA[_TB]= (char)_TC;
# 874
n= n + 1;goto _TLE2;_TLE1:
# 876
 if(c!=0)goto _TLE3;_TD= fmt;_TE= - 1;_TF= 
_fat_ptr_plus(_TD,sizeof(char),_TE);return _TF;_TLE3:
# 886
 v= 1 - v;_TLE8:
 if(1)goto _TLE6;else{goto _TLE7;}
_TLE6: _T10= tab;_T11= c;_T12= _check_known_subscript_notnull(_T10,256U,sizeof(char),_T11);_T13= (char*)_T12;_T14= v;*_T13= (char)_T14;
doswitch: _T15= & fmt;_T16= 
_fat_ptr_inplace_plus_post(_T15,sizeof(char),1);_T17= _check_fat_subscript(_T16,sizeof(char),0U);_T18= (const char*)_T17;_T19= *_T18;n= (int)_T19;_T1A= n;_T1B= (int)_T1A;switch(_T1B){case 0: _T1C= fmt;_T1D= - 1;_T1E= 
# 893
_fat_ptr_plus(_T1C,sizeof(char),_T1D);return _T1E;case 45: _T1F= fmt;_T20= _check_fat_subscript(_T1F,sizeof(char),0U);_T21= (const char*)_T20;_T22= *_T21;
# 914
n= (int)_T22;
if(n==93)goto _TLEC;else{goto _TLED;}_TLED: if(n < c)goto _TLEC;else{goto _TLEA;}
_TLEC: c= 45;goto _LL0;_TLEA: _T23= & fmt;
# 919
_fat_ptr_inplace_plus(_T23,sizeof(char),1);
# 921
_TLEE: _T24= tab;c= c + 1;_T25= c;_T26= _check_known_subscript_notnull(_T24,256U,sizeof(char),_T25);_T27= (char*)_T26;_T28= v;*_T27= (char)_T28;
# 920
if(c < n)goto _TLEE;else{goto _TLEF;}_TLEF: goto doswitch;goto _LL0;case 93: _T29= fmt;
# 940
return _T29;default:
# 943
 c= n;goto _LL0;}_LL0: goto _TLE8;_TLE7:;}
# 952
static int Cyc_string_getc(struct _fat_ptr*sptr){struct _fat_ptr*_T0;struct _fat_ptr _T1;unsigned char*_T2;char*_T3;struct _fat_ptr _T4;unsigned _T5;struct _fat_ptr _T6;unsigned char*_T7;const char*_T8;char _T9;int _TA;int _TB;struct _fat_ptr*_TC;struct _fat_ptr _TD;char _TE;int _TF;
char c;_T0= sptr;{
struct _fat_ptr s=*_T0;_T1= s;_T2= _T1.curr;_T3= (char*)_T2;
if(_T3==0)goto _TLF2;else{goto _TLF4;}_TLF4: _T4= s;_T5= _get_fat_size(_T4,sizeof(char));if(_T5==0U)goto _TLF2;else{goto _TLF3;}_TLF3: _T6= s;_T7= _T6.curr;_T8= (const char*)_T7;c= _T8[0];_T9= c;_TA= (int)_T9;if(_TA==0)goto _TLF2;else{goto _TLF0;}
_TLF2: _TB= - 1;return _TB;_TLF0: _TC= sptr;_TD= s;
({__typeof__(_fat_ptr_plus(_TD,sizeof(char),1))_T10=_fat_ptr_plus(_TD,sizeof(char),1);*_TC= _T10;});_TE= c;_TF= (int)_TE;
return _TF;}}
# 961
static int Cyc_string_ungetc(int ignore,struct _fat_ptr*sptr){struct _fat_ptr*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;int _T3;_T0= sptr;_T1= sptr;_T2= *_T1;_T3= - 1;
({__typeof__(_fat_ptr_plus(_T2,sizeof(char),_T3))_T4=_fat_ptr_plus(_T2,sizeof(char),_T3);*_T0= _T4;});
# 964
return 0;}
# 967
static int Cyc_string_peekc(struct _fat_ptr*sptr){struct _fat_ptr*_T0;struct _fat_ptr _T1;unsigned char*_T2;char*_T3;struct _fat_ptr _T4;unsigned _T5;struct _fat_ptr _T6;unsigned char*_T7;const char*_T8;char _T9;int _TA;int _TB;char _TC;int _TD;
char c;_T0= sptr;{
struct _fat_ptr s=*_T0;_T1= s;_T2= _T1.curr;_T3= (char*)_T2;
if(_T3==0)goto _TLF7;else{goto _TLF9;}_TLF9: _T4= s;_T5= _get_fat_size(_T4,sizeof(char));if(_T5==0U)goto _TLF7;else{goto _TLF8;}_TLF8: _T6= s;_T7= _T6.curr;_T8= (const char*)_T7;c= _T8[0];_T9= c;_TA= (int)_T9;if(_TA==0)goto _TLF7;else{goto _TLF5;}
_TLF7: _TB= - 1;return _TB;_TLF5: _TC= c;_TD= (int)_TC;
return _TD;}}static int Cyc_string_getc(struct _fat_ptr*);static int Cyc_string_getc__entry(const struct _CycFn*self,void*a0){return Cyc_string_getc((struct _fat_ptr*)a0);}static const struct _CycFn Cyc_string_getc__fn={(void(*)(void))Cyc_string_getc__entry,(void(*)(void))Cyc_string_getc};static int Cyc_string_ungetc(int,struct _fat_ptr*);static int Cyc_string_ungetc__entry(const struct _CycFn*self,int a0,void*a1){return Cyc_string_ungetc(a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_string_ungetc__fn={(void(*)(void))Cyc_string_ungetc__entry,(void(*)(void))Cyc_string_ungetc};static int Cyc_string_peekc(struct _fat_ptr*);static int Cyc_string_peekc__entry(const struct _CycFn*self,void*a0){return Cyc_string_peekc((struct _fat_ptr*)a0);}static const struct _CycFn Cyc_string_peekc__fn={(void(*)(void))Cyc_string_peekc__entry,(void(*)(void))Cyc_string_peekc};
# 975
int Cyc_vsscanf(struct _fat_ptr src1,struct _fat_ptr fmt,struct _fat_ptr ap){struct _fat_ptr _T0;const struct _CycFn*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;struct _fat_ptr*_T4;struct _fat_ptr*_T5;void*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;int*_T9;int _TA;_T0= src1;{
# 978
struct _fat_ptr src=_T0;
int err=0;_T1= & Cyc_string_getc__fn;_T2= & Cyc_string_ungetc__fn;_T3= & Cyc_string_peekc__fn;_T4= & src;_T5= (struct _fat_ptr*)_T4;_T6= (void*)_T5;_T7= fmt;_T8= ap;_T9= & err;_TA= 
Cyc__IO_vfscanf(_T1,_T2,_T3,_T6,_T7,_T8,_T9);return _TA;}}
# 983
int Cyc_sscanf(struct _fat_ptr src,struct _fat_ptr fmt,struct _fat_ptr ap){int _T0;_T0= 
# 986
Cyc_vsscanf(src,fmt,ap);return _T0;}
# 989
int Cyc_peekc(struct Cyc___cycFILE*stream){int _T0;
int c=Cyc_fgetc(stream);
Cyc_ungetc(c,stream);_T0= c;
return _T0;}extern int Cyc_getc(struct Cyc___cycFILE*);int  __attribute__((weak )) Cyc_getc__entry(const struct _CycFn*self,void*a0){return Cyc_getc((struct Cyc___cycFILE*)a0);}const struct _CycFn Cyc_getc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_getc__entry,(void(*)(void))Cyc_getc};extern int Cyc_ungetc(int,struct Cyc___cycFILE*);int  __attribute__((weak )) Cyc_ungetc__entry(const struct _CycFn*self,int a0,void*a1){return Cyc_ungetc(a0,(struct Cyc___cycFILE*)a1);}const struct _CycFn Cyc_ungetc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_ungetc__entry,(void(*)(void))Cyc_ungetc};int  __attribute__((weak )) Cyc_peekc__entry(const struct _CycFn*self,void*a0){return Cyc_peekc((struct Cyc___cycFILE*)a0);}const struct _CycFn Cyc_peekc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_peekc__entry,(void(*)(void))Cyc_peekc};
# 995
int Cyc_vfscanf(struct Cyc___cycFILE*stream,struct _fat_ptr fmt,struct _fat_ptr ap){const struct _CycFn*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc___cycFILE*_T3;void*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;int*_T7;int _T8;
# 998
int err=0;_T0= & Cyc_getc__fn;_T1= & Cyc_ungetc__fn;_T2= & Cyc_peekc__fn;_T3= stream;_T4= (void*)_T3;_T5= fmt;_T6= ap;_T7= & err;_T8= 
Cyc__IO_vfscanf(_T0,_T1,_T2,_T4,_T5,_T6,_T7);return _T8;}
# 1002
int Cyc_fscanf(struct Cyc___cycFILE*stream,struct _fat_ptr fmt,struct _fat_ptr ap){int _T0;_T0= 
# 1005
Cyc_vfscanf(stream,fmt,ap);return _T0;}
# 1008
int Cyc_scanf(struct _fat_ptr fmt,struct _fat_ptr ap){int _T0;_T0= 
# 1011
Cyc_vfscanf(Cyc_stdin,fmt,ap);return _T0;}
