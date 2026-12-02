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
int Cyc__IO_vfscanf(const struct _CycFn*_IO_getc,const struct _CycFn*_IO_ungetc,const struct _CycFn*_IO_peekc,void*fp,struct _fat_ptr fmt0,struct _fat_ptr ap,int*errp){char*_T0;unsigned _T1;char*_T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;unsigned char*_T5;const char*_T6;char _T7;int _T8;int _T9;void(*_TA)(void);void*(*_TB)(const struct _CycFn*self,void*);void*_TC;long _TD;int _TE;int _TF;int _T10;void(*_T11)(void);void*(*_T12)(const struct _CycFn*self,void*,void*);int _T13;long _T14;void*_T15;void*_T16;struct _fat_ptr*_T17;struct _fat_ptr _T18;unsigned char*_T19;const char*_T1A;char _T1B;int _T1C;int _T1D;int _T1E;void(*_T1F)(void);void*(*_T20)(const struct _CycFn*self,void*);void*_T21;long _T22;int _T23;int _T24;void(*_T25)(void);void*(*_T26)(const struct _CycFn*self,void*,void*);int _T27;long _T28;void*_T29;void*_T2A;int _T2B;int _T2C;int _T2D;int _T2E;int _T2F;int _T30;int _T31;int _T32;int _T33;int _T34;int _T35;int _T36;int _T37;long long _T38;int _T39;long long _T3A;long long _T3B;int _T3C;struct _fat_ptr _T3D;unsigned char*_T3E;void**_T3F;void*_T40;short*_T41;int _T42;struct _fat_ptr _T43;unsigned char*_T44;void**_T45;void*_T46;int*_T47;struct _fat_ptr _T48;unsigned char*_T49;void**_T4A;void*_T4B;int*_T4C;struct _fat_ptr*_T4D;int _T4E;int _T4F;void(*_T50)(void);void*(*_T51)(const struct _CycFn*self,void*);void*_T52;long _T53;int _T54;int _T55;int _T56;void(*_T57)(void);void*(*_T58)(const struct _CycFn*self,void*);void*_T59;long _T5A;int _T5B;int _T5C;void(*_T5D)(void);void*(*_T5E)(const struct _CycFn*self,void*);void*_T5F;long _T60;int _T61;void(*_T62)(void);void*(*_T63)(const struct _CycFn*self,void*);void*_T64;long _T65;int _T66;int _T67;int _T68;int _T69;int _T6A;void(*_T6B)(void);void*(*_T6C)(const struct _CycFn*self,void*);void*_T6D;long _T6E;int _T6F;int _T70;int _T71;int _T72;long long _T73;struct _fat_ptr _T74;unsigned char*_T75;void**_T76;void*_T77;struct _fat_ptr*_T78;int _T79;void(*_T7A)(void);void*(*_T7B)(const struct _CycFn*self,void*);void*_T7C;long _T7D;int _T7E;int _T7F;int _T80;int _T81;struct _fat_ptr _T82;unsigned char*_T83;char*_T84;int _T85;struct _fat_ptr*_T86;long long _T87;int _T88;void(*_T89)(void);void*(*_T8A)(const struct _CycFn*self,void*);void*_T8B;long _T8C;char*_T8D;int _T8E;char _T8F;int _T90;char*_T91;char*_T92;char _T93;int _T94;void(*_T95)(void);void*(*_T96)(const struct _CycFn*self,void*);long long _T97;int _T98;void(*_T99)(void);void*(*_T9A)(const struct _CycFn*self,void*);void*_T9B;long _T9C;int _T9D;int _T9E;struct _fat_ptr _T9F;unsigned char*_TA0;void**_TA1;void*_TA2;struct _fat_ptr _TA3;struct _fat_ptr*_TA4;int _TA5;void(*_TA6)(void);void*(*_TA7)(const struct _CycFn*self,void*);void*_TA8;long _TA9;char*_TAA;int _TAB;char _TAC;int _TAD;char*_TAE;char*_TAF;char _TB0;int _TB1;struct _fat_ptr _TB2;unsigned _TB3;struct _fat_ptr _TB4;unsigned char*_TB5;char*_TB6;char*_TB7;int _TB8;struct _fat_ptr*_TB9;void(*_TBA)(void);void*(*_TBB)(const struct _CycFn*self,void*);long long _TBC;int _TBD;void(*_TBE)(void);void*(*_TBF)(const struct _CycFn*self,void*);void*_TC0;long _TC1;int _TC2;int _TC3;struct _fat_ptr _TC4;unsigned char*_TC5;char*_TC6;struct _fat_ptr _TC7;unsigned char*_TC8;char*_TC9;struct _fat_ptr _TCA;unsigned char*_TCB;struct _fat_ptr _TCC;unsigned char*_TCD;int _TCE;struct _fat_ptr _TCF;unsigned _TD0;struct _fat_ptr _TD1;unsigned char*_TD2;char*_TD3;char*_TD4;int _TD5;int _TD6;void(*_TD7)(void);void*(*_TD8)(const struct _CycFn*self,void*);void*_TD9;long _TDA;int _TDB;unsigned char _TDC;int _TDD;int _TDE;void(*_TDF)(void);void*(*_TE0)(const struct _CycFn*self,void*);long long _TE1;int _TE2;void(*_TE3)(void);void*(*_TE4)(const struct _CycFn*self,void*);void*_TE5;long _TE6;int _TE7;int _TE8;int _TE9;struct _fat_ptr _TEA;unsigned char*_TEB;void**_TEC;void*_TED;struct _fat_ptr*_TEE;int _TEF;void(*_TF0)(void);void*(*_TF1)(const struct _CycFn*self,void*);void*_TF2;long _TF3;int _TF4;unsigned char _TF5;int _TF6;int _TF7;int _TF8;void(*_TF9)(void);void*(*_TFA)(const struct _CycFn*self,void*);void*_TFB;long _TFC;struct _fat_ptr _TFD;unsigned _TFE;struct _fat_ptr _TFF;unsigned char*_T100;char*_T101;char*_T102;int _T103;struct _fat_ptr*_T104;long long _T105;int _T106;void(*_T107)(void);void*(*_T108)(const struct _CycFn*self,void*);void*_T109;long _T10A;int _T10B;int _T10C;struct _fat_ptr _T10D;unsigned _T10E;struct _fat_ptr _T10F;unsigned char*_T110;char*_T111;char*_T112;struct _fat_ptr _T113;unsigned char*_T114;struct _fat_ptr _T115;unsigned char*_T116;int _T117;int _T118;long long _T119;unsigned _T11A;unsigned _T11B;long long _T11C;unsigned _T11D;unsigned _T11E;int _T11F;int _T120;char*_T121;int _T122;void(*_T123)(void);void*(*_T124)(const struct _CycFn*self,void*);void*_T125;long _T126;unsigned char _T127;int _T128;int _T129;int _T12A;int _T12B;int _T12C;int _T12D;int _T12E;int _T12F;short*_T130;int _T131;char*_T132;short*_T133;short _T134;int _T135;int _T136;int _T137;short*_T138;int _T139;char*_T13A;short*_T13B;short _T13C;int _T13D;int _T13E;int _T13F;int _T140;int _T141;int _T142;int _T143;struct _fat_ptr _T144;int _T145;struct _fat_ptr _T146;unsigned char*_T147;char*_T148;char*_T149;int _T14A;struct _fat_ptr*_T14B;unsigned char*_T14C;char*_T14D;int _T14E;unsigned _T14F;unsigned char*_T150;char*_T151;void(*_T152)(void);void*(*_T153)(const struct _CycFn*self,void*);int _T154;void(*_T155)(void);void*(*_T156)(const struct _CycFn*self,void*);void*_T157;long _T158;int _T159;struct _fat_ptr _T15A;unsigned char*_T15B;char*_T15C;char*_T15D;struct _fat_ptr*_T15E;void(*_T15F)(void);void*(*_T160)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T161;unsigned char*_T162;char*_T163;char _T164;int _T165;long _T166;void*_T167;void*_T168;struct _fat_ptr _T169;int _T16A;unsigned char*_T16B;char*_T16C;char _T16D;struct _fat_ptr*_T16E;void(*_T16F)(void);void*(*_T170)(const struct _CycFn*self,void*,void*);int _T171;long _T172;void*_T173;void*_T174;int _T175;unsigned char*_T176;char*_T177;unsigned _T178;unsigned char*_T179;char*_T17A;long _T17B;long _T17C;struct _fat_ptr _T17D;unsigned char*_T17E;void**_T17F;void*_T180;int*_T181;unsigned long _T182;struct _fat_ptr _T183;unsigned char*_T184;void**_T185;void*_T186;short*_T187;unsigned long _T188;struct _fat_ptr _T189;unsigned char*_T18A;void**_T18B;void*_T18C;int*_T18D;unsigned long _T18E;struct _fat_ptr _T18F;unsigned char*_T190;void**_T191;void*_T192;int*_T193;unsigned long _T194;struct _fat_ptr*_T195;struct _fat_ptr _T196;unsigned char*_T197;char*_T198;struct _fat_ptr _T199;unsigned char*_T19A;int _T19B;int _T19C;long long _T19D;unsigned _T19E;unsigned _T19F;long long _T1A0;unsigned _T1A1;unsigned _T1A2;int _T1A3;int _T1A4;int _T1A5;char*_T1A6;int _T1A7;void(*_T1A8)(void);void*(*_T1A9)(const struct _CycFn*self,void*);void*_T1AA;long _T1AB;int _T1AC;int _T1AD;int _T1AE;int _T1AF;int _T1B0;int _T1B1;int _T1B2;int _T1B3;int _T1B4;int _T1B5;int _T1B6;int _T1B7;int _T1B8;int _T1B9;int _T1BA;struct _fat_ptr*_T1BB;unsigned char*_T1BC;char*_T1BD;int _T1BE;unsigned _T1BF;unsigned char*_T1C0;char*_T1C1;void(*_T1C2)(void);void*(*_T1C3)(const struct _CycFn*self,void*);int _T1C4;void(*_T1C5)(void);void*(*_T1C6)(const struct _CycFn*self,void*);void*_T1C7;long _T1C8;int _T1C9;struct _fat_ptr _T1CA;unsigned char*_T1CB;char*_T1CC;char*_T1CD;struct _fat_ptr*_T1CE;void(*_T1CF)(void);void*(*_T1D0)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T1D1;unsigned char*_T1D2;char*_T1D3;char _T1D4;int _T1D5;long _T1D6;void*_T1D7;void*_T1D8;struct _fat_ptr*_T1D9;struct _fat_ptr _T1DA;unsigned char*_T1DB;char*_T1DC;char _T1DD;void(*_T1DE)(void);void*(*_T1DF)(const struct _CycFn*self,void*,void*);int _T1E0;long _T1E1;void*_T1E2;void*_T1E3;struct _fat_ptr*_T1E4;struct _fat_ptr _T1E5;unsigned char*_T1E6;char*_T1E7;char _T1E8;void(*_T1E9)(void);void*(*_T1EA)(const struct _CycFn*self,void*,void*);int _T1EB;long _T1EC;void*_T1ED;void*_T1EE;int _T1EF;unsigned char*_T1F0;char*_T1F1;unsigned _T1F2;unsigned char*_T1F3;char*_T1F4;char*_T1F5;const char*_T1F6;struct _fat_ptr _T1F7;unsigned char*_T1F8;void**_T1F9;void*_T1FA;double*_T1FB;struct _fat_ptr _T1FC;unsigned char*_T1FD;void**_T1FE;void*_T1FF;float*_T200;double _T201;struct _fat_ptr*_T202;struct _fat_ptr _T203;unsigned char*_T204;char*_T205;struct _fat_ptr _T206;unsigned char*_T207;int _T208;int _T209;struct Cyc_Core_Impossible_exn_struct*_T20A;void*_T20B;int*_T20C;unsigned long long _T20D;int*_T20E;int*_T20F;unsigned long long _T210;int _T211;int*_T212;int _T213;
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
long use_strtoul=0;
# 225
char ccltab[256U];
# 227
char buf[351U];{unsigned _T214=350U;unsigned i;i= 0;_TLB: if(i < _T214)goto _TL9;else{goto _TLA;}_TL9: _T0= buf;_T1= i;_T0[_T1]= '0';i= i + 1;goto _TLB;_TLA: _T2= buf;_T2[_T214]= 0;}{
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
_TL15:{const struct _CycFn*_T214=_IO_getc;_TA= _T214->call;_TB= (void*(*)(const struct _CycFn*self,void*))_TA;_TC= _TB(_T214,fp);_TD= (long)_TC;_T9= (int)_TD;}c= _T9;_TE= c;_TF= - 1;
if(_TE!=_TF)goto _TL18;
seen_eof= seen_eof + 1;goto _TL16;_TL18: _T10= 
# 247
isspace(c);if(_T10)goto _TL1A;else{goto _TL1C;}
_TL1C:{const struct _CycFn*_T214=_IO_ungetc;_T11= _T214->call;_T12= (void*(*)(const struct _CycFn*self,void*,void*))_T11;_T13= c;_T14= (long)_T13;_T15= (void*)_T14;_T16= fp;_T12(_T214,_T15,_T16);}goto _TL16;_TL1A:
# 251
 nread= nread + 1;goto _TL17;_TL16: goto _TLC;_TL12:
# 255
 if(c==37)goto _TL1D;goto literal;_TL1D:
# 257
 width= 0;
flags= 0;
# 263
again: _T17= & fmt;_T18= 
_fat_ptr_inplace_plus_post(_T17,sizeof(char),1);_T19= _check_fat_subscript(_T18,sizeof(char),0U);_T1A= (const char*)_T19;_T1B= *_T1A;c= (int)_T1B;_T1C= c;_T1D= (int)_T1C;switch(_T1D){case 37:
# 267
 literal:{const struct _CycFn*_T214=_IO_getc;_T1F= _T214->call;_T20= (void*(*)(const struct _CycFn*self,void*))_T1F;_T21= _T20(_T214,fp);_T22= (long)_T21;_T1E= (int)_T22;}
n= _T1E;_T23= n;_T24= - 1;
if(_T23!=_T24)goto _TL20;goto eof_failure;_TL20:
# 271
 if(n==c)goto _TL22;{const struct _CycFn*_T214=_IO_ungetc;_T25= _T214->call;_T26= (void*(*)(const struct _CycFn*self,void*,void*))_T25;_T27= n;_T28= (long)_T27;_T29= (void*)_T28;_T2A= fp;_T26(_T214,_T29,_T2A);}goto match_failure;_TL22:
# 275
 nread= nread + 1;goto _TLC;case 42: _T2B= flags;
# 279
if(!_T2B)goto _TL24;goto control_failure;_TL24:
# 281
 flags= 8;goto again;case 108: _T2C= flags;_T2D= 8 | 64;_T2E= ~ _T2D;
# 284
if(!(_T2C & _T2E))goto _TL26;goto control_failure;_TL26:
# 286
 flags= flags | 1;goto again;case 76: _T2F= flags;_T30= 8 | 64;_T31= ~ _T30;
# 289
if(!(_T2F & _T31))goto _TL28;goto control_failure;_TL28:
# 291
 flags= flags | 2;goto again;case 104: _T32= flags;_T33= 8 | 64;_T34= ~ _T33;
# 294
if(!(_T32 & _T34))goto _TL2A;goto control_failure;_TL2A:
# 296
 flags= flags | 4;goto again;case 48: goto _LLE;case 49: _LLE: goto _LL10;case 50: _LL10: goto _LL12;case 51: _LL12: goto _LL14;case 52: _LL14: goto _LL16;case 53: _LL16: goto _LL18;case 54: _LL18: goto _LL1A;case 55: _LL1A: goto _LL1C;case 56: _LL1C: goto _LL1E;case 57: _LL1E: _T35= flags;_T36= 8 | 64;_T37= ~ _T36;
# 309
if(!(_T35 & _T37))goto _TL2C;goto control_failure;_TL2C:
# 311
 flags= flags | 64;_T38= width * 10;_T39= c;_T3A= (long long)_T39;_T3B= _T38 + _T3A;
width= _T3B - 48;goto again;case 68:
# 323
 flags= flags | 1;goto _LL22;case 100: _LL22:
# 326
 c= 3;
use_strtoul= 0;
base= 10;goto _LL0;case 105:
# 332
 c= 3;
use_strtoul= 0;
base= 0;goto _LL0;case 79:
# 338
 flags= flags | 1;goto _LL28;case 111: _LL28:
# 341
 c= 3;
use_strtoul= 1;
base= 8;goto _LL0;case 117:
# 347
 c= 3;
use_strtoul= 1;
base= 10;goto _LL0;case 88: goto _LL2E;case 120: _LL2E:
# 354
 flags= flags | 256;
c= 3;
use_strtoul= 1;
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
c= 0;goto _LL0;case 112: _T3C= 16 | 256;
# 384
flags= flags | _T3C;
c= 3;
use_strtoul= 1;
base= 16;goto _LL0;case 110:
# 391
 if(!(flags & 8))goto _TL2E;goto _TLC;_TL2E:
# 393
 if(!(flags & 4))goto _TL30;_T3D= ap;_T3E= _check_fat_subscript(_T3D,sizeof(void*),0U);_T3F= (void**)_T3E;_T40= *_T3F;_T41= 
Cyc_va_arg_short_ptr(_T40);_T42= nread;*_T41= (short)_T42;goto _TL31;
_TL30: if(!(flags & 1))goto _TL32;_T43= ap;_T44= _check_fat_subscript(_T43,sizeof(void*),0U);_T45= (void**)_T44;_T46= *_T45;_T47= 
Cyc_va_arg_int_ptr(_T46);*_T47= nread;goto _TL33;
# 398
_TL32: _T48= ap;_T49= _check_fat_subscript(_T48,sizeof(void*),0U);_T4A= (void**)_T49;_T4B= *_T4A;_T4C= Cyc_va_arg_int_ptr(_T4B);*_T4C= nread;_TL33: _TL31: _T4D= & ap;
_fat_ptr_inplace_plus(_T4D,sizeof(void*),1);goto _TLC;case 0:
# 406
 nassigned= - 1;goto done;default: _T4E= 
# 410
isupper(c);if(!_T4E)goto _TL34;
flags= flags | 1;goto _TL35;_TL34: _TL35:
 c= 3;
use_strtoul= 0;
base= 10;goto _LL0;}_LL0:{const struct _CycFn*_T214=_IO_peekc;_T50= _T214->call;_T51= (void*(*)(const struct _CycFn*self,void*))_T50;_T52= _T51(_T214,fp);_T53= (long)_T52;_T4F= (int)_T53;}_T54= - 1;
# 421
if(_T4F!=_T54)goto _TL36;goto eof_failure;_TL36: _T55= flags & 32;
# 428
if(_T55!=0)goto _TL38;{const struct _CycFn*_T214=_IO_peekc;_T57= _T214->call;_T58= (void*(*)(const struct _CycFn*self,void*))_T57;_T59= _T58(_T214,fp);_T5A= (long)_T59;_T56= (int)_T5A;}
n= _T56;
_TL3A: _T5B= isspace(n);if(_T5B)goto _TL3B;else{goto _TL3C;}
_TL3B:{const struct _CycFn*_T214=_IO_getc;_T5D= _T214->call;_T5E= (void*(*)(const struct _CycFn*self,void*))_T5D;_T5F= _T5E(_T214,fp);_T60= (long)_T5F;_T5C= (int)_T60;}n= _T5C;
nread= nread + 1;{const struct _CycFn*_T214=_IO_peekc;_T62= _T214->call;_T63= (void*(*)(const struct _CycFn*self,void*))_T62;_T64= _T63(_T214,fp);_T65= (long)_T64;_T61= (int)_T65;}
n= _T61;_T66= n;_T67= - 1;
if(_T66!=_T67)goto _TL3D;goto eof_failure;_TL3D: goto _TL3A;_TL3C: goto _TL39;_TL38: _TL39: _T68= c;_T69= (int)_T68;switch(_T69){case 0:
# 451
 if(width!=0)goto _TL40;
width= 1;goto _TL41;_TL40: _TL41:
 if(!(flags & 8))goto _TL42;{
long long sum=0;
_TL47: if(width > 0)goto _TL45;else{goto _TL46;}
_TL45:{const struct _CycFn*_T214=_IO_getc;_T6B= _T214->call;_T6C= (void*(*)(const struct _CycFn*self,void*))_T6B;_T6D= _T6C(_T214,fp);_T6E= (long)_T6D;_T6A= (int)_T6E;}n= _T6A;_T6F= n;_T70= - 1;
if(_T6F!=_T70)goto _TL48;if(width==0)goto _TL48;goto eof_failure;
# 459
_TL48: _T71= n;_T72= - 1;if(_T71!=_T72)goto _TL4A;
seen_eof= seen_eof + 1;goto _TL46;_TL4A:
# 463
 sum= sum + 1;
width= width + -1;goto _TL47;_TL46: _T73= sum;
# 466
nread= nread + _T73;}goto _TL43;
# 468
_TL42:{long long sum=0;_T74= ap;_T75= _check_fat_subscript(_T74,sizeof(void*),0U);_T76= (void**)_T75;_T77= *_T76;{
struct _fat_ptr z=Cyc_va_arg_char_ptr(_T77);_T78= & ap;
_fat_ptr_inplace_plus(_T78,sizeof(void*),1);
_TL4F: if(width > 0)goto _TL4D;else{goto _TL4E;}
_TL4D:{const struct _CycFn*_T214=_IO_getc;_T7A= _T214->call;_T7B= (void*(*)(const struct _CycFn*self,void*))_T7A;_T7C= _T7B(_T214,fp);_T7D= (long)_T7C;_T79= (int)_T7D;}n= _T79;_T7E= n;_T7F= - 1;
if(_T7E!=_T7F)goto _TL50;if(width==0)goto _TL50;goto eof_failure;
# 475
_TL50: _T80= n;_T81= - 1;if(_T80!=_T81)goto _TL52;
seen_eof= seen_eof + 1;goto _TL4E;_TL52: _T82= z;_T83= _check_fat_subscript(_T82,sizeof(char),0U);_T84= (char*)_T83;_T85= n;
# 479
*_T84= (char)_T85;_T86= & z;
_fat_ptr_inplace_plus(_T86,sizeof(char),1);
sum= sum + 1;
width= width + -1;goto _TL4F;_TL4E: _T87= sum;
# 484
nread= nread + _T87;
nassigned= nassigned + 1;}}_TL43: goto _LL47;case 1:
# 491
 if(width!=0)goto _TL54;
width= -1;goto _TL55;_TL54: _TL55:
# 494
 if(!(flags & 8))goto _TL56;
n= 0;{const struct _CycFn*_T214=_IO_peekc;_T89= _T214->call;_T8A= (void*(*)(const struct _CycFn*self,void*))_T89;_T8B= _T8A(_T214,fp);_T8C= (long)_T8B;_T88= (int)_T8C;}{
int c=_T88;
_TL58: _T8D= ccltab;_T8E= c;_T8F= (char)_T8E;_T90= (int)_T8F;_T91= _check_known_subscript_notnull(_T8D,256U,sizeof(char),_T90);_T92= (char*)_T91;_T93= *_T92;_T94= (int)_T93;if(_T94)goto _TL59;else{goto _TL5A;}
_TL59: n= n + 1;{const struct _CycFn*_T214=_IO_getc;_T95= _T214->call;_T96= (void*(*)(const struct _CycFn*self,void*))_T95;_T96(_T214,fp);}
# 500
width= width + -1;_T97= width;if(_T97!=0)goto _TL5B;goto _TL5A;_TL5B:{const struct _CycFn*_T214=_IO_peekc;_T99= _T214->call;_T9A= (void*(*)(const struct _CycFn*self,void*))_T99;_T9B= _T9A(_T214,fp);_T9C= (long)_T9B;_T98= (int)_T9C;}
# 502
c= _T98;_T9D= c;_T9E= - 1;if(_T9D!=_T9E)goto _TL5D;
if(n!=0)goto _TL5F;goto eof_failure;_TL5F:
# 505
 seen_eof= seen_eof + 1;goto _TL5A;_TL5D: goto _TL58;_TL5A:
# 509
 if(n!=0)goto _TL61;goto match_failure;_TL61:;}goto _TL57;
# 512
_TL56: _T9F= ap;_TA0= _check_fat_subscript(_T9F,sizeof(void*),0U);_TA1= (void**)_TA0;_TA2= *_TA1;_TA3= Cyc_va_arg_string_ptr(_TA2);{struct _fat_ptr p4=_TA3;_TA4= & ap;
_fat_ptr_inplace_plus(_TA4,sizeof(void*),1);{
struct _fat_ptr p5=p4;{const struct _CycFn*_T214=_IO_peekc;_TA6= _T214->call;_TA7= (void*(*)(const struct _CycFn*self,void*))_TA6;_TA8= _TA7(_T214,fp);_TA9= (long)_TA8;_TA5= (int)_TA9;}{
int c=_TA5;
_TL63: _TAA= ccltab;_TAB= c;_TAC= (char)_TAB;_TAD= (int)_TAC;_TAE= _check_known_subscript_notnull(_TAA,256U,sizeof(char),_TAD);_TAF= (char*)_TAE;_TB0= *_TAF;_TB1= (int)_TB0;if(_TB1)goto _TL64;else{goto _TL65;}
_TL64: _TB2= p5;_TB3= _get_fat_size(_TB2,sizeof(char));if(_TB3!=0U)goto _TL66;goto eof_failure;_TL66: _TB4= p5;_TB5= _TB4.curr;_TB6= (char*)_TB5;_TB7= 
# 519
_check_null(_TB6);_TB8= c;*_TB7= (char)_TB8;_TB9= & p5;
_fat_ptr_inplace_plus(_TB9,sizeof(char),1);{const struct _CycFn*_T214=_IO_getc;_TBA= _T214->call;_TBB= (void*(*)(const struct _CycFn*self,void*))_TBA;_TBB(_T214,fp);}
# 522
width= width + -1;_TBC= width;if(_TBC!=0)goto _TL68;goto _TL65;_TL68:{const struct _CycFn*_T214=_IO_peekc;_TBE= _T214->call;_TBF= (void*(*)(const struct _CycFn*self,void*))_TBE;_TC0= _TBF(_T214,fp);_TC1= (long)_TC0;_TBD= (int)_TC1;}
# 524
c= _TBD;_TC2= c;_TC3= - 1;if(_TC2!=_TC3)goto _TL6A;_TC4= p5;_TC5= _TC4.curr;_TC6= (char*)_TC5;_TC7= p0;_TC8= _TC7.curr;_TC9= (char*)_TC8;
if(_TC6!=_TC9)goto _TL6C;goto eof_failure;_TL6C:
# 527
 seen_eof= seen_eof + 1;goto _TL65;_TL6A: goto _TL63;_TL65: _TCA= p5;_TCB= _TCA.curr;_TCC= p4;_TCD= _TCC.curr;_TCE= _TCB - _TCD;
# 531
n= _TCE / sizeof(char);
if(n!=0)goto _TL6E;goto match_failure;_TL6E: _TCF= p5;_TD0= 
# 534
_get_fat_size(_TCF,sizeof(char));if(_TD0!=0U)goto _TL70;goto eof_failure;_TL70: _TD1= p5;_TD2= _TD1.curr;_TD3= (char*)_TD2;_TD4= 
# 536
_check_null(_TD3);*_TD4= '\000';
nassigned= nassigned + 1;}}}_TL57: _TD5= n;
# 539
nread= nread + _TD5;goto _LL47;case 2:
# 544
 if(width!=0)goto _TL72;
width= -1;goto _TL73;_TL72: _TL73:
 if(!(flags & 8))goto _TL74;
n= 0;{const struct _CycFn*_T214=_IO_peekc;_TD7= _T214->call;_TD8= (void*(*)(const struct _CycFn*self,void*))_TD7;_TD9= _TD8(_T214,fp);_TDA= (long)_TD9;_TD6= (int)_TDA;}{
int c=_TD6;
_TL76: _TDB= c;_TDC= (unsigned char)_TDB;_TDD= (int)_TDC;_TDE= isspace(_TDD);if(_TDE)goto _TL78;else{goto _TL77;}
_TL77: n= n + 1;{const struct _CycFn*_T214=_IO_getc;_TDF= _T214->call;_TE0= (void*(*)(const struct _CycFn*self,void*))_TDF;_TE0(_T214,fp);}
# 552
width= width + -1;_TE1= width;if(_TE1!=0)goto _TL79;goto _TL78;_TL79:{const struct _CycFn*_T214=_IO_peekc;_TE3= _T214->call;_TE4= (void*(*)(const struct _CycFn*self,void*))_TE3;_TE5= _TE4(_T214,fp);_TE6= (long)_TE5;_TE2= (int)_TE6;}
# 554
c= _TE2;_TE7= c;_TE8= - 1;if(_TE7!=_TE8)goto _TL7B;
seen_eof= seen_eof + 1;goto _TL78;_TL7B: goto _TL76;_TL78: _TE9= n;
# 559
nread= nread + _TE9;}goto _TL75;
# 561
_TL74: _TEA= ap;_TEB= _check_fat_subscript(_TEA,sizeof(void*),0U);_TEC= (void**)_TEB;_TED= *_TEC;{struct _fat_ptr p2=Cyc_va_arg_string_ptr(_TED);_TEE= & ap;
_fat_ptr_inplace_plus(_TEE,sizeof(void*),1);{
struct _fat_ptr p3=p2;{const struct _CycFn*_T214=_IO_peekc;_TF0= _T214->call;_TF1= (void*(*)(const struct _CycFn*self,void*))_TF0;_TF2= _TF1(_T214,fp);_TF3= (long)_TF2;_TEF= (int)_TF3;}{
int c=_TEF;
_TL7D: _TF4= c;_TF5= (unsigned char)_TF4;_TF6= (int)_TF5;_TF7= isspace(_TF6);if(_TF7)goto _TL7F;else{goto _TL7E;}
_TL7E:{const struct _CycFn*_T214=_IO_getc;_TF9= _T214->call;_TFA= (void*(*)(const struct _CycFn*self,void*))_TF9;_TFB= _TFA(_T214,fp);_TFC= (long)_TFB;_TF8= (int)_TFC;}c= _TF8;_TFD= p3;_TFE= 
_get_fat_size(_TFD,sizeof(char));if(_TFE!=0U)goto _TL80;goto eof_failure;_TL80: _TFF= p3;_T100= _TFF.curr;_T101= (char*)_T100;_T102= 
# 569
_check_null(_T101);_T103= c;*_T102= (char)_T103;_T104= & p3;
_fat_ptr_inplace_plus(_T104,sizeof(char),1);
width= width + -1;_T105= width;if(_T105!=0)goto _TL82;goto _TL7F;_TL82:{const struct _CycFn*_T214=_IO_peekc;_T107= _T214->call;_T108= (void*(*)(const struct _CycFn*self,void*))_T107;_T109= _T108(_T214,fp);_T10A= (long)_T109;_T106= (int)_T10A;}
# 573
c= _T106;_T10B= c;_T10C= - 1;if(_T10B!=_T10C)goto _TL84;
seen_eof= seen_eof + 1;goto _TL7F;_TL84: goto _TL7D;_TL7F: _T10D= p3;_T10E= 
# 578
_get_fat_size(_T10D,sizeof(char));if(_T10E!=0U)goto _TL86;goto eof_failure;_TL86: _T10F= p3;_T110= _T10F.curr;_T111= (char*)_T110;_T112= 
# 580
_check_null(_T111);*_T112= '\000';_T113= p3;_T114= _T113.curr;_T115= p2;_T116= _T115.curr;_T117= _T114 - _T116;_T118= _T117 / sizeof(char);
nread= nread + _T118;
nassigned= nassigned + 1;}}}_TL75: goto _TLC;case 3:
# 588
 if(width==0)goto _TL8A;else{goto _TL8B;}_TL8B: _T119= width;_T11A= sizeof(buf);_T11B= _T11A - 1U;_T11C= (long long)_T11B;if(_T119 > _T11C)goto _TL8A;else{goto _TL88;}
_TL8A: _T11D= sizeof(buf);_T11E= _T11D - 1U;width= (long long)_T11E;goto _TL89;_TL88: _TL89: _T11F= 64 | 128;_T120= _T11F | 512;
flags= flags | _T120;_T121= buf;
p= _tag_fat(_T121,sizeof(char),351U);_TL8F: if(width!=0)goto _TL8D;else{goto _TL8E;}
_TL8D:{const struct _CycFn*_T214=_IO_peekc;_T123= _T214->call;_T124= (void*(*)(const struct _CycFn*self,void*))_T123;_T125= _T124(_T214,fp);_T126= (long)_T125;_T122= (int)_T126;}_T127= (unsigned char)_T122;c= (int)_T127;_T128= c;_T129= (int)_T128;switch(_T129){case 48:
# 611
 if(base!=0)goto _TL91;
base= 8;
flags= flags | 256;goto _TL92;_TL91: _TL92:
# 615
 if(!(flags & 512))goto _TL93;_T12A= 64 | 512;_T12B= _T12A | 128;_T12C= ~ _T12B;
flags= flags & _T12C;goto _TL94;
# 618
_TL93: _T12D= 64 | 256;_T12E= _T12D | 128;_T12F= ~ _T12E;flags= flags & _T12F;_TL94: goto ok;case 49: goto _LL5A;case 50: _LL5A: goto _LL5C;case 51: _LL5C: goto _LL5E;case 52: _LL5E: goto _LL60;case 53: _LL60: goto _LL62;case 54: _LL62: goto _LL64;case 55: _LL64: _T130= basefix;_T131= base;_T132= _check_known_subscript_notnull(_T130,17U,sizeof(short),_T131);_T133= (short*)_T132;_T134= *_T133;
# 629
base= (int)_T134;_T135= 64 | 256;_T136= _T135 | 128;_T137= ~ _T136;
flags= flags & _T137;goto ok;case 56: goto _LL68;case 57: _LL68: _T138= basefix;_T139= base;_T13A= _check_known_subscript_notnull(_T138,17U,sizeof(short),_T139);_T13B= (short*)_T13A;_T13C= *_T13B;
# 636
base= (int)_T13C;
if(base > 8)goto _TL95;goto _LL54;_TL95: _T13D= 64 | 256;_T13E= _T13D | 128;_T13F= ~ _T13E;
# 639
flags= flags & _T13F;goto ok;case 65: goto _LL6C;case 66: _LL6C: goto _LL6E;case 67: _LL6E: goto _LL70;case 68: _LL70: goto _LL72;case 69: _LL72: goto _LL74;case 70: _LL74: goto _LL76;case 97: _LL76: goto _LL78;case 98: _LL78: goto _LL7A;case 99: _LL7A: goto _LL7C;case 100: _LL7C: goto _LL7E;case 101: _LL7E: goto _LL80;case 102: _LL80:
# 656
 if(base > 10)goto _TL97;goto _LL54;_TL97: _T140= 64 | 256;_T141= _T140 | 128;_T142= ~ _T141;
# 658
flags= flags & _T142;goto ok;case 43: goto _LL84;case 45: _LL84:
# 664
 if(!(flags & 64))goto _TL99;_T143= ~ 64;
flags= flags & _T143;goto ok;_TL99: goto _LL54;case 120: goto _LL88;case 88: _LL88:
# 673
 if(!(flags & 256))goto _TL9B;_T144= p;_T145= - 1;_T146= _fat_ptr_plus(_T144,sizeof(char),_T145);_T147= _T146.curr;_T148= (char*)_T147;_T149= buf;if(_T148!=_T149)goto _TL9B;
base= 16;_T14A= ~ 256;
flags= flags & _T14A;goto ok;_TL9B: goto _LL54;default: goto _LL54;}_LL54: goto _TL8E;
# 689
ok: _T14B= & p;{struct _fat_ptr _T214=
# 693
_fat_ptr_inplace_plus_post(_T14B,sizeof(char),1);_T14C= _check_fat_subscript(_T214,sizeof(char),0U);_T14D= (char*)_T14C;{char _T215=*_T14D;_T14E= c;{char _T216=(char)_T14E;_T14F= _get_fat_size(_T214,sizeof(char));if(_T14F!=1U)goto _TL9D;if(_T215!=0)goto _TL9D;if(_T216==0)goto _TL9D;_throw_arraybounds();goto _TL9E;_TL9D: _TL9E: _T150= _T214.curr;_T151= (char*)_T150;*_T151= _T216;}}}{const struct _CycFn*_T214=_IO_getc;_T152= _T214->call;_T153= (void*(*)(const struct _CycFn*self,void*))_T152;_T153(_T214,fp);}{const struct _CycFn*_T214=_IO_peekc;_T155= _T214->call;_T156= (void*(*)(const struct _CycFn*self,void*))_T155;_T157= _T156(_T214,fp);_T158= (long)_T157;_T154= (int)_T158;}_T159= - 1;
# 695
if(_T154!=_T159)goto _TL9F;
seen_eof= seen_eof + 1;goto _TL8E;_TL9F:
# 591
 width= width + -1;goto _TL8F;_TL8E:
# 706
 if(!(flags & 128))goto _TLA1;_T15A= p;_T15B= _T15A.curr;_T15C= (char*)_T15B;_T15D= buf;
if(_T15C <= _T15D)goto _TLA3;_T15E= & p;
_fat_ptr_inplace_plus(_T15E,sizeof(char),-1);{const struct _CycFn*_T214=_IO_ungetc;_T15F= _T214->call;_T160= (void*(*)(const struct _CycFn*self,void*,void*))_T15F;_T161= p;_T162= _check_fat_subscript(_T161,sizeof(char),0U);_T163= (char*)_T162;_T164= *_T163;_T165= (int)_T164;_T166= (long)_T165;_T167= (void*)_T166;_T168= fp;_T160(_T214,_T167,_T168);}goto _TLA4;_TLA3: _TLA4: goto match_failure;_TLA1: _T169= p;_T16A= - 1;_T16B= _check_fat_subscript(_T169,sizeof(char),_T16A);_T16C= (char*)_T16B;_T16D= *_T16C;
# 713
c= (int)_T16D;
if(c==120)goto _TLA7;else{goto _TLA8;}_TLA8: if(c==88)goto _TLA7;else{goto _TLA5;}
_TLA7: _T16E= & p;_fat_ptr_inplace_plus(_T16E,sizeof(char),-1);{const struct _CycFn*_T214=_IO_ungetc;_T16F= _T214->call;_T170= (void*(*)(const struct _CycFn*self,void*,void*))_T16F;_T171= c;_T172= (long)_T171;_T173= (void*)_T172;_T174= fp;_T170(_T214,_T173,_T174);}goto _TLA6;_TLA5: _TLA6: _T175= flags & 8;
# 718
if(_T175!=0)goto _TLA9;{
unsigned long res;{struct _fat_ptr _T214=p;_T176= _T214.curr;_T177= (char*)_T176;{char _T215=*_T177;char _T216='\000';_T178= _get_fat_size(_T214,sizeof(char));if(_T178!=1U)goto _TLAB;if(_T215!=0)goto _TLAB;if(_T216==0)goto _TLAB;_throw_arraybounds();goto _TLAC;_TLAB: _TLAC: _T179= _T214.curr;_T17A= (char*)_T179;*_T17A= _T216;}}_T17B= use_strtoul;
# 722
if(!_T17B)goto _TLAD;
res= strtoul(buf,0,base);goto _TLAE;
# 725
_TLAD: _T17C= strtol(buf,0,base);res= (unsigned long)_T17C;_TLAE:
 if(!(flags & 16))goto _TLAF;_T17D= ap;_T17E= _T17D.curr;_T17F= (void**)_T17E;_T180= *_T17F;_T181= 
Cyc_va_arg_int_ptr(_T180);_T182= res;*_T181= (int)_T182;goto _TLB0;
_TLAF: if(!(flags & 4))goto _TLB1;_T183= ap;_T184= _T183.curr;_T185= (void**)_T184;_T186= *_T185;_T187= 
Cyc_va_arg_short_ptr(_T186);_T188= res;*_T187= (short)_T188;goto _TLB2;
_TLB1: if(!(flags & 1))goto _TLB3;_T189= ap;_T18A= _T189.curr;_T18B= (void**)_T18A;_T18C= *_T18B;_T18D= 
Cyc_va_arg_int_ptr(_T18C);_T18E= res;*_T18D= (int)_T18E;goto _TLB4;
# 733
_TLB3: _T18F= ap;_T190= _T18F.curr;_T191= (void**)_T190;_T192= *_T191;_T193= Cyc_va_arg_int_ptr(_T192);_T194= res;*_T193= (int)_T194;_TLB4: _TLB2: _TLB0: _T195= & ap;
_fat_ptr_inplace_plus(_T195,sizeof(void*),1);
nassigned= nassigned + 1;}goto _TLAA;_TLA9: _TLAA: _T196= p;_T197= _T196.curr;_T198= buf;_T199= 
# 737
_tag_fat(_T198,sizeof(char),351U);_T19A= _T199.curr;_T19B= _T197 - _T19A;_T19C= _T19B / sizeof(char);nread= nread + _T19C;goto _LL47;case 4:
# 742
 if(width==0)goto _TLB7;else{goto _TLB8;}_TLB8: _T19D= width;_T19E= sizeof(buf);_T19F= _T19E - 1U;_T1A0= (long long)_T19F;if(_T19D > _T1A0)goto _TLB7;else{goto _TLB5;}
_TLB7: _T1A1= sizeof(buf);_T1A2= _T1A1 - 1U;width= (long long)_T1A2;goto _TLB6;_TLB5: _TLB6: _T1A3= 64 | 128;_T1A4= _T1A3 | 256;_T1A5= _T1A4 | 512;
flags= flags | _T1A5;_T1A6= buf;
p= _tag_fat(_T1A6,sizeof(char),351U);_TLBC: if(width!=0)goto _TLBA;else{goto _TLBB;}
_TLBA:{const struct _CycFn*_T214=_IO_peekc;_T1A8= _T214->call;_T1A9= (void*(*)(const struct _CycFn*self,void*))_T1A8;_T1AA= _T1A9(_T214,fp);_T1AB= (long)_T1AA;_T1A7= (int)_T1AB;}c= _T1A7;_T1AC= c;_T1AD= (int)_T1AC;switch(_T1AD){case 48: goto _LL8F;case 49: _LL8F: goto _LL91;case 50: _LL91: goto _LL93;case 51: _LL93: goto _LL95;case 52: _LL95: goto _LL97;case 53: _LL97: goto _LL99;case 54: _LL99: goto _LL9B;case 55: _LL9B: goto _LL9D;case 56: _LL9D: goto _LL9F;case 57: _LL9F: _T1AE= 64 | 128;_T1AF= ~ _T1AE;
# 762
flags= flags & _T1AF;goto fok;case 43: goto _LLA3;case 45: _LLA3:
# 767
 if(!(flags & 64))goto _TLBE;_T1B0= ~ 64;
flags= flags & _T1B0;goto fok;_TLBE: goto _LL8B;case 46:
# 773
 if(!(flags & 256))goto _TLC0;_T1B1= 64 | 256;_T1B2= ~ _T1B1;
flags= flags & _T1B2;goto fok;_TLC0: goto _LL8B;case 101: goto _LLA9;case 69: _LLA9: _T1B3= flags;_T1B4= 128 | 512;_T1B5= _T1B3 & _T1B4;
# 781
if(_T1B5!=512)goto _TLC2;_T1B6= flags;_T1B7= 512 | 256;_T1B8= ~ _T1B7;_T1B9= _T1B6 & _T1B8;_T1BA= _T1B9 | 64;
flags= _T1BA | 128;goto fok;_TLC2: goto _LL8B;default: goto _LL8B;}_LL8B: goto _TLBB;
# 790
fok: _T1BB= & p;{struct _fat_ptr _T214=
_fat_ptr_inplace_plus_post(_T1BB,sizeof(char),1);_T1BC= _check_fat_subscript(_T214,sizeof(char),0U);_T1BD= (char*)_T1BC;{char _T215=*_T1BD;_T1BE= c;{char _T216=(char)_T1BE;_T1BF= _get_fat_size(_T214,sizeof(char));if(_T1BF!=1U)goto _TLC4;if(_T215!=0)goto _TLC4;if(_T216==0)goto _TLC4;_throw_arraybounds();goto _TLC5;_TLC4: _TLC5: _T1C0= _T214.curr;_T1C1= (char*)_T1C0;*_T1C1= _T216;}}}{const struct _CycFn*_T214=_IO_getc;_T1C2= _T214->call;_T1C3= (void*(*)(const struct _CycFn*self,void*))_T1C2;_T1C3(_T214,fp);}{const struct _CycFn*_T214=_IO_peekc;_T1C5= _T214->call;_T1C6= (void*(*)(const struct _CycFn*self,void*))_T1C5;_T1C7= _T1C6(_T214,fp);_T1C8= (long)_T1C7;_T1C4= (int)_T1C8;}_T1C9= - 1;
# 793
if(_T1C4!=_T1C9)goto _TLC6;
seen_eof= seen_eof + 1;goto _TLBB;_TLC6:
# 745
 width= width + -1;goto _TLBC;_TLBB:
# 803
 if(!(flags & 128))goto _TLC8;
if(!(flags & 512))goto _TLCA;
# 806
_TLCC: _T1CA= p;_T1CB= _T1CA.curr;_T1CC= (char*)_T1CB;_T1CD= buf;if(_T1CC > _T1CD)goto _TLCD;else{goto _TLCE;}
_TLCD: _T1CE= & p;_fat_ptr_inplace_plus(_T1CE,sizeof(char),-1);{const struct _CycFn*_T214=_IO_ungetc;_T1CF= _T214->call;_T1D0= (void*(*)(const struct _CycFn*self,void*,void*))_T1CF;_T1D1= p;_T1D2= _check_fat_subscript(_T1D1,sizeof(char),0U);_T1D3= (char*)_T1D2;_T1D4= *_T1D3;_T1D5= (int)_T1D4;_T1D6= (long)_T1D5;_T1D7= (void*)_T1D6;_T1D8= fp;_T1D0(_T214,_T1D7,_T1D8);}goto _TLCC;_TLCE: goto match_failure;_TLCA: _T1D9= & p;
# 813
_fat_ptr_inplace_plus(_T1D9,sizeof(char),-1);_T1DA= p;_T1DB= _check_fat_subscript(_T1DA,sizeof(char),0U);_T1DC= (char*)_T1DB;_T1DD= *_T1DC;
c= (int)_T1DD;
if(c==101)goto _TLCF;if(c==69)goto _TLCF;{const struct _CycFn*_T214=_IO_ungetc;_T1DE= _T214->call;_T1DF= (void*(*)(const struct _CycFn*self,void*,void*))_T1DE;_T1E0= c;_T1E1= (long)_T1E0;_T1E2= (void*)_T1E1;_T1E3= fp;_T1DF(_T214,_T1E2,_T1E3);}_T1E4= & p;
# 817
_fat_ptr_inplace_plus(_T1E4,sizeof(char),-1);_T1E5= p;_T1E6= _check_fat_subscript(_T1E5,sizeof(char),0U);_T1E7= (char*)_T1E6;_T1E8= *_T1E7;
c= (int)_T1E8;goto _TLD0;_TLCF: _TLD0:{const struct _CycFn*_T214=_IO_ungetc;_T1E9= _T214->call;_T1EA= (void*(*)(const struct _CycFn*self,void*,void*))_T1E9;_T1EB= c;_T1EC= (long)_T1EB;_T1ED= (void*)_T1EC;_T1EE= fp;_T1EA(_T214,_T1ED,_T1EE);}goto _TLC9;_TLC8: _TLC9: _T1EF= flags & 8;
# 822
if(_T1EF!=0)goto _TLD1;{
double res;{struct _fat_ptr _T214=p;_T1F0= _check_fat_subscript(_T214,sizeof(char),0U);_T1F1= (char*)_T1F0;{char _T215=*_T1F1;char _T216='\000';_T1F2= _get_fat_size(_T214,sizeof(char));if(_T1F2!=1U)goto _TLD3;if(_T215!=0)goto _TLD3;if(_T216==0)goto _TLD3;_throw_arraybounds();goto _TLD4;_TLD3: _TLD4: _T1F3= _T214.curr;_T1F4= (char*)_T1F3;*_T1F4= _T216;}}_T1F5= buf;_T1F6= (const char*)_T1F5;
# 825
res= atof(_T1F6);
if(!(flags & 1))goto _TLD5;_T1F7= ap;_T1F8= _check_fat_subscript(_T1F7,sizeof(void*),0U);_T1F9= (void**)_T1F8;_T1FA= *_T1F9;_T1FB= 
Cyc_va_arg_double_ptr(_T1FA);*_T1FB= res;goto _TLD6;
# 829
_TLD5: _T1FC= ap;_T1FD= _check_fat_subscript(_T1FC,sizeof(void*),0U);_T1FE= (void**)_T1FD;_T1FF= *_T1FE;_T200= Cyc_va_arg_float_ptr(_T1FF);_T201= res;*_T200= (float)_T201;_TLD6: _T202= & ap;
_fat_ptr_inplace_plus(_T202,sizeof(void*),1);
nassigned= nassigned + 1;}goto _TLD2;_TLD1: _TLD2: _T203= p;_T204= _T203.curr;_T205= buf;_T206= 
# 833
_tag_fat(_T205,sizeof(char),351U);_T207= _T206.curr;_T208= _T204 - _T207;_T209= _T208 / sizeof(char);nread= nread + _T209;goto _LL47;default:{struct Cyc_Core_Impossible_exn_struct*_T214=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T214->tag= Cyc_Core_Impossible;
# 836
({__typeof__(_tag_fat("scanf3",sizeof(char),7U))_T215=_tag_fat("scanf3",sizeof(char),7U);_T214->f1= _T215;});_T20A= (struct Cyc_Core_Impossible_exn_struct*)_T214;}_T20B= (void*)_T20A;_rethrow(_T20B);}_LL47: _TLC: goto _TLF;_TLE:
# 840
 eof_failure:
 seen_eof= seen_eof + 1;
# 843
if(nassigned!=0)goto _TLD7;
nassigned= - 1;goto _TLD8;_TLD7: _TLD8:
 control_failure:
 match_failure: _T20C= errp;_T20D= (unsigned long long)_T20C;
if(!_T20D)goto _TLD9;_T20E= errp;
*_T20E= *_T20E | 2;goto _TLDA;_TLD9: _TLDA:
 done: _T20F= errp;_T210= (unsigned long long)_T20F;
if(!_T210)goto _TLDB;_T211= seen_eof;if(!_T211)goto _TLDB;_T212= errp;
*_T212= *_T212 | 1;goto _TLDC;_TLDB: _TLDC: _T213= nassigned;
return _T213;}}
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
return _TD;}}static int Cyc_string_getc(struct _fat_ptr*);static void*Cyc_string_getc__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_string_getc((struct _fat_ptr*)a0));}static const struct _CycFn Cyc_string_getc__fn={(void(*)(void))Cyc_string_getc__entry,(void(*)(void))Cyc_string_getc};static int Cyc_string_ungetc(int,struct _fat_ptr*);static void*Cyc_string_ungetc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_string_ungetc((int)((long)a0),(struct _fat_ptr*)a1));}static const struct _CycFn Cyc_string_ungetc__fn={(void(*)(void))Cyc_string_ungetc__entry,(void(*)(void))Cyc_string_ungetc};static int Cyc_string_peekc(struct _fat_ptr*);static void*Cyc_string_peekc__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_string_peekc((struct _fat_ptr*)a0));}static const struct _CycFn Cyc_string_peekc__fn={(void(*)(void))Cyc_string_peekc__entry,(void(*)(void))Cyc_string_peekc};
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
return _T0;}extern int Cyc_getc(struct Cyc___cycFILE*);void* __attribute__((weak )) Cyc_getc__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_getc((struct Cyc___cycFILE*)a0));}const struct _CycFn Cyc_getc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_getc__entry,(void(*)(void))Cyc_getc};extern int Cyc_ungetc(int,struct Cyc___cycFILE*);void* __attribute__((weak )) Cyc_ungetc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_ungetc((int)((long)a0),(struct Cyc___cycFILE*)a1));}const struct _CycFn Cyc_ungetc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_ungetc__entry,(void(*)(void))Cyc_ungetc};void* __attribute__((weak )) Cyc_peekc__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_peekc((struct Cyc___cycFILE*)a0));}const struct _CycFn Cyc_peekc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_peekc__entry,(void(*)(void))Cyc_peekc};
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
