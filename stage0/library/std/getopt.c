#include <cyc_include.h>
 struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 161 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdlib.h"
extern char*getenv(const char*);
# 31 "./cyclone/library/std/getopt.h"
extern struct _fat_ptr Cyc_optarg;
# 45
extern int Cyc_optind;
# 50
extern int Cyc_opterr;
# 54
extern int Cyc_optopt;struct Cyc_option{struct _fat_ptr name;int has_arg;int*flag;int val;};struct Cyc___cycFILE;
# 53 "cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 311
extern char*getenv(const char*);
# 40 "cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 53
extern int Cyc_strncmp(struct _fat_ptr,struct _fat_ptr,unsigned long);
# 122
extern struct _fat_ptr Cyc_strchr(struct _fat_ptr,char);
# 67 "cyclone/library/std/getopt.cyc"
struct _fat_ptr Cyc_optarg;
# 82
int Cyc_optind=1;
# 88
int Cyc___getopt_initialized;
# 97
static struct _fat_ptr Cyc_nextchar;
# 102
int Cyc_opterr=1;
# 108
int Cyc_optopt=(int)'?';
# 140
enum Cyc_ordering_tag{Cyc_REQUIRE_ORDER =0U,Cyc_PERMUTE =1U,Cyc_RETURN_IN_ORDER =2U};
static enum Cyc_ordering_tag Cyc_ordering;
# 144
static struct _fat_ptr Cyc_posixly_correct;
# 152
static int Cyc_first_nonopt;
static int Cyc_last_nonopt;
# 158
static int Cyc_nonoption_flags_max_len;
static int Cyc_nonoption_flags_len;
# 161
static int Cyc_original_argc;
static int Cyc_original_argv;
# 167
static void  __attribute__((unused )) Cyc_store_args_and_env(int argc,struct _fat_ptr argv){struct _fat_ptr _T0;unsigned char*_T1;struct _fat_ptr*_T2;
# 173
Cyc_original_argc= argc;_T0= argv;_T1= _untag_fat_ptr_check_bound(_T0,sizeof(struct _fat_ptr),1U);_T2= (struct _fat_ptr*)_T1;
Cyc_original_argv= (int)_T2;}
# 188
static void Cyc_exchange(struct _fat_ptr argv){int _T0;int _T1;struct _fat_ptr _T2;int _T3;unsigned char*_T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;unsigned char*_T7;struct _fat_ptr*_T8;int _T9;struct _fat_ptr _TA;int _TB;int _TC;int _TD;int _TE;int _TF;unsigned char*_T10;struct _fat_ptr*_T11;struct _fat_ptr _T12;unsigned char*_T13;struct _fat_ptr*_T14;int _T15;int _T16;int _T17;int _T18;int _T19;int _T1A;struct _fat_ptr _T1B;int _T1C;unsigned char*_T1D;struct _fat_ptr*_T1E;struct _fat_ptr _T1F;unsigned char*_T20;struct _fat_ptr*_T21;int _T22;struct _fat_ptr _T23;int _T24;unsigned char*_T25;struct _fat_ptr*_T26;struct _fat_ptr _T27;unsigned char*_T28;struct _fat_ptr*_T29;int _T2A;int _T2B;int _T2C;
# 191
int bottom=Cyc_first_nonopt;
int middle=Cyc_last_nonopt;
int top=Cyc_optind;
struct _fat_ptr tem;
# 201
_TL0: if(top > middle)goto _TL3;else{goto _TL2;}_TL3: if(middle > bottom)goto _TL1;else{goto _TL2;}
_TL1: _T0= top - middle;_T1= middle - bottom;if(_T0 <= _T1)goto _TL4;{
# 204
int len=middle - bottom;
register int i;
# 208
i= 0;_TL9: if(i < len)goto _TL7;else{goto _TL8;}
_TL7: _T2= argv;_T3= bottom + i;_T4= _check_fat_subscript(_T2,sizeof(struct _fat_ptr),_T3);_T5= (struct _fat_ptr*)_T4;tem= *_T5;_T6= argv;_T7= _T6.curr;_T8= (struct _fat_ptr*)_T7;_T9= bottom + i;_TA= argv;_TB= top;_TC= middle - bottom;_TD= _TB - _TC;_TE= i;_TF= _TD + _TE;_T10= _check_fat_subscript(_TA,sizeof(struct _fat_ptr),_TF);_T11= (struct _fat_ptr*)_T10;
_T8[_T9]= *_T11;_T12= argv;_T13= _T12.curr;_T14= (struct _fat_ptr*)_T13;_T15= top;_T16= middle - bottom;_T17= _T15 - _T16;_T18= i;_T19= _T17 + _T18;
_T14[_T19]= tem;
# 208
i= i + 1;goto _TL9;_TL8: _T1A= len;
# 215
top= top - _T1A;}goto _TL5;
# 218
_TL4:{int len=top - middle;
register int i;
# 222
i= 0;_TLD: if(i < len)goto _TLB;else{goto _TLC;}
_TLB: _T1B= argv;_T1C= bottom + i;_T1D= _check_fat_subscript(_T1B,sizeof(struct _fat_ptr),_T1C);_T1E= (struct _fat_ptr*)_T1D;tem= *_T1E;_T1F= argv;_T20= _T1F.curr;_T21= (struct _fat_ptr*)_T20;_T22= bottom + i;_T23= argv;_T24= middle + i;_T25= _check_fat_subscript(_T23,sizeof(struct _fat_ptr),_T24);_T26= (struct _fat_ptr*)_T25;
_T21[_T22]= *_T26;_T27= argv;_T28= _T27.curr;_T29= (struct _fat_ptr*)_T28;_T2A= middle + i;
_T29[_T2A]= tem;
# 222
i= i + 1;goto _TLD;_TLC: _T2B= len;
# 229
bottom= bottom + _T2B;}_TL5: goto _TL0;_TL2: _T2C= Cyc_optind - Cyc_last_nonopt;
# 235
Cyc_first_nonopt= Cyc_first_nonopt + _T2C;
Cyc_last_nonopt= Cyc_optind;}
# 243
static struct _fat_ptr Cyc__getopt_initialize(int argc,struct _fat_ptr argv,struct _fat_ptr optstring){struct _fat_ptr _T0;void*_T1;void*_T2;unsigned _T3;struct _fat_ptr _T4;unsigned char*_T5;const char*_T6;char _T7;int _T8;struct _fat_ptr*_T9;struct _fat_ptr _TA;unsigned char*_TB;const char*_TC;char _TD;int _TE;struct _fat_ptr*_TF;struct _fat_ptr _T10;unsigned char*_T11;char*_T12;struct _fat_ptr _T13;
# 248
Cyc_last_nonopt= Cyc_optind;Cyc_first_nonopt= Cyc_last_nonopt;
# 250
Cyc_nextchar= _tag_fat(0,0,0);{char*_T14=
# 252
getenv("POSIXLY_CORRECT");_T1= (void*)_T14;_T2= (void*)_T14;_T3= _get_zero_arr_size_char(_T2,1U);_T0= _tag_fat(_T1,sizeof(char),_T3);}Cyc_posixly_correct= _T0;_T4= optstring;_T5= _check_fat_subscript(_T4,sizeof(char),0);_T6= (const char*)_T5;_T7= *_T6;_T8= (int)_T7;
# 256
if(_T8!=45)goto _TLE;
Cyc_ordering= 2U;_T9= & optstring;
_fat_ptr_inplace_plus(_T9,sizeof(char),1);goto _TLF;
_TLE: _TA= optstring;_TB= _TA.curr;_TC= (const char*)_TB;_TD= _TC[0];_TE= (int)_TD;if(_TE!=43)goto _TL10;
Cyc_ordering= 0U;_TF= & optstring;
_fat_ptr_inplace_plus(_TF,sizeof(char),1);goto _TL11;
_TL10: _T10= Cyc_posixly_correct;_T11= _T10.curr;_T12= (char*)_T11;if(_T12==0)goto _TL12;
Cyc_ordering= 0U;goto _TL13;
# 265
_TL12: Cyc_ordering= 1U;_TL13: _TL11: _TLF: _T13= optstring;
# 267
return _T13;}
# 326
int Cyc__getopt_internal(int argc,struct _fat_ptr argv,struct _fat_ptr optstring,struct _fat_ptr longopts,int*longind,int long_only){struct _fat_ptr _T0;unsigned char*_T1;const char*_T2;char _T3;int _T4;int _T5;int _T6;struct _fat_ptr _T7;unsigned char*_T8;char*_T9;struct _fat_ptr _TA;unsigned char*_TB;char*_TC;char _TD;int _TE;enum Cyc_ordering_tag _TF;int _T10;struct _fat_ptr _T11;int _T12;unsigned char*_T13;struct _fat_ptr*_T14;struct _fat_ptr _T15;unsigned char*_T16;char*_T17;char _T18;int _T19;struct _fat_ptr _T1A;unsigned char*_T1B;struct _fat_ptr*_T1C;int _T1D;struct _fat_ptr _T1E;unsigned char*_T1F;char*_T20;char _T21;int _T22;struct _fat_ptr _T23;int _T24;unsigned char*_T25;struct _fat_ptr*_T26;struct _fat_ptr _T27;struct _fat_ptr _T28;int _T29;int _T2A;struct _fat_ptr _T2B;int _T2C;unsigned char*_T2D;struct _fat_ptr*_T2E;struct _fat_ptr _T2F;unsigned char*_T30;char*_T31;char _T32;int _T33;struct _fat_ptr _T34;unsigned char*_T35;struct _fat_ptr*_T36;int _T37;struct _fat_ptr _T38;unsigned char*_T39;char*_T3A;char _T3B;int _T3C;enum Cyc_ordering_tag _T3D;int _T3E;int _T3F;struct _fat_ptr _T40;unsigned char*_T41;struct _fat_ptr*_T42;int _T43;int _T44;struct _fat_ptr _T45;unsigned char*_T46;struct _fat_ptr*_T47;int _T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;int _T4B;struct _fat_ptr _T4C;unsigned char*_T4D;struct Cyc_option*_T4E;struct _fat_ptr _T4F;unsigned char*_T50;struct _fat_ptr*_T51;int _T52;struct _fat_ptr _T53;unsigned char*_T54;char*_T55;char _T56;int _T57;struct _fat_ptr _T58;unsigned char*_T59;struct Cyc_option*_T5A;struct _fat_ptr _T5B;int _T5C;unsigned char*_T5D;struct _fat_ptr*_T5E;struct _fat_ptr _T5F;unsigned char*_T60;char*_T61;char _T62;int _T63;int _T64;struct _fat_ptr _T65;unsigned char*_T66;struct _fat_ptr*_T67;int _T68;struct _fat_ptr _T69;unsigned char*_T6A;char*_T6B;char _T6C;struct _fat_ptr _T6D;struct _fat_ptr _T6E;unsigned char*_T6F;struct _fat_ptr*_T70;int _T71;struct _fat_ptr _T72;unsigned char*_T73;char*_T74;char _T75;struct _fat_ptr _T76;unsigned char*_T77;uintptr_t _T78;struct _fat_ptr _T79;unsigned char*_T7A;char*_T7B;char _T7C;struct _fat_ptr _T7D;unsigned char*_T7E;char*_T7F;char _T80;int _T81;struct _fat_ptr*_T82;struct _fat_ptr _T83;unsigned char*_T84;const struct Cyc_option*_T85;struct _fat_ptr _T86;unsigned char*_T87;uintptr_t _T88;struct _fat_ptr _T89;unsigned char*_T8A;const struct Cyc_option*_T8B;struct _fat_ptr _T8C;struct _fat_ptr _T8D;struct _fat_ptr _T8E;unsigned char*_T8F;struct _fat_ptr _T90;unsigned char*_T91;int _T92;int _T93;unsigned long _T94;int _T95;struct _fat_ptr _T96;unsigned char*_T97;struct _fat_ptr _T98;unsigned char*_T99;int _T9A;int _T9B;unsigned _T9C;struct _fat_ptr _T9D;unsigned char*_T9E;const struct Cyc_option*_T9F;struct _fat_ptr _TA0;unsigned long _TA1;unsigned _TA2;struct _fat_ptr _TA3;unsigned char*_TA4;struct Cyc_option*_TA5;int _TA6;struct _fat_ptr _TA7;unsigned char*_TA8;const struct Cyc_option*_TA9;int _TAA;struct _fat_ptr _TAB;unsigned char*_TAC;const struct Cyc_option*_TAD;int _TAE;struct _fat_ptr _TAF;unsigned char*_TB0;const struct Cyc_option*_TB1;int*_TB2;struct _fat_ptr _TB3;unsigned char*_TB4;const struct Cyc_option*_TB5;int*_TB6;struct _fat_ptr _TB7;unsigned char*_TB8;const struct Cyc_option*_TB9;int _TBA;struct _fat_ptr _TBB;unsigned char*_TBC;const struct Cyc_option*_TBD;int _TBE;struct _fat_ptr*_TBF;int _TC0;int _TC1;int _TC2;struct Cyc_String_pa_PrintArg_struct _TC3;struct _fat_ptr _TC4;unsigned char*_TC5;struct _fat_ptr*_TC6;struct Cyc_String_pa_PrintArg_struct _TC7;struct _fat_ptr _TC8;int _TC9;unsigned char*_TCA;struct _fat_ptr*_TCB;struct Cyc___cycFILE*_TCC;struct _fat_ptr _TCD;struct _fat_ptr _TCE;struct _fat_ptr*_TCF;unsigned long _TD0;int _TD1;struct _fat_ptr _TD2;unsigned char*_TD3;struct Cyc_option*_TD4;struct _fat_ptr _TD5;unsigned char*_TD6;char*_TD7;char _TD8;struct _fat_ptr _TD9;unsigned char*_TDA;const struct Cyc_option*_TDB;int _TDC;struct _fat_ptr _TDD;int _TDE;struct _fat_ptr _TDF;int _TE0;unsigned char*_TE1;struct _fat_ptr*_TE2;struct _fat_ptr _TE3;unsigned char*_TE4;char*_TE5;char _TE6;int _TE7;struct Cyc_String_pa_PrintArg_struct _TE8;struct _fat_ptr _TE9;unsigned char*_TEA;struct _fat_ptr*_TEB;struct Cyc_String_pa_PrintArg_struct _TEC;struct _fat_ptr _TED;unsigned char*_TEE;const struct Cyc_option*_TEF;struct Cyc___cycFILE*_TF0;struct _fat_ptr _TF1;struct _fat_ptr _TF2;struct Cyc_String_pa_PrintArg_struct _TF3;struct _fat_ptr _TF4;unsigned char*_TF5;struct _fat_ptr*_TF6;struct Cyc_Int_pa_PrintArg_struct _TF7;struct _fat_ptr _TF8;unsigned char*_TF9;struct _fat_ptr*_TFA;int _TFB;struct _fat_ptr _TFC;unsigned char*_TFD;char*_TFE;char _TFF;struct Cyc_String_pa_PrintArg_struct _T100;struct _fat_ptr _T101;unsigned char*_T102;const struct Cyc_option*_T103;struct Cyc___cycFILE*_T104;struct _fat_ptr _T105;struct _fat_ptr _T106;struct _fat_ptr*_T107;unsigned long _T108;int _T109;struct _fat_ptr _T10A;unsigned char*_T10B;const struct Cyc_option*_T10C;struct _fat_ptr _T10D;unsigned char*_T10E;const struct Cyc_option*_T10F;int _T110;struct _fat_ptr _T111;int _T112;int _T113;unsigned char*_T114;struct _fat_ptr*_T115;int _T116;struct Cyc_String_pa_PrintArg_struct _T117;struct _fat_ptr _T118;unsigned char*_T119;struct _fat_ptr*_T11A;struct Cyc_String_pa_PrintArg_struct _T11B;struct _fat_ptr _T11C;int _T11D;unsigned char*_T11E;struct _fat_ptr*_T11F;struct Cyc___cycFILE*_T120;struct _fat_ptr _T121;struct _fat_ptr _T122;struct _fat_ptr*_T123;unsigned long _T124;int _T125;struct _fat_ptr _T126;unsigned char*_T127;const struct Cyc_option*_T128;char _T129;struct _fat_ptr _T12A;unsigned char*_T12B;const char*_T12C;char _T12D;int _T12E;int _T12F;struct _fat_ptr*_T130;unsigned long _T131;int _T132;int*_T133;struct _fat_ptr _T134;unsigned char*_T135;const struct Cyc_option*_T136;int*_T137;uintptr_t _T138;struct _fat_ptr _T139;unsigned char*_T13A;const struct Cyc_option*_T13B;int*_T13C;struct _fat_ptr _T13D;unsigned char*_T13E;const struct Cyc_option*_T13F;struct _fat_ptr _T140;unsigned char*_T141;const struct Cyc_option*_T142;int _T143;int _T144;struct _fat_ptr _T145;int _T146;unsigned char*_T147;struct _fat_ptr*_T148;struct _fat_ptr _T149;unsigned char*_T14A;char*_T14B;char _T14C;int _T14D;struct _fat_ptr _T14E;struct _fat_ptr _T14F;unsigned char*_T150;char*_T151;char _T152;struct _fat_ptr _T153;unsigned char*_T154;char*_T155;int _T156;struct _fat_ptr _T157;int _T158;unsigned char*_T159;struct _fat_ptr*_T15A;struct _fat_ptr _T15B;unsigned char*_T15C;char*_T15D;char _T15E;int _T15F;struct Cyc_String_pa_PrintArg_struct _T160;struct _fat_ptr _T161;unsigned char*_T162;struct _fat_ptr*_T163;struct Cyc_String_pa_PrintArg_struct _T164;struct Cyc___cycFILE*_T165;struct _fat_ptr _T166;struct _fat_ptr _T167;struct Cyc_String_pa_PrintArg_struct _T168;struct _fat_ptr _T169;unsigned char*_T16A;struct _fat_ptr*_T16B;struct Cyc_Int_pa_PrintArg_struct _T16C;struct _fat_ptr _T16D;unsigned char*_T16E;struct _fat_ptr*_T16F;int _T170;struct _fat_ptr _T171;unsigned char*_T172;char*_T173;char _T174;struct Cyc_String_pa_PrintArg_struct _T175;struct Cyc___cycFILE*_T176;struct _fat_ptr _T177;struct _fat_ptr _T178;char*_T179;char*_T17A;unsigned _T17B;unsigned _T17C;struct _fat_ptr*_T17D;struct _fat_ptr _T17E;unsigned char*_T17F;char*_T180;struct _fat_ptr _T181;unsigned char*_T182;char*_T183;char _T184;int _T185;struct _fat_ptr _T186;unsigned char*_T187;char*_T188;char _T189;int _T18A;int _T18B;struct _fat_ptr _T18C;unsigned char*_T18D;uintptr_t _T18E;struct Cyc_String_pa_PrintArg_struct _T18F;struct _fat_ptr _T190;unsigned char*_T191;struct _fat_ptr*_T192;struct Cyc_Int_pa_PrintArg_struct _T193;char _T194;struct Cyc___cycFILE*_T195;struct _fat_ptr _T196;struct _fat_ptr _T197;struct Cyc_String_pa_PrintArg_struct _T198;struct _fat_ptr _T199;unsigned char*_T19A;struct _fat_ptr*_T19B;struct Cyc_Int_pa_PrintArg_struct _T19C;char _T19D;struct Cyc___cycFILE*_T19E;struct _fat_ptr _T19F;struct _fat_ptr _T1A0;char _T1A1;struct _fat_ptr _T1A2;unsigned char*_T1A3;const char*_T1A4;char _T1A5;int _T1A6;struct _fat_ptr _T1A7;unsigned char*_T1A8;const char*_T1A9;char _T1AA;int _T1AB;struct _fat_ptr _T1AC;unsigned char*_T1AD;char*_T1AE;char _T1AF;int _T1B0;int _T1B1;struct Cyc_String_pa_PrintArg_struct _T1B2;struct _fat_ptr _T1B3;unsigned char*_T1B4;struct _fat_ptr*_T1B5;struct Cyc_Int_pa_PrintArg_struct _T1B6;char _T1B7;struct Cyc___cycFILE*_T1B8;struct _fat_ptr _T1B9;struct _fat_ptr _T1BA;char _T1BB;struct _fat_ptr _T1BC;unsigned char*_T1BD;const char*_T1BE;char _T1BF;int _T1C0;char _T1C1;int _T1C2;struct _fat_ptr _T1C3;int _T1C4;int _T1C5;unsigned char*_T1C6;struct _fat_ptr*_T1C7;struct _fat_ptr _T1C8;unsigned char*_T1C9;char*_T1CA;char _T1CB;struct _fat_ptr _T1CC;unsigned char*_T1CD;char*_T1CE;char _T1CF;int _T1D0;struct _fat_ptr*_T1D1;struct _fat_ptr _T1D2;unsigned char*_T1D3;const struct Cyc_option*_T1D4;struct _fat_ptr _T1D5;unsigned char*_T1D6;uintptr_t _T1D7;struct _fat_ptr _T1D8;unsigned char*_T1D9;const struct Cyc_option*_T1DA;struct _fat_ptr _T1DB;struct _fat_ptr _T1DC;struct _fat_ptr _T1DD;unsigned char*_T1DE;struct _fat_ptr _T1DF;unsigned char*_T1E0;int _T1E1;int _T1E2;unsigned long _T1E3;int _T1E4;struct _fat_ptr _T1E5;unsigned char*_T1E6;struct _fat_ptr _T1E7;unsigned char*_T1E8;int _T1E9;int _T1EA;unsigned _T1EB;unsigned long _T1EC;struct _fat_ptr _T1ED;unsigned char*_T1EE;const struct Cyc_option*_T1EF;struct _fat_ptr _T1F0;unsigned long _T1F1;struct _fat_ptr _T1F2;unsigned char*_T1F3;const struct Cyc_option*_T1F4;struct _fat_ptr _T1F5;unsigned char*_T1F6;struct Cyc_option*_T1F7;struct _fat_ptr _T1F8;unsigned char*_T1F9;const struct Cyc_option*_T1FA;struct _fat_ptr*_T1FB;int _T1FC;int _T1FD;int _T1FE;struct Cyc_String_pa_PrintArg_struct _T1FF;struct _fat_ptr _T200;unsigned char*_T201;struct _fat_ptr*_T202;struct Cyc_String_pa_PrintArg_struct _T203;struct _fat_ptr _T204;int _T205;unsigned char*_T206;struct _fat_ptr*_T207;struct Cyc___cycFILE*_T208;struct _fat_ptr _T209;struct _fat_ptr _T20A;struct _fat_ptr*_T20B;unsigned long _T20C;int _T20D;struct _fat_ptr _T20E;unsigned char*_T20F;struct Cyc_option*_T210;struct _fat_ptr _T211;unsigned char*_T212;char*_T213;char _T214;struct _fat_ptr _T215;unsigned char*_T216;const struct Cyc_option*_T217;int _T218;struct _fat_ptr _T219;int _T21A;struct Cyc_String_pa_PrintArg_struct _T21B;struct _fat_ptr _T21C;unsigned char*_T21D;struct _fat_ptr*_T21E;struct Cyc_String_pa_PrintArg_struct _T21F;struct _fat_ptr _T220;unsigned char*_T221;const struct Cyc_option*_T222;struct Cyc___cycFILE*_T223;struct _fat_ptr _T224;struct _fat_ptr _T225;struct _fat_ptr*_T226;unsigned long _T227;int _T228;struct _fat_ptr _T229;unsigned char*_T22A;const struct Cyc_option*_T22B;int _T22C;struct _fat_ptr _T22D;int _T22E;int _T22F;unsigned char*_T230;struct _fat_ptr*_T231;int _T232;struct Cyc_String_pa_PrintArg_struct _T233;struct _fat_ptr _T234;unsigned char*_T235;struct _fat_ptr*_T236;struct Cyc_String_pa_PrintArg_struct _T237;struct _fat_ptr _T238;int _T239;unsigned char*_T23A;struct _fat_ptr*_T23B;struct Cyc___cycFILE*_T23C;struct _fat_ptr _T23D;struct _fat_ptr _T23E;struct _fat_ptr*_T23F;unsigned long _T240;int _T241;char _T242;struct _fat_ptr _T243;unsigned char*_T244;const char*_T245;char _T246;int _T247;int _T248;struct _fat_ptr*_T249;unsigned long _T24A;int _T24B;int*_T24C;struct _fat_ptr _T24D;unsigned char*_T24E;const struct Cyc_option*_T24F;int*_T250;uintptr_t _T251;struct _fat_ptr _T252;unsigned char*_T253;const struct Cyc_option*_T254;int*_T255;struct _fat_ptr _T256;unsigned char*_T257;const struct Cyc_option*_T258;struct _fat_ptr _T259;unsigned char*_T25A;const struct Cyc_option*_T25B;int _T25C;struct _fat_ptr _T25D;unsigned char*_T25E;const char*_T25F;char _T260;int _T261;struct _fat_ptr _T262;unsigned char*_T263;const char*_T264;char _T265;int _T266;struct _fat_ptr _T267;unsigned char*_T268;char*_T269;char _T26A;int _T26B;struct _fat_ptr _T26C;unsigned char*_T26D;char*_T26E;char _T26F;int _T270;int _T271;struct Cyc_String_pa_PrintArg_struct _T272;struct _fat_ptr _T273;unsigned char*_T274;struct _fat_ptr*_T275;struct Cyc_Int_pa_PrintArg_struct _T276;char _T277;struct Cyc___cycFILE*_T278;struct _fat_ptr _T279;struct _fat_ptr _T27A;char _T27B;struct _fat_ptr _T27C;unsigned char*_T27D;const char*_T27E;char _T27F;int _T280;struct _fat_ptr _T281;int _T282;int _T283;unsigned char*_T284;struct _fat_ptr*_T285;char _T286;int _T287;
# 330
int print_errors=Cyc_opterr;_T0= optstring;_T1= _check_fat_subscript(_T0,sizeof(char),0);_T2= (const char*)_T1;_T3= *_T2;_T4= (int)_T3;
if(_T4!=58)goto _TL14;
print_errors= 0;goto _TL15;_TL14: _TL15:
# 334
 if(argc >= 1)goto _TL16;_T5= - 1;
return _T5;_TL16:
# 337
 Cyc_optarg= _tag_fat(0,0,0);
# 339
if(Cyc_optind==0)goto _TL1A;else{goto _TL1B;}_TL1B: _T6= Cyc___getopt_initialized;if(_T6)goto _TL18;else{goto _TL1A;}
_TL1A: if(Cyc_optind!=0)goto _TL1C;
Cyc_optind= 1;goto _TL1D;_TL1C: _TL1D:
 optstring= Cyc__getopt_initialize(argc,argv,optstring);
Cyc___getopt_initialized= 1;goto _TL19;_TL18: _TL19: _T7= Cyc_nextchar;_T8= _T7.curr;_T9= (char*)_T8;
# 349
if(_T9==0)goto _TL20;else{goto _TL21;}_TL21: _TA= Cyc_nextchar;_TB= _check_fat_subscript(_TA,sizeof(char),0U);_TC= (char*)_TB;_TD= *_TC;_TE= (int)_TD;if(_TE==0)goto _TL20;else{goto _TL1E;}
# 354
_TL20: if(Cyc_last_nonopt <= Cyc_optind)goto _TL22;
Cyc_last_nonopt= Cyc_optind;goto _TL23;_TL22: _TL23:
 if(Cyc_first_nonopt <= Cyc_optind)goto _TL24;
Cyc_first_nonopt= Cyc_optind;goto _TL25;_TL24: _TL25: _TF= Cyc_ordering;_T10= (int)_TF;
# 359
if(_T10!=1)goto _TL26;
# 363
if(Cyc_first_nonopt==Cyc_last_nonopt)goto _TL28;if(Cyc_last_nonopt==Cyc_optind)goto _TL28;
Cyc_exchange(argv);goto _TL29;
_TL28: if(Cyc_last_nonopt==Cyc_optind)goto _TL2A;
Cyc_first_nonopt= Cyc_optind;goto _TL2B;_TL2A: _TL2B: _TL29:
# 371
 _TL2C: if(Cyc_optind < argc)goto _TL2F;else{goto _TL2E;}_TL2F: _T11= argv;_T12= Cyc_optind;_T13= _check_fat_subscript(_T11,sizeof(struct _fat_ptr),_T12);_T14= (struct _fat_ptr*)_T13;_T15= *_T14;_T16= _check_fat_subscript(_T15,sizeof(char),0);_T17= (char*)_T16;_T18= *_T17;_T19= (int)_T18;if(_T19!=45)goto _TL2D;else{goto _TL30;}_TL30: _T1A= argv;_T1B= _T1A.curr;_T1C= (struct _fat_ptr*)_T1B;_T1D= Cyc_optind;_T1E= _T1C[_T1D];_T1F= _check_fat_subscript(_T1E,sizeof(char),1);_T20= (char*)_T1F;_T21= *_T20;_T22= (int)_T21;if(_T22==0)goto _TL2D;else{goto _TL2E;}
_TL2D: Cyc_optind= Cyc_optind + 1;goto _TL2C;_TL2E:
 Cyc_last_nonopt= Cyc_optind;goto _TL27;_TL26: _TL27:
# 381
 if(Cyc_optind==argc)goto _TL31;_T23= argv;_T24= Cyc_optind;_T25= _check_fat_subscript(_T23,sizeof(struct _fat_ptr),_T24);_T26= (struct _fat_ptr*)_T25;_T27= *_T26;_T28= _tag_fat("--",sizeof(char),3U);_T29= Cyc_strcmp(_T27,_T28);if(_T29)goto _TL31;else{goto _TL33;}
_TL33: Cyc_optind= Cyc_optind + 1;
# 384
if(Cyc_first_nonopt==Cyc_last_nonopt)goto _TL34;if(Cyc_last_nonopt==Cyc_optind)goto _TL34;
Cyc_exchange(argv);goto _TL35;
_TL34: if(Cyc_first_nonopt!=Cyc_last_nonopt)goto _TL36;
Cyc_first_nonopt= Cyc_optind;goto _TL37;_TL36: _TL37: _TL35:
 Cyc_last_nonopt= argc;
# 390
Cyc_optind= argc;goto _TL32;_TL31: _TL32:
# 396
 if(Cyc_optind!=argc)goto _TL38;
# 399
if(Cyc_first_nonopt==Cyc_last_nonopt)goto _TL3A;
Cyc_optind= Cyc_first_nonopt;goto _TL3B;_TL3A: _TL3B: _T2A= - 1;
return _T2A;_TL38: _T2B= argv;_T2C= Cyc_optind;_T2D= _check_fat_subscript(_T2B,sizeof(struct _fat_ptr),_T2C);_T2E= (struct _fat_ptr*)_T2D;_T2F= *_T2E;_T30= _check_fat_subscript(_T2F,sizeof(char),0);_T31= (char*)_T30;_T32= *_T31;_T33= (int)_T32;
# 407
if(_T33!=45)goto _TL3E;else{goto _TL3F;}_TL3F: _T34= argv;_T35= _T34.curr;_T36= (struct _fat_ptr*)_T35;_T37= Cyc_optind;_T38= _T36[_T37];_T39= _check_fat_subscript(_T38,sizeof(char),1);_T3A= (char*)_T39;_T3B= *_T3A;_T3C= (int)_T3B;if(_T3C==0)goto _TL3E;else{goto _TL3C;}
_TL3E: _T3D= Cyc_ordering;_T3E= (int)_T3D;if(_T3E!=0)goto _TL40;_T3F= - 1;
return _T3F;_TL40: _T40= argv;_T41= _T40.curr;_T42= (struct _fat_ptr*)_T41;_T43= Cyc_optind;
Cyc_optind= _T43 + 1;_T44= _T43;Cyc_optarg= _T42[_T44];
return 1;_TL3C: _T45= argv;_T46= _T45.curr;_T47= (struct _fat_ptr*)_T46;_T48= Cyc_optind;_T49= _T47[_T48];_T4A= 
# 417
_fat_ptr_plus(_T49,sizeof(char),1);_T4C= longopts;_T4D= _T4C.curr;_T4E= (struct Cyc_option*)_T4D;if(_T4E==0)goto _TL42;_T4F= argv;_T50= _T4F.curr;_T51= (struct _fat_ptr*)_T50;_T52= Cyc_optind;_T53= _T51[_T52];_T54= _T53.curr;_T55= (char*)_T54;_T56= _T55[1];_T57= (int)_T56;_T4B= _T57==45;goto _TL43;_TL42: _T4B= 0;_TL43: Cyc_nextchar= _fat_ptr_plus(_T4A,sizeof(char),_T4B);goto _TL1F;_TL1E: _TL1F: _T58= longopts;_T59= _T58.curr;_T5A= (struct Cyc_option*)_T59;
# 435
if(_T5A==0)goto _TL44;_T5B= argv;_T5C= Cyc_optind;_T5D= _check_fat_subscript(_T5B,sizeof(struct _fat_ptr),_T5C);_T5E= (struct _fat_ptr*)_T5D;_T5F= *_T5E;_T60= _check_fat_subscript(_T5F,sizeof(char),1);_T61= (char*)_T60;_T62= *_T61;_T63= (int)_T62;if(_T63==45)goto _TL46;else{goto _TL47;}_TL47: _T64= long_only;if(_T64)goto _TL48;else{goto _TL44;}_TL48: _T65= argv;_T66= _T65.curr;_T67= (struct _fat_ptr*)_T66;_T68= Cyc_optind;_T69= _T67[_T68];_T6A= _check_fat_subscript(_T69,sizeof(char),2);_T6B= (char*)_T6A;_T6C= *_T6B;if(_T6C)goto _TL46;else{goto _TL49;}_TL49: _T6D= optstring;_T6E= argv;_T6F= _T6E.curr;_T70= (struct _fat_ptr*)_T6F;_T71= Cyc_optind;_T72= _T70[_T71];_T73= _T72.curr;_T74= (char*)_T73;_T75= _T74[1];_T76= 
# 437
Cyc_strchr(_T6D,_T75);_T77= _T76.curr;_T78= (uintptr_t)_T77;
# 435
if(_T78)goto _TL44;else{goto _TL46;}
# 438
_TL46:{struct _fat_ptr nameend;
struct _fat_ptr p;
struct _fat_ptr pfound=_tag_fat(0,0,0);
int exact=0;
int ambig=0;
int indfound=- 1;
int option_index;
# 446
nameend= Cyc_nextchar;_TL4D: _T79= nameend;_T7A= _check_fat_subscript(_T79,sizeof(char),0U);_T7B= (char*)_T7A;_T7C= *_T7B;if(_T7C)goto _TL4E;else{goto _TL4C;}_TL4E: _T7D= nameend;_T7E= _T7D.curr;_T7F= (char*)_T7E;_T80= *_T7F;_T81= (int)_T80;if(_T81!=61)goto _TL4B;else{goto _TL4C;}
_TL4B: _T82= & nameend;
# 446
_fat_ptr_inplace_plus(_T82,sizeof(char),1);goto _TL4D;_TL4C:
# 451
 p= longopts;option_index= 0;_TL52: _T83= p;_T84= _check_fat_subscript(_T83,sizeof(struct Cyc_option),0U);_T85= (const struct Cyc_option*)_T84;_T86= _T85->name;_T87= _T86.curr;_T88= (uintptr_t)_T87;if(_T88)goto _TL50;else{goto _TL51;}
_TL50: _T89= p;_T8A= _T89.curr;_T8B= (const struct Cyc_option*)_T8A;_T8C= _T8B->name;_T8D= Cyc_nextchar;_T8E= nameend;_T8F= _T8E.curr;_T90= Cyc_nextchar;_T91= _T90.curr;_T92= _T8F - _T91;_T93= _T92 / sizeof(char);_T94= (unsigned long)_T93;_T95= Cyc_strncmp(_T8C,_T8D,_T94);if(_T95)goto _TL53;else{goto _TL55;}
_TL55: _T96= nameend;_T97= _T96.curr;_T98= Cyc_nextchar;_T99= _T98.curr;_T9A= _T97 - _T99;_T9B= _T9A / sizeof(char);_T9C= (unsigned)_T9B;_T9D= p;_T9E= _T9D.curr;_T9F= (const struct Cyc_option*)_T9E;_TA0= _T9F->name;_TA1= Cyc_strlen(_TA0);_TA2= (unsigned)_TA1;if(_T9C!=_TA2)goto _TL56;
# 455
pfound= p;
indfound= option_index;
exact= 1;goto _TL51;
# 459
_TL56: _TA3= pfound;_TA4= _TA3.curr;_TA5= (struct Cyc_option*)_TA4;if(_TA5!=0)goto _TL58;
# 461
pfound= p;
indfound= option_index;goto _TL59;
_TL58: _TA6= long_only;if(_TA6)goto _TL5C;else{goto _TL5F;}_TL5F: _TA7= pfound;_TA8= _check_fat_subscript(_TA7,sizeof(struct Cyc_option),0U);_TA9= (const struct Cyc_option*)_TA8;_TAA= _TA9->has_arg;_TAB= p;_TAC= _TAB.curr;_TAD= (const struct Cyc_option*)_TAC;_TAE= _TAD->has_arg;if(_TAA!=_TAE)goto _TL5C;else{goto _TL5E;}_TL5E: _TAF= pfound;_TB0= _TAF.curr;_TB1= (const struct Cyc_option*)_TB0;_TB2= _TB1->flag;_TB3= p;_TB4= _TB3.curr;_TB5= (const struct Cyc_option*)_TB4;_TB6= _TB5->flag;if(_TB2!=_TB6)goto _TL5C;else{goto _TL5D;}_TL5D: _TB7= pfound;_TB8= _TB7.curr;_TB9= (const struct Cyc_option*)_TB8;_TBA= _TB9->val;_TBB= p;_TBC= _TBB.curr;_TBD= (const struct Cyc_option*)_TBC;_TBE= _TBD->val;if(_TBA!=_TBE)goto _TL5C;else{goto _TL5A;}
# 466
_TL5C: ambig= 1;goto _TL5B;_TL5A: _TL5B: _TL59: goto _TL54;_TL53: _TL54: _TBF= & p;
# 451
_fat_ptr_inplace_plus_post(_TBF,sizeof(struct Cyc_option),1);option_index= option_index + 1;goto _TL52;_TL51: _TC0= ambig;
# 469
if(!_TC0)goto _TL60;_TC1= exact;if(_TC1)goto _TL60;else{goto _TL62;}
_TL62: _TC2= print_errors;if(!_TC2)goto _TL63;{struct Cyc_String_pa_PrintArg_struct _T288;_T288.tag= 0;_TC4= argv;_TC5= _TC4.curr;_TC6= (struct _fat_ptr*)_TC5;
_T288.f1= _TC6[0];_TC3= _T288;}{struct Cyc_String_pa_PrintArg_struct _T288=_TC3;{struct Cyc_String_pa_PrintArg_struct _T289;_T289.tag= 0;_TC8= argv;_TC9= Cyc_optind;_TCA= _check_fat_subscript(_TC8,sizeof(struct _fat_ptr),_TC9);_TCB= (struct _fat_ptr*)_TCA;_T289.f1= *_TCB;_TC7= _T289;}{struct Cyc_String_pa_PrintArg_struct _T289=_TC7;void*_T28A[2];_T28A[0]= & _T288;_T28A[1]= & _T289;_TCC= Cyc_stderr;_TCD= _tag_fat("%s: option `%s' is ambiguous\n",sizeof(char),30U);_TCE= _tag_fat(_T28A,sizeof(void*),2);Cyc_fprintf(_TCC,_TCD,_TCE);}}goto _TL64;_TL63: _TL64: _TCF= & Cyc_nextchar;_TD0= 
Cyc_strlen(Cyc_nextchar);_TD1= (int)_TD0;_fat_ptr_inplace_plus(_TCF,sizeof(char),_TD1);
Cyc_optind= Cyc_optind + 1;
Cyc_optopt= 0;
return 63;_TL60: _TD2= pfound;_TD3= _TD2.curr;_TD4= (struct Cyc_option*)_TD3;
# 478
if(_TD4==0)goto _TL65;
option_index= indfound;
Cyc_optind= Cyc_optind + 1;_TD5= nameend;_TD6= _TD5.curr;_TD7= (char*)_TD6;_TD8= *_TD7;
if(!_TD8)goto _TL67;_TD9= pfound;_TDA= _check_fat_subscript(_TD9,sizeof(struct Cyc_option),0U);_TDB= (const struct Cyc_option*)_TDA;_TDC= _TDB->has_arg;
# 484
if(!_TDC)goto _TL69;_TDD= nameend;
Cyc_optarg= _fat_ptr_plus(_TDD,sizeof(char),1);goto _TL6A;
# 487
_TL69: _TDE= print_errors;if(!_TDE)goto _TL6B;_TDF= argv;_TE0= Cyc_optind - 1;_TE1= _check_fat_subscript(_TDF,sizeof(struct _fat_ptr),_TE0);_TE2= (struct _fat_ptr*)_TE1;_TE3= *_TE2;_TE4= _check_fat_subscript(_TE3,sizeof(char),1);_TE5= (char*)_TE4;_TE6= *_TE5;_TE7= (int)_TE6;
if(_TE7!=45)goto _TL6D;{struct Cyc_String_pa_PrintArg_struct _T288;_T288.tag= 0;_TE9= argv;_TEA= _TE9.curr;_TEB= (struct _fat_ptr*)_TEA;
# 490
_T288.f1= _TEB[0];_TE8= _T288;}{struct Cyc_String_pa_PrintArg_struct _T288=_TE8;{struct Cyc_String_pa_PrintArg_struct _T289;_T289.tag= 0;_TED= pfound;_TEE= _TED.curr;_TEF= (const struct Cyc_option*)_TEE;
_T289.f1= _TEF->name;_TEC= _T289;}{struct Cyc_String_pa_PrintArg_struct _T289=_TEC;void*_T28A[2];_T28A[0]= & _T288;_T28A[1]= & _T289;_TF0= Cyc_stderr;_TF1= 
# 490
_tag_fat("%s: option `--%s' doesn't allow an argument\n",sizeof(char),45U);_TF2= _tag_fat(_T28A,sizeof(void*),2);Cyc_fprintf(_TF0,_TF1,_TF2);}}goto _TL6E;
# 494
_TL6D:{struct Cyc_String_pa_PrintArg_struct _T288;_T288.tag= 0;_TF4= argv;_TF5= _TF4.curr;_TF6= (struct _fat_ptr*)_TF5;_T288.f1= _TF6[0];_TF3= _T288;}{struct Cyc_String_pa_PrintArg_struct _T288=_TF3;{struct Cyc_Int_pa_PrintArg_struct _T289;_T289.tag= 1;_TF8= argv;_TF9= _TF8.curr;_TFA= (struct _fat_ptr*)_TF9;_TFB= Cyc_optind - 1;_TFC= _TFA[_TFB];_TFD= _TFC.curr;_TFE= (char*)_TFD;_TFF= _TFE[0];
_T289.f1= (int)_TFF;_TF7= _T289;}{struct Cyc_Int_pa_PrintArg_struct _T289=_TF7;{struct Cyc_String_pa_PrintArg_struct _T28A;_T28A.tag= 0;_T101= pfound;_T102= _T101.curr;_T103= (const struct Cyc_option*)_T102;_T28A.f1= _T103->name;_T100= _T28A;}{struct Cyc_String_pa_PrintArg_struct _T28A=_T100;void*_T28B[3];_T28B[0]= & _T288;_T28B[1]= & _T289;_T28B[2]= & _T28A;_T104= Cyc_stderr;_T105= 
# 494
_tag_fat("%s: option `%c%s' doesn't allow an argument\n",sizeof(char),45U);_T106= _tag_fat(_T28B,sizeof(void*),3);Cyc_fprintf(_T104,_T105,_T106);}}}_TL6E: goto _TL6C;_TL6B: _TL6C: _T107= & Cyc_nextchar;_T108= 
# 498
Cyc_strlen(Cyc_nextchar);_T109= (int)_T108;_fat_ptr_inplace_plus(_T107,sizeof(char),_T109);_T10A= pfound;_T10B= _T10A.curr;_T10C= (const struct Cyc_option*)_T10B;
# 500
Cyc_optopt= _T10C->val;
return 63;_TL6A: goto _TL68;
# 503
_TL67: _T10D= pfound;_T10E= _check_fat_subscript(_T10D,sizeof(struct Cyc_option),0U);_T10F= (const struct Cyc_option*)_T10E;_T110= _T10F->has_arg;if(_T110!=1)goto _TL6F;
if(Cyc_optind >= argc)goto _TL71;_T111= argv;_T112= Cyc_optind;
Cyc_optind= _T112 + 1;_T113= _T112;_T114= _check_fat_subscript(_T111,sizeof(struct _fat_ptr),_T113);_T115= (struct _fat_ptr*)_T114;Cyc_optarg= *_T115;goto _TL72;
# 507
_TL71: _T116= print_errors;if(!_T116)goto _TL73;{struct Cyc_String_pa_PrintArg_struct _T288;_T288.tag= 0;_T118= argv;_T119= _T118.curr;_T11A= (struct _fat_ptr*)_T119;
_T288.f1= _T11A[0];_T117= _T288;}{struct Cyc_String_pa_PrintArg_struct _T288=_T117;{struct Cyc_String_pa_PrintArg_struct _T289;_T289.tag= 0;_T11C= argv;_T11D= Cyc_optind - 1;_T11E= _check_fat_subscript(_T11C,sizeof(struct _fat_ptr),_T11D);_T11F= (struct _fat_ptr*)_T11E;_T289.f1= *_T11F;_T11B= _T289;}{struct Cyc_String_pa_PrintArg_struct _T289=_T11B;void*_T28A[2];_T28A[0]= & _T288;_T28A[1]= & _T289;_T120= Cyc_stderr;_T121= _tag_fat("%s: option `%s' requires an argument\n",sizeof(char),38U);_T122= _tag_fat(_T28A,sizeof(void*),2);Cyc_fprintf(_T120,_T121,_T122);}}goto _TL74;_TL73: _TL74: _T123= & Cyc_nextchar;_T124= 
Cyc_strlen(Cyc_nextchar);_T125= (int)_T124;_fat_ptr_inplace_plus(_T123,sizeof(char),_T125);_T126= pfound;_T127= _T126.curr;_T128= (const struct Cyc_option*)_T127;
Cyc_optopt= _T128->val;_T12A= optstring;_T12B= _check_fat_subscript(_T12A,sizeof(char),0);_T12C= (const char*)_T12B;_T12D= *_T12C;_T12E= (int)_T12D;
if(_T12E!=58)goto _TL75;_T129= ':';goto _TL76;_TL75: _T129= '?';_TL76: _T12F= (int)_T129;return _T12F;_TL72: goto _TL70;_TL6F: _TL70: _TL68: _T130= & Cyc_nextchar;_T131= 
# 514
Cyc_strlen(Cyc_nextchar);_T132= (int)_T131;_fat_ptr_inplace_plus(_T130,sizeof(char),_T132);
if(longind==0)goto _TL77;_T133= longind;
*_T133= option_index;goto _TL78;_TL77: _TL78: _T134= pfound;_T135= _T134.curr;_T136= (const struct Cyc_option*)_T135;_T137= _T136->flag;_T138= (uintptr_t)_T137;
if(!_T138)goto _TL79;_T139= pfound;_T13A= _T139.curr;_T13B= (const struct Cyc_option*)_T13A;_T13C= _T13B->flag;_T13D= pfound;_T13E= _T13D.curr;_T13F= (const struct Cyc_option*)_T13E;
*_T13C= _T13F->val;
return 0;_TL79: _T140= pfound;_T141= _T140.curr;_T142= (const struct Cyc_option*)_T141;_T143= _T142->val;
# 521
return _T143;_TL65: _T144= long_only;
# 528
if(_T144)goto _TL7F;else{goto _TL7D;}_TL7F: _T145= argv;_T146= Cyc_optind;_T147= _check_fat_subscript(_T145,sizeof(struct _fat_ptr),_T146);_T148= (struct _fat_ptr*)_T147;_T149= *_T148;_T14A= _check_fat_subscript(_T149,sizeof(char),1);_T14B= (char*)_T14A;_T14C= *_T14B;_T14D= (int)_T14C;if(_T14D==45)goto _TL7D;else{goto _TL7E;}_TL7E: _T14E= optstring;_T14F= Cyc_nextchar;_T150= _check_fat_subscript(_T14F,sizeof(char),0U);_T151= (char*)_T150;_T152= *_T151;_T153= Cyc_strchr(_T14E,_T152);_T154= _T153.curr;_T155= (char*)_T154;if(_T155==0)goto _TL7D;else{goto _TL7B;}
_TL7D: _T156= print_errors;if(!_T156)goto _TL80;_T157= argv;_T158= Cyc_optind;_T159= _check_fat_subscript(_T157,sizeof(struct _fat_ptr),_T158);_T15A= (struct _fat_ptr*)_T159;_T15B= *_T15A;_T15C= _check_fat_subscript(_T15B,sizeof(char),1);_T15D= (char*)_T15C;_T15E= *_T15D;_T15F= (int)_T15E;
if(_T15F!=45)goto _TL82;{struct Cyc_String_pa_PrintArg_struct _T288;_T288.tag= 0;_T161= argv;_T162= _T161.curr;_T163= (struct _fat_ptr*)_T162;
# 532
_T288.f1= _T163[0];_T160= _T288;}{struct Cyc_String_pa_PrintArg_struct _T288=_T160;{struct Cyc_String_pa_PrintArg_struct _T289;_T289.tag= 0;_T289.f1= Cyc_nextchar;_T164= _T289;}{struct Cyc_String_pa_PrintArg_struct _T289=_T164;void*_T28A[2];_T28A[0]= & _T288;_T28A[1]= & _T289;_T165= Cyc_stderr;_T166= _tag_fat("%s: unrecognized option `--%s'\n",sizeof(char),32U);_T167= _tag_fat(_T28A,sizeof(void*),2);Cyc_fprintf(_T165,_T166,_T167);}}goto _TL83;
# 535
_TL82:{struct Cyc_String_pa_PrintArg_struct _T288;_T288.tag= 0;_T169= argv;_T16A= _T169.curr;_T16B= (struct _fat_ptr*)_T16A;_T288.f1= _T16B[0];_T168= _T288;}{struct Cyc_String_pa_PrintArg_struct _T288=_T168;{struct Cyc_Int_pa_PrintArg_struct _T289;_T289.tag= 1;_T16D= argv;_T16E= _T16D.curr;_T16F= (struct _fat_ptr*)_T16E;_T170= Cyc_optind;_T171= _T16F[_T170];_T172= _T171.curr;_T173= (char*)_T172;_T174= _T173[0];_T289.f1= (int)_T174;_T16C= _T289;}{struct Cyc_Int_pa_PrintArg_struct _T289=_T16C;{struct Cyc_String_pa_PrintArg_struct _T28A;_T28A.tag= 0;
_T28A.f1= Cyc_nextchar;_T175= _T28A;}{struct Cyc_String_pa_PrintArg_struct _T28A=_T175;void*_T28B[3];_T28B[0]= & _T288;_T28B[1]= & _T289;_T28B[2]= & _T28A;_T176= Cyc_stderr;_T177= 
# 535
_tag_fat("%s: unrecognized option `%c%s'\n",sizeof(char),32U);_T178= _tag_fat(_T28B,sizeof(void*),3);Cyc_fprintf(_T176,_T177,_T178);}}}_TL83: goto _TL81;_TL80: _TL81:{unsigned _T288=1U + 1U;_T17B= _check_times(_T288,sizeof(char));{char*_T289=_cycalloc_atomic(_T17B);{unsigned _T28A=_T288 - 1U;unsigned i;i= 0;_TL87: if(i < _T28A)goto _TL85;else{goto _TL86;}_TL85: _T17C= i;
# 538
_T289[_T17C]= '\000';i= i + 1;goto _TL87;_TL86: _T289[_T28A]= 0;}_T17A= (char*)_T289;}_T179= _T17A;}Cyc_nextchar= _tag_fat(_T179,sizeof(char),2U);
Cyc_optind= Cyc_optind + 1;
Cyc_optopt= 0;
return 63;_TL7B:;}goto _TL45;_TL44: _TL45: _T17D= & Cyc_nextchar;_T17E= 
# 548
_fat_ptr_inplace_plus_post(_T17D,sizeof(char),1);_T17F= _check_fat_subscript(_T17E,sizeof(char),0U);_T180= (char*)_T17F;{char c=*_T180;
struct _fat_ptr temp=Cyc_strchr(optstring,c);_T181= Cyc_nextchar;_T182= _check_fat_subscript(_T181,sizeof(char),0U);_T183= (char*)_T182;_T184= *_T183;_T185= (int)_T184;
# 552
if(_T185!=0)goto _TL88;
Cyc_optind= Cyc_optind + 1;goto _TL89;_TL88: _TL89: _T186= temp;_T187= _T186.curr;_T188= (char*)_T187;
# 555
if(_T188==0)goto _TL8C;else{goto _TL8D;}_TL8D: _T189= c;_T18A= (int)_T189;if(_T18A==58)goto _TL8C;else{goto _TL8A;}
_TL8C: _T18B= print_errors;if(!_T18B)goto _TL8E;_T18C= Cyc_posixly_correct;_T18D= _T18C.curr;_T18E= (uintptr_t)_T18D;
if(!_T18E)goto _TL90;{struct Cyc_String_pa_PrintArg_struct _T288;_T288.tag= 0;_T190= argv;_T191= _check_fat_subscript(_T190,sizeof(struct _fat_ptr),0);_T192= (struct _fat_ptr*)_T191;
# 559
_T288.f1= *_T192;_T18F= _T288;}{struct Cyc_String_pa_PrintArg_struct _T288=_T18F;{struct Cyc_Int_pa_PrintArg_struct _T289;_T289.tag= 1;_T194= c;_T289.f1= (int)_T194;_T193= _T289;}{struct Cyc_Int_pa_PrintArg_struct _T289=_T193;void*_T28A[2];_T28A[0]= & _T288;_T28A[1]= & _T289;_T195= Cyc_stderr;_T196= _tag_fat("%s: illegal option -- %c\n",sizeof(char),26U);_T197= _tag_fat(_T28A,sizeof(void*),2);Cyc_fprintf(_T195,_T196,_T197);}}goto _TL91;
# 561
_TL90:{struct Cyc_String_pa_PrintArg_struct _T288;_T288.tag= 0;_T199= argv;_T19A= _check_fat_subscript(_T199,sizeof(struct _fat_ptr),0);_T19B= (struct _fat_ptr*)_T19A;_T288.f1= *_T19B;_T198= _T288;}{struct Cyc_String_pa_PrintArg_struct _T288=_T198;{struct Cyc_Int_pa_PrintArg_struct _T289;_T289.tag= 1;_T19D= c;_T289.f1= (int)_T19D;_T19C= _T289;}{struct Cyc_Int_pa_PrintArg_struct _T289=_T19C;void*_T28A[2];_T28A[0]= & _T288;_T28A[1]= & _T289;_T19E= Cyc_stderr;_T19F= _tag_fat("%s: invalid option -- %c\n",sizeof(char),26U);_T1A0= _tag_fat(_T28A,sizeof(void*),2);Cyc_fprintf(_T19E,_T19F,_T1A0);}}_TL91: goto _TL8F;_TL8E: _TL8F: _T1A1= c;
# 563
Cyc_optopt= (int)_T1A1;
return 63;_TL8A: _T1A2= temp;_T1A3= _check_fat_subscript(_T1A2,sizeof(char),0);_T1A4= (const char*)_T1A3;_T1A5= *_T1A4;_T1A6= (int)_T1A5;
# 567
if(_T1A6!=87)goto _TL92;_T1A7= temp;_T1A8= _check_fat_subscript(_T1A7,sizeof(char),1);_T1A9= (const char*)_T1A8;_T1AA= *_T1A9;_T1AB= (int)_T1AA;if(_T1AB!=59)goto _TL92;{
struct _fat_ptr nameend;
struct _fat_ptr p;
struct _fat_ptr pfound=_tag_fat(0,0,0);
int exact=0;
int ambig=0;
int indfound=0;
int option_index;_T1AC= Cyc_nextchar;_T1AD= _check_fat_subscript(_T1AC,sizeof(char),0U);_T1AE= (char*)_T1AD;_T1AF= *_T1AE;_T1B0= (int)_T1AF;
# 577
if(_T1B0==0)goto _TL94;
Cyc_optarg= Cyc_nextchar;
# 581
Cyc_optind= Cyc_optind + 1;goto _TL95;
_TL94: if(Cyc_optind!=argc)goto _TL96;_T1B1= print_errors;
if(!_T1B1)goto _TL98;{struct Cyc_String_pa_PrintArg_struct _T288;_T288.tag= 0;_T1B3= argv;_T1B4= _check_fat_subscript(_T1B3,sizeof(struct _fat_ptr),0);_T1B5= (struct _fat_ptr*)_T1B4;
# 585
_T288.f1= *_T1B5;_T1B2= _T288;}{struct Cyc_String_pa_PrintArg_struct _T288=_T1B2;{struct Cyc_Int_pa_PrintArg_struct _T289;_T289.tag= 1;_T1B7= c;_T289.f1= (int)_T1B7;_T1B6= _T289;}{struct Cyc_Int_pa_PrintArg_struct _T289=_T1B6;void*_T28A[2];_T28A[0]= & _T288;_T28A[1]= & _T289;_T1B8= Cyc_stderr;_T1B9= _tag_fat("%s: option requires an argument -- %c\n",sizeof(char),39U);_T1BA= _tag_fat(_T28A,sizeof(void*),2);Cyc_fprintf(_T1B8,_T1B9,_T1BA);}}goto _TL99;_TL98: _TL99: _T1BB= c;
# 587
Cyc_optopt= (int)_T1BB;_T1BC= optstring;_T1BD= _check_fat_subscript(_T1BC,sizeof(char),0);_T1BE= (const char*)_T1BD;_T1BF= *_T1BE;_T1C0= (int)_T1BF;
if(_T1C0!=58)goto _TL9A;
c= ':';goto _TL9B;
# 591
_TL9A: c= '?';_TL9B: _T1C1= c;_T1C2= (int)_T1C1;
return _T1C2;
# 596
_TL96: _T1C3= argv;_T1C4= Cyc_optind;Cyc_optind= _T1C4 + 1;_T1C5= _T1C4;_T1C6= _check_fat_subscript(_T1C3,sizeof(struct _fat_ptr),_T1C5);_T1C7= (struct _fat_ptr*)_T1C6;Cyc_optarg= *_T1C7;_TL95:
# 601
 nameend= Cyc_optarg;Cyc_nextchar= nameend;_TL9F: _T1C8= nameend;_T1C9= _check_fat_subscript(_T1C8,sizeof(char),0U);_T1CA= (char*)_T1C9;_T1CB= *_T1CA;if(_T1CB)goto _TLA0;else{goto _TL9E;}_TLA0: _T1CC= nameend;_T1CD= _T1CC.curr;_T1CE= (char*)_T1CD;_T1CF= *_T1CE;_T1D0= (int)_T1CF;if(_T1D0!=61)goto _TL9D;else{goto _TL9E;}
_TL9D: _T1D1= & nameend;
# 601
_fat_ptr_inplace_plus(_T1D1,sizeof(char),1);goto _TL9F;_TL9E:
# 606
 p= longopts;option_index= 0;_TLA4: _T1D2= p;_T1D3= _check_fat_subscript(_T1D2,sizeof(struct Cyc_option),0U);_T1D4= (const struct Cyc_option*)_T1D3;_T1D5= _T1D4->name;_T1D6= _T1D5.curr;_T1D7= (uintptr_t)_T1D6;if(_T1D7)goto _TLA2;else{goto _TLA3;}
_TLA2: _T1D8= p;_T1D9= _T1D8.curr;_T1DA= (const struct Cyc_option*)_T1D9;_T1DB= _T1DA->name;_T1DC= Cyc_nextchar;_T1DD= nameend;_T1DE= _T1DD.curr;_T1DF= Cyc_nextchar;_T1E0= _T1DF.curr;_T1E1= _T1DE - _T1E0;_T1E2= _T1E1 / sizeof(char);_T1E3= (unsigned long)_T1E2;_T1E4= Cyc_strncmp(_T1DB,_T1DC,_T1E3);if(_T1E4)goto _TLA5;else{goto _TLA7;}
_TLA7: _T1E5= nameend;_T1E6= _T1E5.curr;_T1E7= Cyc_nextchar;_T1E8= _T1E7.curr;_T1E9= _T1E6 - _T1E8;_T1EA= _T1E9 / sizeof(char);_T1EB= (unsigned)_T1EA;_T1EC= (unsigned long)_T1EB;_T1ED= p;_T1EE= _T1ED.curr;_T1EF= (const struct Cyc_option*)_T1EE;_T1F0= _T1EF->name;_T1F1= Cyc_strlen(_T1F0);if(_T1EC!=_T1F1)goto _TLA8;_T1F2= p;_T1F3= _untag_fat_ptr(_T1F2,sizeof(struct Cyc_option),1U);_T1F4= (const struct Cyc_option*)_T1F3;
# 610
pfound= _tag_fat(_T1F4,sizeof(struct Cyc_option),1U);
indfound= option_index;
exact= 1;goto _TLA3;
# 614
_TLA8: _T1F5= pfound;_T1F6= _T1F5.curr;_T1F7= (struct Cyc_option*)_T1F6;if(_T1F7!=0)goto _TLAA;_T1F8= p;_T1F9= _untag_fat_ptr(_T1F8,sizeof(struct Cyc_option),1U);_T1FA= (const struct Cyc_option*)_T1F9;
# 616
pfound= _tag_fat(_T1FA,sizeof(struct Cyc_option),1U);
indfound= option_index;goto _TLAB;
# 620
_TLAA: ambig= 1;_TLAB: goto _TLA6;_TLA5: _TLA6: _T1FB= & p;
# 606
_fat_ptr_inplace_plus_post(_T1FB,sizeof(struct Cyc_option),1);option_index= option_index + 1;goto _TLA4;_TLA3: _T1FC= ambig;
# 622
if(!_T1FC)goto _TLAC;_T1FD= exact;if(_T1FD)goto _TLAC;else{goto _TLAE;}
_TLAE: _T1FE= print_errors;if(!_T1FE)goto _TLAF;{struct Cyc_String_pa_PrintArg_struct _T288;_T288.tag= 0;_T200= argv;_T201= _check_fat_subscript(_T200,sizeof(struct _fat_ptr),0);_T202= (struct _fat_ptr*)_T201;
_T288.f1= *_T202;_T1FF= _T288;}{struct Cyc_String_pa_PrintArg_struct _T288=_T1FF;{struct Cyc_String_pa_PrintArg_struct _T289;_T289.tag= 0;_T204= argv;_T205= Cyc_optind;_T206= _check_fat_subscript(_T204,sizeof(struct _fat_ptr),_T205);_T207= (struct _fat_ptr*)_T206;_T289.f1= *_T207;_T203= _T289;}{struct Cyc_String_pa_PrintArg_struct _T289=_T203;void*_T28A[2];_T28A[0]= & _T288;_T28A[1]= & _T289;_T208= Cyc_stderr;_T209= _tag_fat("%s: option `-W %s' is ambiguous\n",sizeof(char),33U);_T20A= _tag_fat(_T28A,sizeof(void*),2);Cyc_fprintf(_T208,_T209,_T20A);}}goto _TLB0;_TLAF: _TLB0: _T20B= & Cyc_nextchar;_T20C= 
Cyc_strlen(Cyc_nextchar);_T20D= (int)_T20C;_fat_ptr_inplace_plus(_T20B,sizeof(char),_T20D);
Cyc_optind= Cyc_optind + 1;
return 63;_TLAC: _T20E= pfound;_T20F= _T20E.curr;_T210= (struct Cyc_option*)_T20F;
# 629
if(_T210==0)goto _TLB1;
option_index= indfound;_T211= nameend;_T212= _T211.curr;_T213= (char*)_T212;_T214= *_T213;
if(!_T214)goto _TLB3;_T215= pfound;_T216= _check_fat_subscript(_T215,sizeof(struct Cyc_option),0U);_T217= (const struct Cyc_option*)_T216;_T218= _T217->has_arg;
# 634
if(!_T218)goto _TLB5;_T219= nameend;
Cyc_optarg= _fat_ptr_plus(_T219,sizeof(char),1);goto _TLB6;
# 637
_TLB5: _T21A= print_errors;if(!_T21A)goto _TLB7;{struct Cyc_String_pa_PrintArg_struct _T288;_T288.tag= 0;_T21C= argv;_T21D= _check_fat_subscript(_T21C,sizeof(struct _fat_ptr),0);_T21E= (struct _fat_ptr*)_T21D;
# 640
_T288.f1= *_T21E;_T21B= _T288;}{struct Cyc_String_pa_PrintArg_struct _T288=_T21B;{struct Cyc_String_pa_PrintArg_struct _T289;_T289.tag= 0;_T220= pfound;_T221= _T220.curr;_T222= (const struct Cyc_option*)_T221;_T289.f1= _T222->name;_T21F= _T289;}{struct Cyc_String_pa_PrintArg_struct _T289=_T21F;void*_T28A[2];_T28A[0]= & _T288;_T28A[1]= & _T289;_T223= Cyc_stderr;_T224= 
# 638
_tag_fat("%s: option `-W %s' doesn't allow an argument\n",sizeof(char),46U);_T225= _tag_fat(_T28A,sizeof(void*),2);Cyc_fprintf(_T223,_T224,_T225);}}goto _TLB8;_TLB7: _TLB8: _T226= & Cyc_nextchar;_T227= 
# 642
Cyc_strlen(Cyc_nextchar);_T228= (int)_T227;_fat_ptr_inplace_plus(_T226,sizeof(char),_T228);
return 63;_TLB6: goto _TLB4;
# 645
_TLB3: _T229= pfound;_T22A= _check_fat_subscript(_T229,sizeof(struct Cyc_option),0U);_T22B= (const struct Cyc_option*)_T22A;_T22C= _T22B->has_arg;if(_T22C!=1)goto _TLB9;
if(Cyc_optind >= argc)goto _TLBB;_T22D= argv;_T22E= Cyc_optind;
Cyc_optind= _T22E + 1;_T22F= _T22E;_T230= _check_fat_subscript(_T22D,sizeof(struct _fat_ptr),_T22F);_T231= (struct _fat_ptr*)_T230;Cyc_optarg= *_T231;goto _TLBC;
# 649
_TLBB: _T232= print_errors;if(!_T232)goto _TLBD;{struct Cyc_String_pa_PrintArg_struct _T288;_T288.tag= 0;_T234= argv;_T235= _check_fat_subscript(_T234,sizeof(struct _fat_ptr),0);_T236= (struct _fat_ptr*)_T235;
_T288.f1= *_T236;_T233= _T288;}{struct Cyc_String_pa_PrintArg_struct _T288=_T233;{struct Cyc_String_pa_PrintArg_struct _T289;_T289.tag= 0;_T238= argv;_T239= Cyc_optind - 1;_T23A= _check_fat_subscript(_T238,sizeof(struct _fat_ptr),_T239);_T23B= (struct _fat_ptr*)_T23A;
_T289.f1= *_T23B;_T237= _T289;}{struct Cyc_String_pa_PrintArg_struct _T289=_T237;void*_T28A[2];_T28A[0]= & _T288;_T28A[1]= & _T289;_T23C= Cyc_stderr;_T23D= 
# 650
_tag_fat("%s: option `%s' requires an argument\n",sizeof(char),38U);_T23E= _tag_fat(_T28A,sizeof(void*),2);Cyc_fprintf(_T23C,_T23D,_T23E);}}goto _TLBE;_TLBD: _TLBE: _T23F= & Cyc_nextchar;_T240= 
# 652
Cyc_strlen(Cyc_nextchar);_T241= (int)_T240;_fat_ptr_inplace_plus(_T23F,sizeof(char),_T241);_T243= optstring;_T244= _check_fat_subscript(_T243,sizeof(char),0);_T245= (const char*)_T244;_T246= *_T245;_T247= (int)_T246;
if(_T247!=58)goto _TLBF;_T242= ':';goto _TLC0;_TLBF: _T242= '?';_TLC0: _T248= (int)_T242;return _T248;_TLBC: goto _TLBA;_TLB9: _TLBA: _TLB4: _T249= & Cyc_nextchar;_T24A= 
# 656
Cyc_strlen(Cyc_nextchar);_T24B= (int)_T24A;_fat_ptr_inplace_plus(_T249,sizeof(char),_T24B);
if(longind==0)goto _TLC1;_T24C= longind;
*_T24C= option_index;goto _TLC2;_TLC1: _TLC2: _T24D= pfound;_T24E= _T24D.curr;_T24F= (const struct Cyc_option*)_T24E;_T250= _T24F->flag;_T251= (uintptr_t)_T250;
if(!_T251)goto _TLC3;_T252= pfound;_T253= _T252.curr;_T254= (const struct Cyc_option*)_T253;_T255= _T254->flag;_T256= pfound;_T257= _T256.curr;_T258= (const struct Cyc_option*)_T257;
*_T255= _T258->val;
return 0;_TLC3: _T259= pfound;_T25A= _T259.curr;_T25B= (const struct Cyc_option*)_T25A;_T25C= _T25B->val;
# 663
return _T25C;_TLB1:
# 665
 Cyc_nextchar= _tag_fat(0,0,0);
return 87;}_TL92: _T25D= temp;_T25E= _check_fat_subscript(_T25D,sizeof(char),1);_T25F= (const char*)_T25E;_T260= *_T25F;_T261= (int)_T260;
# 668
if(_T261!=58)goto _TLC5;_T262= temp;_T263= _check_fat_subscript(_T262,sizeof(char),2);_T264= (const char*)_T263;_T265= *_T264;_T266= (int)_T265;
if(_T266!=58)goto _TLC7;_T267= Cyc_nextchar;_T268= _check_fat_subscript(_T267,sizeof(char),0U);_T269= (char*)_T268;_T26A= *_T269;_T26B= (int)_T26A;
# 671
if(_T26B==0)goto _TLC9;
Cyc_optarg= Cyc_nextchar;
Cyc_optind= Cyc_optind + 1;goto _TLCA;
# 675
_TLC9: Cyc_optarg= _tag_fat(0,0,0);_TLCA:
 Cyc_nextchar= _tag_fat(0,0,0);goto _TLC8;
# 679
_TLC7: _T26C= Cyc_nextchar;_T26D= _check_fat_subscript(_T26C,sizeof(char),0U);_T26E= (char*)_T26D;_T26F= *_T26E;_T270= (int)_T26F;if(_T270==0)goto _TLCB;
Cyc_optarg= Cyc_nextchar;
# 683
Cyc_optind= Cyc_optind + 1;goto _TLCC;
_TLCB: if(Cyc_optind!=argc)goto _TLCD;_T271= print_errors;
if(!_T271)goto _TLCF;{struct Cyc_String_pa_PrintArg_struct _T288;_T288.tag= 0;_T273= argv;_T274= _check_fat_subscript(_T273,sizeof(struct _fat_ptr),0);_T275= (struct _fat_ptr*)_T274;
# 687
_T288.f1= *_T275;_T272= _T288;}{struct Cyc_String_pa_PrintArg_struct _T288=_T272;{struct Cyc_Int_pa_PrintArg_struct _T289;_T289.tag= 1;_T277= c;_T289.f1= (int)_T277;_T276= _T289;}{struct Cyc_Int_pa_PrintArg_struct _T289=_T276;void*_T28A[2];_T28A[0]= & _T288;_T28A[1]= & _T289;_T278= Cyc_stderr;_T279= _tag_fat("%s: option requires an argument -- %c\n",sizeof(char),39U);_T27A= _tag_fat(_T28A,sizeof(void*),2);Cyc_fprintf(_T278,_T279,_T27A);}}goto _TLD0;_TLCF: _TLD0: _T27B= c;
# 689
Cyc_optopt= (int)_T27B;_T27C= optstring;_T27D= _check_fat_subscript(_T27C,sizeof(char),0);_T27E= (const char*)_T27D;_T27F= *_T27E;_T280= (int)_T27F;
if(_T280!=58)goto _TLD1;
c= ':';goto _TLD2;
# 693
_TLD1: c= '?';_TLD2: goto _TLCE;
# 697
_TLCD: _T281= argv;_T282= Cyc_optind;Cyc_optind= _T282 + 1;_T283= _T282;_T284= _check_fat_subscript(_T281,sizeof(struct _fat_ptr),_T283);_T285= (struct _fat_ptr*)_T284;Cyc_optarg= *_T285;_TLCE: _TLCC:
 Cyc_nextchar= _tag_fat(0,0,0);_TLC8: goto _TLC6;_TLC5: _TLC6: _T286= c;_T287= (int)_T286;
# 701
return _T287;}}
# 705
int Cyc_getopt(int argc,struct _fat_ptr argv,struct _fat_ptr optstring){int _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;int _T5;_T0= argc;_T1= argv;_T2= optstring;_T3= 
# 709
_tag_fat(0,0,0);_T4= _T3;_T5= 
# 708
Cyc__getopt_internal(_T0,_T1,_T2,_T4,0,0);return _T5;}
