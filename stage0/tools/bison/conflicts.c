#include <cyc_include.h>
 struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 239
extern int Cyc_putc(int,struct Cyc___cycFILE*);struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_putc(int,struct Cyc___cycFILE*);
# 28 "cyclone/tools/bison/files.h"
extern struct Cyc___cycFILE*Cyc_foutput;
# 45
extern struct _fat_ptr Cyc_infile;
# 79 "cyclone/tools/bison/gram.h"
extern int Cyc_ntokens;
# 83
extern struct _fat_ptr Cyc_rlhs;
# 85
extern struct _fat_ptr Cyc_rprec;
# 87
extern struct _fat_ptr Cyc_sprec;
# 89
extern struct _fat_ptr Cyc_sassoc;
# 125
extern int Cyc_error_token_number;struct Cyc_shifts_tag{struct Cyc_shifts_tag*next;short number;short nshifts;struct _fat_ptr shifts;};struct Cyc_errs_tag{short nerrs;struct _fat_ptr errs;};
# 135 "cyclone/tools/bison/state.h"
extern int Cyc_nstates;
# 28 "cyclone/tools/bison/conflicts.cyc"
extern struct _fat_ptr Cyc_tags;
extern int Cyc_tokensetsize;
extern struct _fat_ptr Cyc_consistent;
extern struct _fat_ptr Cyc_accessing_symbol;
extern struct _fat_ptr Cyc_shift_table;
extern struct _fat_ptr Cyc_LA;
extern struct _fat_ptr Cyc_LAruleno;
extern struct _fat_ptr Cyc_lookaheads;
extern int Cyc_verboseflag;
extern int Cyc_fixed_outfiles;
# 39
void Cyc_set_conflicts(int);
void Cyc_resolve_sr_conflict(int,int);
void Cyc_flush_shift(int,int);
void Cyc_log_resolution(int,int,int,struct _fat_ptr);
void Cyc_total_conflicts (void);
void Cyc_count_sr_conflicts(int);
void Cyc_count_rr_conflicts(int);
# 47
char Cyc_any_conflicts;
struct _fat_ptr Cyc_conflicts;
struct _fat_ptr Cyc_err_table;
int Cyc_expected_conflicts;
int Cyc_expected_rr_conflicts;
# 54
static struct _fat_ptr Cyc_shiftset;
static struct _fat_ptr Cyc_lookaheadset;
static int Cyc_src_total;
static int Cyc_rrc_total;
static int Cyc_src_count;
static int Cyc_rrc_count;
# 62
void Cyc_initialize_conflicts (void){struct _fat_ptr _T0;int _T1;unsigned _T2;char*_T3;unsigned _T4;unsigned _T5;struct _fat_ptr _T6;int _T7;unsigned*_T8;unsigned _T9;unsigned _TA;struct _fat_ptr _TB;int _TC;unsigned*_TD;unsigned _TE;unsigned _TF;struct _fat_ptr _T10;int _T11;struct Cyc_errs_tag**_T12;unsigned _T13;unsigned _T14;
# 64
register int i;_T1= Cyc_nstates;_T2= (unsigned)_T1;{unsigned _T15=_T2 + 1U;_T4= _check_times(_T15,sizeof(char));{char*_T16=_cycalloc_atomic(_T4);{unsigned _T17=_T15 - 1U;unsigned _new2_cyclone;_new2_cyclone= 0;_TL3: if(_new2_cyclone < _T17)goto _TL1;else{goto _TL2;}_TL1: _T5= _new2_cyclone;
# 67
_T16[_T5]= '\000';_new2_cyclone= _new2_cyclone + 1;goto _TL3;_TL2: _T16[_T17]= 0;}_T3= (char*)_T16;}_T0= _tag_fat(_T3,sizeof(char),_T15);}Cyc_conflicts= _T0;_T7= Cyc_tokensetsize;{unsigned _T15=(unsigned)_T7;_T9= _check_times(_T15,sizeof(unsigned));{unsigned*_T16=_cycalloc_atomic(_T9);{unsigned _T17=_T15;unsigned _new2_cyclone;_new2_cyclone= 0;_TL7: if(_new2_cyclone < _T17)goto _TL5;else{goto _TL6;}_TL5: _TA= _new2_cyclone;
_T16[_TA]= 0U;_new2_cyclone= _new2_cyclone + 1;goto _TL7;_TL6:;}_T8= (unsigned*)_T16;}_T6= _tag_fat(_T8,sizeof(unsigned),_T15);}Cyc_shiftset= _T6;_TC= Cyc_tokensetsize;{unsigned _T15=(unsigned)_TC;_TE= _check_times(_T15,sizeof(unsigned));{unsigned*_T16=_cycalloc_atomic(_TE);{unsigned _T17=_T15;unsigned _new2_cyclone;_new2_cyclone= 0;_TLB: if(_new2_cyclone < _T17)goto _TL9;else{goto _TLA;}_TL9: _TF= _new2_cyclone;
_T16[_TF]= 0U;_new2_cyclone= _new2_cyclone + 1;goto _TLB;_TLA:;}_TD= (unsigned*)_T16;}_TB= _tag_fat(_TD,sizeof(unsigned),_T15);}Cyc_lookaheadset= _TB;_T11= Cyc_nstates;{unsigned _T15=(unsigned)_T11;_T13= _check_times(_T15,sizeof(struct Cyc_errs_tag*));{struct Cyc_errs_tag**_T16=_cycalloc(_T13);{unsigned _T17=_T15;unsigned _new2p_cyclone;_new2p_cyclone= 0;_TLF: if(_new2p_cyclone < _T17)goto _TLD;else{goto _TLE;}_TLD: _T14= _new2p_cyclone;
# 71
_T16[_T14]= 0;_new2p_cyclone= _new2p_cyclone + 1;goto _TLF;_TLE:;}_T12= (struct Cyc_errs_tag**)_T16;}_T10= _tag_fat(_T12,sizeof(struct Cyc_errs_tag*),_T15);}Cyc_err_table= _T10;
# 73
Cyc_any_conflicts= '\000';
# 75
i= 0;_TL13: if(i < Cyc_nstates)goto _TL11;else{goto _TL12;}
_TL11: Cyc_set_conflicts(i);
# 75
i= i + 1;goto _TL13;_TL12:;}
# 80
void Cyc_set_conflicts(int state){struct _fat_ptr _T0;int _T1;unsigned char*_T2;char*_T3;char _T4;struct _fat_ptr _T5;int _T6;unsigned char*_T7;unsigned*_T8;struct _fat_ptr _T9;int _TA;unsigned char*_TB;struct Cyc_shifts_tag**_TC;struct Cyc_shifts_tag*_TD;uintptr_t _TE;struct Cyc_shifts_tag*_TF;short _T10;struct _fat_ptr _T11;struct Cyc_shifts_tag*_T12;struct _fat_ptr _T13;int _T14;unsigned char*_T15;short*_T16;short _T17;int _T18;unsigned char*_T19;short*_T1A;short _T1B;struct _fat_ptr _T1C;int _T1D;unsigned char*_T1E;unsigned*_T1F;int _T20;unsigned _T21;struct _fat_ptr _T22;int _T23;unsigned char*_T24;short*_T25;short _T26;struct _fat_ptr _T27;int _T28;struct _fat_ptr _T29;unsigned char*_T2A;short*_T2B;int _T2C;short _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;int _T30;unsigned char*_T31;short*_T32;short _T33;int _T34;unsigned char*_T35;short*_T36;short _T37;struct _fat_ptr _T38;int _T39;struct _fat_ptr _T3A;unsigned char*_T3B;unsigned*_T3C;struct _fat_ptr _T3D;unsigned char*_T3E;unsigned*_T3F;struct _fat_ptr*_T40;struct _fat_ptr _T41;unsigned char*_T42;unsigned*_T43;unsigned _T44;struct _fat_ptr*_T45;struct _fat_ptr _T46;unsigned char*_T47;unsigned*_T48;unsigned _T49;struct _fat_ptr _T4A;int _T4B;unsigned char*_T4C;short*_T4D;short _T4E;struct _fat_ptr _T4F;int _T50;struct _fat_ptr _T51;unsigned char*_T52;unsigned*_T53;struct _fat_ptr _T54;unsigned char*_T55;unsigned*_T56;struct _fat_ptr*_T57;struct _fat_ptr _T58;unsigned char*_T59;unsigned*_T5A;unsigned _T5B;struct _fat_ptr*_T5C;struct _fat_ptr _T5D;unsigned char*_T5E;unsigned*_T5F;unsigned _T60;struct _fat_ptr _T61;int _T62;unsigned char*_T63;char*_T64;unsigned _T65;unsigned char*_T66;char*_T67;struct _fat_ptr _T68;unsigned char*_T69;unsigned*_T6A;struct _fat_ptr _T6B;unsigned char*_T6C;unsigned*_T6D;struct _fat_ptr*_T6E;struct _fat_ptr _T6F;unsigned char*_T70;unsigned*_T71;struct _fat_ptr*_T72;struct _fat_ptr _T73;unsigned char*_T74;unsigned*_T75;unsigned _T76;
# 82
register int i;
register int k;
register struct Cyc_shifts_tag*shiftp;
struct _fat_ptr fp2;
struct _fat_ptr fp3;
struct _fat_ptr fp4;
struct _fat_ptr fp1;
register int symbol;_T0= Cyc_consistent;_T1= state;_T2= _check_fat_subscript(_T0,sizeof(char),_T1);_T3= (char*)_T2;_T4= *_T3;
# 91
if(!_T4)goto _TL14;return;_TL14:
# 93
 i= 0;_TL19: if(i < Cyc_tokensetsize)goto _TL17;else{goto _TL18;}
_TL17: _T5= Cyc_lookaheadset;_T6= i;_T7= _check_fat_subscript(_T5,sizeof(unsigned),_T6);_T8= (unsigned*)_T7;*_T8= 0U;
# 93
i= i + 1;goto _TL19;_TL18: _T9= Cyc_shift_table;_TA= state;_TB= _check_fat_subscript(_T9,sizeof(struct Cyc_shifts_tag*),_TA);_TC= (struct Cyc_shifts_tag**)_TB;
# 96
shiftp= *_TC;_TD= shiftp;_TE= (uintptr_t)_TD;
if(!_TE)goto _TL1A;_TF= shiftp;_T10= _TF->nshifts;
# 99
k= (int)_T10;
i= 0;_TL1F: if(i < k)goto _TL1D;else{goto _TL1E;}
# 102
_TL1D: _T11= Cyc_accessing_symbol;_T12= shiftp;_T13= _T12->shifts;_T14= i;_T15= _check_fat_subscript(_T13,sizeof(short),_T14);_T16= (short*)_T15;_T17= *_T16;_T18= (int)_T17;_T19= _check_fat_subscript(_T11,sizeof(short),_T18);_T1A= (short*)_T19;_T1B= *_T1A;symbol= (int)_T1B;
if(symbol < Cyc_ntokens)goto _TL20;goto _TL1E;_TL20: _T1C= Cyc_lookaheadset;_T1D= symbol / 32;_T1E= _check_fat_subscript(_T1C,sizeof(unsigned),_T1D);_T1F= (unsigned*)_T1E;_T20= symbol % 32;_T21= 1U << _T20;
*_T1F= *_T1F | _T21;
# 100
i= i + 1;goto _TL1F;_TL1E: goto _TL1B;_TL1A: _TL1B: _T22= Cyc_lookaheads;_T23= state + 1;_T24= _check_fat_subscript(_T22,sizeof(short),_T23);_T25= (short*)_T24;_T26= *_T25;
# 108
k= (int)_T26;_T27= Cyc_lookaheadset;_T28= Cyc_tokensetsize;
fp4= _fat_ptr_plus(_T27,sizeof(unsigned),_T28);_T29= Cyc_lookaheads;_T2A= _T29.curr;_T2B= (short*)_T2A;_T2C= state;_T2D= _T2B[_T2C];
# 114
i= (int)_T2D;_TL25: if(i < k)goto _TL23;else{goto _TL24;}
_TL23: _T2E= Cyc_rprec;_T2F= Cyc_LAruleno;_T30= i;_T31= _check_fat_subscript(_T2F,sizeof(short),_T30);_T32= (short*)_T31;_T33= *_T32;_T34= (int)_T33;_T35= _check_fat_subscript(_T2E,sizeof(short),_T34);_T36= (short*)_T35;_T37= *_T36;if(!_T37)goto _TL26;_T38= Cyc_LA;_T39= i * Cyc_tokensetsize;
# 117
fp1= _fat_ptr_plus(_T38,sizeof(unsigned),_T39);
fp2= fp1;
fp3= Cyc_lookaheadset;
# 121
_TL28: _T3A= fp3;_T3B= _T3A.curr;_T3C= (unsigned*)_T3B;_T3D= fp4;_T3E= _T3D.curr;_T3F= (unsigned*)_T3E;if(_T3C < _T3F)goto _TL29;else{goto _TL2A;}
# 123
_TL29: _T40= & fp2;_T41= _fat_ptr_inplace_plus_post(_T40,sizeof(unsigned),1);_T42= _check_fat_subscript(_T41,sizeof(unsigned),0U);_T43= (unsigned*)_T42;_T44= *_T43;_T45= & fp3;_T46= _fat_ptr_inplace_plus_post(_T45,sizeof(unsigned),1);_T47= _check_fat_subscript(_T46,sizeof(unsigned),0U);_T48= (unsigned*)_T47;_T49= *_T48;if(!(_T44 & _T49))goto _TL2B;
# 125
Cyc_resolve_sr_conflict(state,i);goto _TL2A;_TL2B: goto _TL28;_TL2A: goto _TL27;_TL26: _TL27:
# 114
 i= i + 1;goto _TL25;_TL24: _T4A= Cyc_lookaheads;_T4B= state;_T4C= _check_fat_subscript(_T4A,sizeof(short),_T4B);_T4D= (short*)_T4C;_T4E= *_T4D;
# 134
i= (int)_T4E;_TL30: if(i < k)goto _TL2E;else{goto _TL2F;}
# 136
_TL2E: _T4F= Cyc_LA;_T50= i * Cyc_tokensetsize;fp1= _fat_ptr_plus(_T4F,sizeof(unsigned),_T50);
fp2= fp1;
fp3= Cyc_lookaheadset;
# 140
_TL31: _T51= fp3;_T52= _T51.curr;_T53= (unsigned*)_T52;_T54= fp4;_T55= _T54.curr;_T56= (unsigned*)_T55;if(_T53 < _T56)goto _TL32;else{goto _TL33;}
# 142
_TL32: _T57= & fp2;_T58= _fat_ptr_inplace_plus_post(_T57,sizeof(unsigned),1);_T59= _check_fat_subscript(_T58,sizeof(unsigned),0U);_T5A= (unsigned*)_T59;_T5B= *_T5A;_T5C= & fp3;_T5D= _fat_ptr_inplace_plus_post(_T5C,sizeof(unsigned),1);_T5E= _check_fat_subscript(_T5D,sizeof(unsigned),0U);_T5F= (unsigned*)_T5E;_T60= *_T5F;if(!(_T5B & _T60))goto _TL34;_T61= Cyc_conflicts;_T62= state;{struct _fat_ptr _T77=_fat_ptr_plus(_T61,sizeof(char),_T62);_T63= _check_fat_subscript(_T77,sizeof(char),0U);_T64= (char*)_T63;{char _T78=*_T64;char _T79='\001';_T65= _get_fat_size(_T77,sizeof(char));if(_T65!=1U)goto _TL36;if(_T78!=0)goto _TL36;if(_T79==0)goto _TL36;_throw_arraybounds();goto _TL37;_TL36: _TL37: _T66= _T77.curr;_T67= (char*)_T66;*_T67= _T79;}}
# 145
Cyc_any_conflicts= '\001';goto _TL35;_TL34: _TL35: goto _TL31;_TL33:
# 149
 fp2= fp1;
fp3= Cyc_lookaheadset;
# 152
_TL38: _T68= fp3;_T69= _T68.curr;_T6A= (unsigned*)_T69;_T6B= fp4;_T6C= _T6B.curr;_T6D= (unsigned*)_T6C;if(_T6A < _T6D)goto _TL39;else{goto _TL3A;}
_TL39: _T6E= & fp3;_T6F= _fat_ptr_inplace_plus_post(_T6E,sizeof(unsigned),1);_T70= _check_fat_subscript(_T6F,sizeof(unsigned),0U);_T71= (unsigned*)_T70;_T72= & fp2;_T73= _fat_ptr_inplace_plus_post(_T72,sizeof(unsigned),1);_T74= _check_fat_subscript(_T73,sizeof(unsigned),0U);_T75= (unsigned*)_T74;_T76= *_T75;*_T71= *_T71 | _T76;goto _TL38;_TL3A:
# 134
 i= i + 1;goto _TL30;_TL2F:;}
# 165
void Cyc_resolve_sr_conflict(int state,int lookaheadnum){struct Cyc_errs_tag*_T0;struct Cyc_errs_tag*_T1;struct Cyc_errs_tag*_T2;struct _fat_ptr _T3;int _T4;short*_T5;unsigned _T6;unsigned _T7;struct Cyc_errs_tag*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;int _TB;unsigned char*_TC;short*_TD;short _TE;int _TF;unsigned char*_T10;short*_T11;short _T12;struct _fat_ptr _T13;int _T14;unsigned _T15;struct _fat_ptr _T16;unsigned char*_T17;unsigned*_T18;unsigned _T19;unsigned _T1A;struct _fat_ptr _T1B;unsigned char*_T1C;unsigned*_T1D;unsigned _T1E;struct _fat_ptr _T1F;int _T20;unsigned char*_T21;short*_T22;short _T23;struct _fat_ptr _T24;unsigned char*_T25;short*_T26;int _T27;short _T28;int _T29;int _T2A;int _T2B;int _T2C;int _T2D;int _T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;unsigned char*_T31;unsigned*_T32;unsigned _T33;struct _fat_ptr _T34;unsigned char*_T35;short*_T36;int _T37;short _T38;int _T39;int _T3A;int _T3B;int _T3C;int _T3D;int _T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;unsigned char*_T41;unsigned*_T42;unsigned _T43;struct _fat_ptr _T44;int _T45;unsigned char*_T46;short*_T47;int _T48;int _T49;int _T4A;int _T4B;int _T4C;struct _fat_ptr _T4D;int _T4E;int _T4F;int _T50;int _T51;struct _fat_ptr _T52;int _T53;int _T54;int _T55;int _T56;struct _fat_ptr _T57;struct _fat_ptr _T58;int _T59;unsigned char*_T5A;short*_T5B;short _T5C;int _T5D;struct _fat_ptr _T5E;unsigned char*_T5F;unsigned*_T60;unsigned _T61;struct _fat_ptr _T62;int _T63;unsigned char*_T64;short*_T65;short _T66;int _T67;struct _fat_ptr _T68;unsigned char*_T69;unsigned*_T6A;unsigned _T6B;struct _fat_ptr _T6C;unsigned char*_T6D;short*_T6E;int _T6F;short _T70;int _T71;struct _fat_ptr*_T72;struct _fat_ptr _T73;unsigned char*_T74;short*_T75;int _T76;struct _fat_ptr*_T77;struct _fat_ptr*_T78;struct Cyc_errs_tag*_T79;struct _fat_ptr _T7A;unsigned char*_T7B;struct Cyc_errs_tag*_T7C;struct _fat_ptr _T7D;unsigned char*_T7E;int _T7F;int _T80;struct Cyc_errs_tag*_T81;short _T82;struct _fat_ptr _T83;struct Cyc_errs_tag*_T84;short _T85;short*_T86;unsigned _T87;unsigned _T88;struct _fat_ptr _T89;unsigned _T8A;int _T8B;unsigned char*_T8C;short*_T8D;struct Cyc_errs_tag*_T8E;struct _fat_ptr _T8F;unsigned _T90;int _T91;unsigned char*_T92;short*_T93;struct _fat_ptr _T94;int _T95;unsigned char*_T96;struct Cyc_errs_tag**_T97;struct Cyc_errs_tag*_T98;struct Cyc_errs_tag*_T99;struct _fat_ptr _T9A;int _T9B;unsigned char*_T9C;struct Cyc_errs_tag**_T9D;
# 167
register int i;
register unsigned mask;
struct _fat_ptr fp1;
struct _fat_ptr fp2;
register int redprec;
# 173
struct Cyc_errs_tag*errp;errp= _cycalloc(sizeof(struct Cyc_errs_tag));_T0= errp;_T0->nerrs= 0;_T1= errp;({__typeof__(_tag_fat(0,0,0))_T9E=_tag_fat(0,0,0);_T1->errs= _T9E;});_T2= errp;_T4= Cyc_ntokens + 1;{unsigned _T9E=(unsigned)_T4;_T6= _check_times(_T9E,sizeof(short));{short*_T9F=_cycalloc_atomic(_T6);{unsigned _TA0=_T9E;unsigned _new2_cyclone;_new2_cyclone= 0;_TL3E: if(_new2_cyclone < _TA0)goto _TL3C;else{goto _TL3D;}_TL3C: _T7= _new2_cyclone;
_T9F[_T7]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL3E;_TL3D:;}_T5= (short*)_T9F;}_T3= _tag_fat(_T5,sizeof(short),_T9E);}_T2->errs= _T3;_T8= errp;{
struct _fat_ptr errtokens=_T8->errs;_T9= Cyc_rprec;_TA= Cyc_LAruleno;_TB= lookaheadnum;_TC= _check_fat_subscript(_TA,sizeof(short),_TB);_TD= (short*)_TC;_TE= *_TD;_TF= (int)_TE;_T10= _check_fat_subscript(_T9,sizeof(short),_TF);_T11= (short*)_T10;_T12= *_T11;
# 178
redprec= (int)_T12;
# 180
mask= 1U;_T13= Cyc_LA;_T14= lookaheadnum * Cyc_tokensetsize;
fp1= _fat_ptr_plus(_T13,sizeof(unsigned),_T14);
fp2= Cyc_lookaheadset;
i= 0;_TL42: if(i < Cyc_ntokens)goto _TL40;else{goto _TL41;}
# 185
_TL40: _T15= mask;_T16= fp2;_T17= _check_fat_subscript(_T16,sizeof(unsigned),0U);_T18= (unsigned*)_T17;_T19= *_T18;_T1A= _T15 & _T19;_T1B= fp1;_T1C= _check_fat_subscript(_T1B,sizeof(unsigned),0U);_T1D= (unsigned*)_T1C;_T1E= *_T1D;if(!(_T1A & _T1E))goto _TL43;_T1F= Cyc_sprec;_T20= i;_T21= _check_fat_subscript(_T1F,sizeof(short),_T20);_T22= (short*)_T21;_T23= *_T22;if(!_T23)goto _TL43;_T24= Cyc_sprec;_T25= _T24.curr;_T26= (short*)_T25;_T27= i;_T28= _T26[_T27];_T29= (int)_T28;_T2A= redprec;
# 190
if(_T29 >= _T2A)goto _TL45;_T2B= Cyc_verboseflag;
# 192
if(!_T2B)goto _TL47;_T2C= state;_T2D= lookaheadnum;_T2E= i;_T2F= _tag_fat("reduce",sizeof(char),7U);Cyc_log_resolution(_T2C,_T2D,_T2E,_T2F);goto _TL48;_TL47: _TL48: _T30= fp2;_T31= _T30.curr;_T32= (unsigned*)_T31;_T33= ~ mask;
*_T32= *_T32 & _T33;
Cyc_flush_shift(state,i);goto _TL46;
# 196
_TL45: _T34= Cyc_sprec;_T35= _T34.curr;_T36= (short*)_T35;_T37= i;_T38= _T36[_T37];_T39= (int)_T38;_T3A= redprec;if(_T39 <= _T3A)goto _TL49;_T3B= Cyc_verboseflag;
# 198
if(!_T3B)goto _TL4B;_T3C= state;_T3D= lookaheadnum;_T3E= i;_T3F= _tag_fat("shift",sizeof(char),6U);Cyc_log_resolution(_T3C,_T3D,_T3E,_T3F);goto _TL4C;_TL4B: _TL4C: _T40= fp1;_T41= _T40.curr;_T42= (unsigned*)_T41;_T43= ~ mask;
*_T42= *_T42 & _T43;goto _TL4A;
# 208
_TL49: _T44= Cyc_sassoc;_T45= i;_T46= _check_fat_subscript(_T44,sizeof(short),_T45);_T47= (short*)_T46;{short _T9E=*_T47;_T48= (int)_T9E;switch(_T48){case 1: _T49= Cyc_verboseflag;
# 212
if(!_T49)goto _TL4E;_T4A= state;_T4B= lookaheadnum;_T4C= i;_T4D= _tag_fat("shift",sizeof(char),6U);Cyc_log_resolution(_T4A,_T4B,_T4C,_T4D);goto _TL4F;_TL4E: _TL4F: goto _LL0;case 2: _T4E= Cyc_verboseflag;
# 216
if(!_T4E)goto _TL50;_T4F= state;_T50= lookaheadnum;_T51= i;_T52= _tag_fat("reduce",sizeof(char),7U);Cyc_log_resolution(_T4F,_T50,_T51,_T52);goto _TL51;_TL50: _TL51: goto _LL0;case 3: _T53= Cyc_verboseflag;
# 220
if(!_T53)goto _TL52;_T54= state;_T55= lookaheadnum;_T56= i;_T57= _tag_fat("an error",sizeof(char),9U);Cyc_log_resolution(_T54,_T55,_T56,_T57);goto _TL53;_TL52: _TL53: goto _LL0;default: goto _LL0;}_LL0:;}_T58= Cyc_sassoc;_T59= i;_T5A= _check_fat_subscript(_T58,sizeof(short),_T59);_T5B= (short*)_T5A;_T5C= *_T5B;_T5D= (int)_T5C;
# 227
if(_T5D==1)goto _TL54;_T5E= fp2;_T5F= _T5E.curr;_T60= (unsigned*)_T5F;_T61= ~ mask;
# 229
*_T60= *_T60 & _T61;
Cyc_flush_shift(state,i);goto _TL55;_TL54: _TL55: _T62= Cyc_sassoc;_T63= i;_T64= _check_fat_subscript(_T62,sizeof(short),_T63);_T65= (short*)_T64;_T66= *_T65;_T67= (int)_T66;
# 232
if(_T67==2)goto _TL56;_T68= fp1;_T69= _T68.curr;_T6A= (unsigned*)_T69;_T6B= ~ mask;
# 234
*_T6A= *_T6A & _T6B;goto _TL57;_TL56: _TL57: _T6C= Cyc_sassoc;_T6D= _T6C.curr;_T6E= (short*)_T6D;_T6F= i;_T70= _T6E[_T6F];_T71= (int)_T70;
# 236
if(_T71!=3)goto _TL58;_T72= & errtokens;_T73= 
# 239
_fat_ptr_inplace_plus_post(_T72,sizeof(short),1);_T74= _check_fat_subscript(_T73,sizeof(short),0U);_T75= (short*)_T74;_T76= i;*_T75= (short)_T76;goto _TL59;_TL58: _TL59: _TL4A: _TL46: goto _TL44;_TL43: _TL44:
# 244
 mask= mask << 1U;
if(mask!=0U)goto _TL5A;
# 247
mask= 1U;_T77= & fp2;
_fat_ptr_inplace_plus(_T77,sizeof(unsigned),1);_T78= & fp1;_fat_ptr_inplace_plus(_T78,sizeof(unsigned),1);goto _TL5B;_TL5A: _TL5B:
# 183
 i= i + 1;goto _TL42;_TL41: _T79= errp;_T7A= errtokens;_T7B= _T7A.curr;_T7C= errp;_T7D= _T7C->errs;_T7E= _T7D.curr;_T7F= _T7B - _T7E;_T80= _T7F / sizeof(short);
# 251
_T79->nerrs= (short)_T80;_T81= errp;_T82= _T81->nerrs;
if(!_T82)goto _TL5C;_T84= errp;_T85= _T84->nerrs;{unsigned _T9E=(unsigned)_T85;_T87= _check_times(_T9E,sizeof(short));{short*_T9F=_cycalloc_atomic(_T87);{unsigned _TA0=_T9E;unsigned _temp_;_temp_= 0;_TL61: if(_temp_ < _TA0)goto _TL5F;else{goto _TL60;}_TL5F: _T88= _temp_;_T89= errtokens;_T8A= _temp_;_T8B= (int)_T8A;_T8C= _check_fat_subscript(_T89,sizeof(short),_T8B);_T8D= (short*)_T8C;_T8E= errp;_T8F= _T8E->errs;_T90= _temp_;_T91= (int)_T90;_T92= _check_fat_subscript(_T8F,sizeof(short),_T91);_T93= (short*)_T92;
# 261
*_T8D= *_T93;_T9F[_T88]= *_T8D;_temp_= _temp_ + 1;goto _TL61;_TL60:;}_T86= (short*)_T9F;}_T83= _tag_fat(_T86,sizeof(short),_T9E);}errtokens= _T83;_T94= Cyc_err_table;_T95= state;_T96= _check_fat_subscript(_T94,sizeof(struct Cyc_errs_tag*),_T95);_T97= (struct Cyc_errs_tag**)_T96;{struct Cyc_errs_tag*_T9E=_cycalloc(sizeof(struct Cyc_errs_tag));_T99= errp;
_T9E->nerrs= _T99->nerrs;_T9E->errs= errtokens;_T98= (struct Cyc_errs_tag*)_T9E;}*_T97= _T98;goto _TL5D;
# 267
_TL5C: _T9A= Cyc_err_table;_T9B= state;_T9C= _check_fat_subscript(_T9A,sizeof(struct Cyc_errs_tag*),_T9B);_T9D= (struct Cyc_errs_tag**)_T9C;*_T9D= 0;_TL5D:
 errp= 0;}}
# 276
void Cyc_flush_shift(int state,int token){struct _fat_ptr _T0;int _T1;unsigned char*_T2;struct Cyc_shifts_tag**_T3;struct Cyc_shifts_tag*_T4;uintptr_t _T5;struct Cyc_shifts_tag*_T6;short _T7;struct Cyc_shifts_tag*_T8;struct _fat_ptr _T9;int _TA;unsigned char*_TB;short*_TC;short _TD;int _TE;struct _fat_ptr _TF;struct Cyc_shifts_tag*_T10;struct _fat_ptr _T11;unsigned char*_T12;short*_T13;int _T14;short _T15;int _T16;unsigned char*_T17;short*_T18;short _T19;int _T1A;struct Cyc_shifts_tag*_T1B;struct _fat_ptr _T1C;unsigned char*_T1D;short*_T1E;int _T1F;
# 278
register struct Cyc_shifts_tag*shiftp;
register int k;register int i;_T0= Cyc_shift_table;_T1= state;_T2= _check_fat_subscript(_T0,sizeof(struct Cyc_shifts_tag*),_T1);_T3= (struct Cyc_shifts_tag**)_T2;
# 282
shiftp= *_T3;_T4= shiftp;_T5= (uintptr_t)_T4;
# 284
if(!_T5)goto _TL62;_T6= shiftp;_T7= _T6->nshifts;
# 286
k= (int)_T7;
i= 0;_TL67: if(i < k)goto _TL65;else{goto _TL66;}
# 289
_TL65: _T8= shiftp;_T9= _T8->shifts;_TA= i;_TB= _check_fat_subscript(_T9,sizeof(short),_TA);_TC= (short*)_TB;_TD= *_TC;if(!_TD)goto _TL68;_TE= token;_TF= Cyc_accessing_symbol;_T10= shiftp;_T11= _T10->shifts;_T12= _T11.curr;_T13= (short*)_T12;_T14= i;_T15= _T13[_T14];_T16= (int)_T15;_T17= _check_fat_subscript(_TF,sizeof(short),_T16);_T18= (short*)_T17;_T19= *_T18;_T1A= (int)_T19;if(_TE!=_T1A)goto _TL68;_T1B= shiftp;_T1C= _T1B->shifts;_T1D= _T1C.curr;_T1E= (short*)_T1D;_T1F= i;
_T1E[_T1F]= 0;goto _TL69;_TL68: _TL69:
# 287
 i= i + 1;goto _TL67;_TL66: goto _TL63;_TL62: _TL63:;}
# 296
void Cyc_log_resolution(int state,int LAno,int token,struct _fat_ptr resolution){struct Cyc_Int_pa_PrintArg_struct _T0;struct Cyc_Int_pa_PrintArg_struct _T1;struct _fat_ptr _T2;int _T3;unsigned char*_T4;short*_T5;short _T6;struct Cyc_String_pa_PrintArg_struct _T7;struct _fat_ptr _T8;int _T9;unsigned char*_TA;struct _fat_ptr*_TB;struct _fat_ptr _TC;struct Cyc_String_pa_PrintArg_struct _TD;struct _fat_ptr _TE;struct Cyc___cycFILE*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;{struct Cyc_Int_pa_PrintArg_struct _T12;_T12.tag= 1;
# 301
_T12.f1= state;_T0= _T12;}{struct Cyc_Int_pa_PrintArg_struct _T12=_T0;{struct Cyc_Int_pa_PrintArg_struct _T13;_T13.tag= 1;_T2= Cyc_LAruleno;_T3= LAno;_T4= _check_fat_subscript(_T2,sizeof(short),_T3);_T5= (short*)_T4;_T6= *_T5;_T13.f1= (int)_T6;_T1= _T13;}{struct Cyc_Int_pa_PrintArg_struct _T13=_T1;{struct Cyc_String_pa_PrintArg_struct _T14;_T14.tag= 0;_T8= Cyc_tags;_T9= token;_TA= _check_fat_subscript(_T8,sizeof(struct _fat_ptr),_T9);_TB= (struct _fat_ptr*)_TA;_TC= *_TB;_T14.f1= _TC;_T7= _T14;}{struct Cyc_String_pa_PrintArg_struct _T14=_T7;{struct Cyc_String_pa_PrintArg_struct _T15;_T15.tag= 0;_TE= resolution;_T15.f1= _TE;_TD= _T15;}{struct Cyc_String_pa_PrintArg_struct _T15=_TD;void*_T16[4];_T16[0]= & _T12;_T16[1]= & _T13;_T16[2]= & _T14;_T16[3]= & _T15;_TF= 
# 299
_check_null(Cyc_foutput);_T10= 
_tag_fat("Conflict in state %d between rule %d and token %s resolved as %s.\n",sizeof(char),67U);_T11= _tag_fat(_T16,sizeof(void*),4);Cyc_fprintf(_TF,_T10,_T11);}}}}}
# 305
void Cyc_conflict_log (void){struct _fat_ptr _T0;int _T1;unsigned char*_T2;char*_T3;char _T4;int _T5;int _T6;
# 307
register int i;
# 309
Cyc_src_total= 0;
Cyc_rrc_total= 0;
# 312
i= 0;_TL6D: if(i < Cyc_nstates)goto _TL6B;else{goto _TL6C;}
# 314
_TL6B: _T0= Cyc_conflicts;_T1= i;_T2= _check_fat_subscript(_T0,sizeof(char),_T1);_T3= (char*)_T2;_T4= *_T3;if(!_T4)goto _TL6E;
# 316
Cyc_count_sr_conflicts(i);
Cyc_count_rr_conflicts(i);_T5= Cyc_src_count;
Cyc_src_total= Cyc_src_total + _T5;_T6= Cyc_rrc_count;
Cyc_rrc_total= Cyc_rrc_total + _T6;goto _TL6F;_TL6E: _TL6F:
# 312
 i= i + 1;goto _TL6D;_TL6C:
# 323
 Cyc_total_conflicts();}
# 327
void Cyc_verbose_conflict_log (void){struct _fat_ptr _T0;int _T1;unsigned char*_T2;char*_T3;char _T4;int _T5;int _T6;struct Cyc_Int_pa_PrintArg_struct _T7;struct Cyc___cycFILE*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_Int_pa_PrintArg_struct _TE;struct Cyc___cycFILE*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc___cycFILE*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc___cycFILE*_T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc_Int_pa_PrintArg_struct _T18;struct Cyc___cycFILE*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct Cyc___cycFILE*_T1C;struct Cyc___cycFILE*_T1D;
# 329
register int i;
# 331
Cyc_src_total= 0;
Cyc_rrc_total= 0;
# 334
i= 0;_TL73: if(i < Cyc_nstates)goto _TL71;else{goto _TL72;}
# 336
_TL71: _T0= Cyc_conflicts;_T1= i;_T2= _check_fat_subscript(_T0,sizeof(char),_T1);_T3= (char*)_T2;_T4= *_T3;if(!_T4)goto _TL74;
# 338
Cyc_count_sr_conflicts(i);
Cyc_count_rr_conflicts(i);_T5= Cyc_src_count;
Cyc_src_total= Cyc_src_total + _T5;_T6= Cyc_rrc_count;
Cyc_rrc_total= Cyc_rrc_total + _T6;{struct Cyc_Int_pa_PrintArg_struct _T1E;_T1E.tag= 1;
# 343
_T1E.f1= i;_T7= _T1E;}{struct Cyc_Int_pa_PrintArg_struct _T1E=_T7;void*_T1F[1];_T1F[0]= & _T1E;_T8= _check_null(Cyc_foutput);_T9= _tag_fat("State %d contains",sizeof(char),18U);_TA= _tag_fat(_T1F,sizeof(void*),1);Cyc_fprintf(_T8,_T9,_TA);}
# 345
if(Cyc_src_count!=1)goto _TL76;_TB= 
_check_null(Cyc_foutput);_TC= _tag_fat(" 1 shift/reduce conflict",sizeof(char),25U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TB,_TC,_TD);goto _TL77;
_TL76: if(Cyc_src_count <= 1)goto _TL78;{struct Cyc_Int_pa_PrintArg_struct _T1E;_T1E.tag= 1;
_T1E.f1= Cyc_src_count;_TE= _T1E;}{struct Cyc_Int_pa_PrintArg_struct _T1E=_TE;void*_T1F[1];_T1F[0]= & _T1E;_TF= _check_null(Cyc_foutput);_T10= _tag_fat(" %d shift/reduce conflicts",sizeof(char),27U);_T11= _tag_fat(_T1F,sizeof(void*),1);Cyc_fprintf(_TF,_T10,_T11);}goto _TL79;_TL78: _TL79: _TL77:
# 350
 if(Cyc_src_count <= 0)goto _TL7A;if(Cyc_rrc_count <= 0)goto _TL7A;_T12= 
_check_null(Cyc_foutput);_T13= _tag_fat(" and",sizeof(char),5U);_T14= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T12,_T13,_T14);goto _TL7B;_TL7A: _TL7B:
# 353
 if(Cyc_rrc_count!=1)goto _TL7C;_T15= 
_check_null(Cyc_foutput);_T16= _tag_fat(" 1 reduce/reduce conflict",sizeof(char),26U);_T17= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T15,_T16,_T17);goto _TL7D;
_TL7C: if(Cyc_rrc_count <= 1)goto _TL7E;{struct Cyc_Int_pa_PrintArg_struct _T1E;_T1E.tag= 1;
_T1E.f1= Cyc_rrc_count;_T18= _T1E;}{struct Cyc_Int_pa_PrintArg_struct _T1E=_T18;void*_T1F[1];_T1F[0]= & _T1E;_T19= _check_null(Cyc_foutput);_T1A= _tag_fat(" %d reduce/reduce conflicts",sizeof(char),28U);_T1B= _tag_fat(_T1F,sizeof(void*),1);Cyc_fprintf(_T19,_T1A,_T1B);}goto _TL7F;_TL7E: _TL7F: _TL7D: _T1C= 
# 358
_check_null(Cyc_foutput);Cyc_putc(46,_T1C);_T1D= 
_check_null(Cyc_foutput);Cyc_putc(10,_T1D);goto _TL75;_TL74: _TL75:
# 334
 i= i + 1;goto _TL73;_TL72:
# 363
 Cyc_total_conflicts();}
# 367
void Cyc_total_conflicts (void){int _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Int_pa_PrintArg_struct _T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc___cycFILE*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct Cyc_Int_pa_PrintArg_struct _TB;struct Cyc___cycFILE*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_String_pa_PrintArg_struct _TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc___cycFILE*_T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc_Int_pa_PrintArg_struct _T16;struct Cyc___cycFILE*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct Cyc___cycFILE*_T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct Cyc___cycFILE*_T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;struct Cyc_Int_pa_PrintArg_struct _T20;struct Cyc___cycFILE*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;
# 371
if(Cyc_src_total!=Cyc_expected_conflicts)goto _TL80;if(Cyc_rrc_total!=Cyc_expected_rr_conflicts)goto _TL80;
return;_TL80: _T0= Cyc_fixed_outfiles;
# 374
if(!_T0)goto _TL82;_T1= Cyc_stderr;_T2= 
# 378
_tag_fat("conflicts: ",sizeof(char),12U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1,_T2,_T3);
if(Cyc_src_total <= 0)goto _TL84;{struct Cyc_Int_pa_PrintArg_struct _T24;_T24.tag= 1;
_T24.f1= Cyc_src_total;_T4= _T24;}{struct Cyc_Int_pa_PrintArg_struct _T24=_T4;void*_T25[1];_T25[0]= & _T24;_T5= Cyc_stderr;_T6= _tag_fat(" %d shift/reduce",sizeof(char),17U);_T7= _tag_fat(_T25,sizeof(void*),1);Cyc_fprintf(_T5,_T6,_T7);}goto _TL85;_TL84: _TL85:
 if(Cyc_src_total <= 0)goto _TL86;if(Cyc_rrc_total <= 0)goto _TL86;_T8= Cyc_stderr;_T9= 
_tag_fat(",",sizeof(char),2U);_TA= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T8,_T9,_TA);goto _TL87;_TL86: _TL87:
 if(Cyc_rrc_total <= 0)goto _TL88;{struct Cyc_Int_pa_PrintArg_struct _T24;_T24.tag= 1;
_T24.f1= Cyc_rrc_total;_TB= _T24;}{struct Cyc_Int_pa_PrintArg_struct _T24=_TB;void*_T25[1];_T25[0]= & _T24;_TC= Cyc_stderr;_TD= _tag_fat(" %d reduce/reduce",sizeof(char),18U);_TE= _tag_fat(_T25,sizeof(void*),1);Cyc_fprintf(_TC,_TD,_TE);}goto _TL89;_TL88: _TL89:
 Cyc_putc(10,Cyc_stderr);goto _TL83;
# 389
_TL82:{struct Cyc_String_pa_PrintArg_struct _T24;_T24.tag= 0;_T24.f1= Cyc_infile;_TF= _T24;}{struct Cyc_String_pa_PrintArg_struct _T24=_TF;void*_T25[1];_T25[0]= & _T24;_T10= Cyc_stderr;_T11= _tag_fat("%s contains",sizeof(char),12U);_T12= _tag_fat(_T25,sizeof(void*),1);Cyc_fprintf(_T10,_T11,_T12);}
# 391
if(Cyc_src_total!=1)goto _TL8A;_T13= Cyc_stderr;_T14= 
_tag_fat(" 1 shift/reduce conflict",sizeof(char),25U);_T15= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T13,_T14,_T15);goto _TL8B;
_TL8A: if(Cyc_src_total <= 1)goto _TL8C;{struct Cyc_Int_pa_PrintArg_struct _T24;_T24.tag= 1;
_T24.f1= Cyc_src_total;_T16= _T24;}{struct Cyc_Int_pa_PrintArg_struct _T24=_T16;void*_T25[1];_T25[0]= & _T24;_T17= Cyc_stderr;_T18= _tag_fat(" %d shift/reduce conflicts",sizeof(char),27U);_T19= _tag_fat(_T25,sizeof(void*),1);Cyc_fprintf(_T17,_T18,_T19);}goto _TL8D;_TL8C: _TL8D: _TL8B:
# 396
 if(Cyc_src_total <= 0)goto _TL8E;if(Cyc_rrc_total <= 0)goto _TL8E;_T1A= Cyc_stderr;_T1B= 
_tag_fat(" and",sizeof(char),5U);_T1C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1A,_T1B,_T1C);goto _TL8F;_TL8E: _TL8F:
# 399
 if(Cyc_rrc_total!=1)goto _TL90;_T1D= Cyc_stderr;_T1E= 
_tag_fat(" 1 reduce/reduce conflict",sizeof(char),26U);_T1F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1D,_T1E,_T1F);goto _TL91;
_TL90: if(Cyc_rrc_total <= 1)goto _TL92;{struct Cyc_Int_pa_PrintArg_struct _T24;_T24.tag= 1;
_T24.f1= Cyc_rrc_total;_T20= _T24;}{struct Cyc_Int_pa_PrintArg_struct _T24=_T20;void*_T25[1];_T25[0]= & _T24;_T21= Cyc_stderr;_T22= _tag_fat(" %d reduce/reduce conflicts",sizeof(char),28U);_T23= _tag_fat(_T25,sizeof(void*),1);Cyc_fprintf(_T21,_T22,_T23);}goto _TL93;_TL92: _TL93: _TL91:
# 404
 Cyc_putc(46,Cyc_stderr);
Cyc_putc(10,Cyc_stderr);_TL83:;}
# 410
void Cyc_count_sr_conflicts(int state){struct _fat_ptr _T0;int _T1;unsigned char*_T2;struct Cyc_shifts_tag**_T3;struct Cyc_shifts_tag*_T4;uintptr_t _T5;struct _fat_ptr _T6;int _T7;unsigned char*_T8;unsigned*_T9;struct _fat_ptr _TA;int _TB;unsigned char*_TC;unsigned*_TD;struct Cyc_shifts_tag*_TE;short _TF;struct Cyc_shifts_tag*_T10;struct _fat_ptr _T11;int _T12;unsigned char*_T13;short*_T14;short _T15;struct _fat_ptr _T16;struct Cyc_shifts_tag*_T17;struct _fat_ptr _T18;unsigned char*_T19;short*_T1A;int _T1B;short _T1C;int _T1D;unsigned char*_T1E;short*_T1F;short _T20;struct _fat_ptr _T21;int _T22;unsigned char*_T23;unsigned*_T24;int _T25;unsigned _T26;struct _fat_ptr _T27;int _T28;unsigned char*_T29;short*_T2A;short _T2B;struct _fat_ptr _T2C;int _T2D;struct _fat_ptr _T2E;unsigned char*_T2F;short*_T30;int _T31;short _T32;struct _fat_ptr _T33;int _T34;struct _fat_ptr _T35;unsigned char*_T36;unsigned*_T37;struct _fat_ptr _T38;unsigned char*_T39;unsigned*_T3A;struct _fat_ptr*_T3B;struct _fat_ptr _T3C;unsigned char*_T3D;unsigned*_T3E;struct _fat_ptr*_T3F;struct _fat_ptr _T40;unsigned char*_T41;unsigned*_T42;unsigned _T43;struct _fat_ptr _T44;unsigned char*_T45;unsigned*_T46;struct _fat_ptr _T47;unsigned char*_T48;unsigned*_T49;struct _fat_ptr*_T4A;struct _fat_ptr _T4B;unsigned char*_T4C;unsigned*_T4D;struct _fat_ptr*_T4E;struct _fat_ptr _T4F;unsigned char*_T50;unsigned*_T51;unsigned _T52;unsigned _T53;struct _fat_ptr _T54;unsigned char*_T55;unsigned*_T56;unsigned _T57;struct _fat_ptr*_T58;
# 412
register int i;
register int k;
register unsigned mask;
register struct Cyc_shifts_tag*shiftp;
struct _fat_ptr fp1;
struct _fat_ptr fp2;
struct _fat_ptr fp3;
register int symbol;
# 421
Cyc_src_count= 0;_T0= Cyc_shift_table;_T1= state;_T2= _check_fat_subscript(_T0,sizeof(struct Cyc_shifts_tag*),_T1);_T3= (struct Cyc_shifts_tag**)_T2;
# 423
shiftp= *_T3;_T4= shiftp;_T5= (uintptr_t)_T4;
if(_T5)goto _TL94;else{goto _TL96;}_TL96: return;_TL94:
# 426
 i= 0;_TL9A: if(i < Cyc_tokensetsize)goto _TL98;else{goto _TL99;}
# 428
_TL98: _T6= Cyc_shiftset;_T7= i;_T8= _check_fat_subscript(_T6,sizeof(unsigned),_T7);_T9= (unsigned*)_T8;*_T9= 0U;_TA= Cyc_lookaheadset;_TB= i;_TC= _check_fat_subscript(_TA,sizeof(unsigned),_TB);_TD= (unsigned*)_TC;
*_TD= 0U;
# 426
i= i + 1;goto _TL9A;_TL99: _TE= shiftp;_TF= _TE->nshifts;
# 432
k= (int)_TF;
i= 0;_TL9E: if(i < k)goto _TL9C;else{goto _TL9D;}
# 435
_TL9C: _T10= shiftp;_T11= _T10->shifts;_T12= i;_T13= _check_fat_subscript(_T11,sizeof(short),_T12);_T14= (short*)_T13;_T15= *_T14;if(_T15)goto _TL9F;else{goto _TLA1;}_TLA1: goto _TL9B;_TL9F: _T16= Cyc_accessing_symbol;_T17= shiftp;_T18= _T17->shifts;_T19= _T18.curr;_T1A= (short*)_T19;_T1B= i;_T1C= _T1A[_T1B];_T1D= (int)_T1C;_T1E= _check_fat_subscript(_T16,sizeof(short),_T1D);_T1F= (short*)_T1E;_T20= *_T1F;
symbol= (int)_T20;
if(symbol < Cyc_ntokens)goto _TLA2;goto _TL9D;_TLA2: _T21= Cyc_shiftset;_T22= symbol / 32;_T23= _check_fat_subscript(_T21,sizeof(unsigned),_T22);_T24= (unsigned*)_T23;_T25= symbol % 32;_T26= 1U << _T25;
*_T24= *_T24 | _T26;_TL9B:
# 433
 i= i + 1;goto _TL9E;_TL9D: _T27= Cyc_lookaheads;_T28= state + 1;_T29= _check_fat_subscript(_T27,sizeof(short),_T28);_T2A= (short*)_T29;_T2B= *_T2A;
# 441
k= (int)_T2B;_T2C= Cyc_lookaheadset;_T2D= Cyc_tokensetsize;
fp3= _fat_ptr_plus(_T2C,sizeof(unsigned),_T2D);_T2E= Cyc_lookaheads;_T2F= _T2E.curr;_T30= (short*)_T2F;_T31= state;_T32= _T30[_T31];
# 444
i= (int)_T32;_TLA7: if(i < k)goto _TLA5;else{goto _TLA6;}
# 446
_TLA5: _T33= Cyc_LA;_T34= i * Cyc_tokensetsize;fp1= _fat_ptr_plus(_T33,sizeof(unsigned),_T34);
fp2= Cyc_lookaheadset;
# 449
_TLA8: _T35= fp2;_T36= _T35.curr;_T37= (unsigned*)_T36;_T38= fp3;_T39= _T38.curr;_T3A= (unsigned*)_T39;if(_T37 < _T3A)goto _TLA9;else{goto _TLAA;}
_TLA9: _T3B= & fp2;_T3C= _fat_ptr_inplace_plus_post(_T3B,sizeof(unsigned),1);_T3D= _check_fat_subscript(_T3C,sizeof(unsigned),0U);_T3E= (unsigned*)_T3D;_T3F= & fp1;_T40= _fat_ptr_inplace_plus_post(_T3F,sizeof(unsigned),1);_T41= _check_fat_subscript(_T40,sizeof(unsigned),0U);_T42= (unsigned*)_T41;_T43= *_T42;*_T3E= *_T3E | _T43;goto _TLA8;_TLAA:
# 444
 i= i + 1;goto _TLA7;_TLA6:
# 453
 fp1= Cyc_shiftset;
fp2= Cyc_lookaheadset;
# 456
_TLAB: _T44= fp2;_T45= _T44.curr;_T46= (unsigned*)_T45;_T47= fp3;_T48= _T47.curr;_T49= (unsigned*)_T48;if(_T46 < _T49)goto _TLAC;else{goto _TLAD;}
_TLAC: _T4A= & fp2;_T4B= _fat_ptr_inplace_plus_post(_T4A,sizeof(unsigned),1);_T4C= _check_fat_subscript(_T4B,sizeof(unsigned),0U);_T4D= (unsigned*)_T4C;_T4E= & fp1;_T4F= _fat_ptr_inplace_plus_post(_T4E,sizeof(unsigned),1);_T50= _check_fat_subscript(_T4F,sizeof(unsigned),0U);_T51= (unsigned*)_T50;_T52= *_T51;*_T4D= *_T4D & _T52;goto _TLAB;_TLAD:
# 459
 mask= 1U;
fp2= Cyc_lookaheadset;
i= 0;_TLB1: if(i < Cyc_ntokens)goto _TLAF;else{goto _TLB0;}
# 463
_TLAF: _T53= mask;_T54= fp2;_T55= _check_fat_subscript(_T54,sizeof(unsigned),0U);_T56= (unsigned*)_T55;_T57= *_T56;if(!(_T53 & _T57))goto _TLB2;
Cyc_src_count= Cyc_src_count + 1;goto _TLB3;_TLB2: _TLB3:
# 466
 mask= mask << 1U;
if(mask!=0U)goto _TLB4;
# 469
mask= 1U;_T58= & fp2;
_fat_ptr_inplace_plus(_T58,sizeof(unsigned),1);goto _TLB5;_TLB4: _TLB5:
# 461
 i= i + 1;goto _TLB1;_TLB0:;}
# 476
void Cyc_count_rr_conflicts(int state){struct _fat_ptr _T0;int _T1;unsigned char*_T2;short*_T3;short _T4;struct _fat_ptr _T5;int _T6;unsigned char*_T7;short*_T8;short _T9;int _TA;struct _fat_ptr _TB;int _TC;unsigned _TD;struct _fat_ptr _TE;unsigned char*_TF;unsigned*_T10;unsigned _T11;struct _fat_ptr*_T12;int _T13;struct _fat_ptr*_T14;
# 478
register int i;
register int j;
register int count;
register unsigned mask;
struct _fat_ptr baseword;
struct _fat_ptr wordp;
register int m;
register int n;
# 487
Cyc_rrc_count= 0;_T0= Cyc_lookaheads;_T1= state;_T2= _check_fat_subscript(_T0,sizeof(short),_T1);_T3= (short*)_T2;_T4= *_T3;
# 489
m= (int)_T4;_T5= Cyc_lookaheads;_T6= state + 1;_T7= _check_fat_subscript(_T5,sizeof(short),_T6);_T8= (short*)_T7;_T9= *_T8;
n= (int)_T9;_TA= n - m;
# 492
if(_TA >= 2)goto _TLB6;return;_TLB6:
# 494
 mask= 1U;_TB= Cyc_LA;_TC= m * Cyc_tokensetsize;
baseword= _fat_ptr_plus(_TB,sizeof(unsigned),_TC);
i= 0;_TLBB: if(i < Cyc_ntokens)goto _TLB9;else{goto _TLBA;}
# 498
_TLB9: wordp= baseword;
# 500
count= 0;
j= m;_TLBF: if(j < n)goto _TLBD;else{goto _TLBE;}
# 503
_TLBD: _TD= mask;_TE= wordp;_TF= _check_fat_subscript(_TE,sizeof(unsigned),0U);_T10= (unsigned*)_TF;_T11= *_T10;if(!(_TD & _T11))goto _TLC0;
count= count + 1;goto _TLC1;_TLC0: _TLC1: _T12= & wordp;_T13= Cyc_tokensetsize;
# 506
_fat_ptr_inplace_plus(_T12,sizeof(unsigned),_T13);
# 501
j= j + 1;goto _TLBF;_TLBE:
# 509
 if(count < 2)goto _TLC2;Cyc_rrc_count= Cyc_rrc_count + 1;goto _TLC3;_TLC2: _TLC3:
# 511
 mask= mask << 1U;
if(mask!=0U)goto _TLC4;
# 514
mask= 1U;_T14= & baseword;
_fat_ptr_inplace_plus(_T14,sizeof(unsigned),1);goto _TLC5;_TLC4: _TLC5:
# 496
 i= i + 1;goto _TLBB;_TLBA:;}
# 521
void Cyc_print_reductions(int state){struct _fat_ptr _T0;int _T1;unsigned char*_T2;unsigned*_T3;struct _fat_ptr _T4;int _T5;unsigned char*_T6;struct Cyc_shifts_tag**_T7;struct Cyc_shifts_tag*_T8;uintptr_t _T9;struct Cyc_shifts_tag*_TA;short _TB;struct Cyc_shifts_tag*_TC;struct _fat_ptr _TD;int _TE;unsigned char*_TF;short*_T10;short _T11;struct _fat_ptr _T12;struct Cyc_shifts_tag*_T13;struct _fat_ptr _T14;unsigned char*_T15;short*_T16;int _T17;short _T18;int _T19;unsigned char*_T1A;short*_T1B;short _T1C;struct _fat_ptr _T1D;int _T1E;unsigned char*_T1F;unsigned*_T20;int _T21;unsigned _T22;struct _fat_ptr _T23;int _T24;unsigned char*_T25;struct Cyc_errs_tag**_T26;struct Cyc_errs_tag*_T27;uintptr_t _T28;struct Cyc_errs_tag*_T29;short _T2A;struct Cyc_errs_tag*_T2B;struct _fat_ptr _T2C;int _T2D;unsigned char*_T2E;short*_T2F;short _T30;struct Cyc_errs_tag*_T31;struct _fat_ptr _T32;unsigned char*_T33;short*_T34;int _T35;short _T36;struct _fat_ptr _T37;int _T38;unsigned char*_T39;unsigned*_T3A;int _T3B;unsigned _T3C;struct _fat_ptr _T3D;int _T3E;unsigned char*_T3F;short*_T40;short _T41;struct _fat_ptr _T42;int _T43;unsigned char*_T44;short*_T45;short _T46;int _T47;int _T48;struct _fat_ptr _T49;int _T4A;unsigned char*_T4B;short*_T4C;short _T4D;struct _fat_ptr _T4E;int _T4F;struct _fat_ptr _T50;int _T51;struct _fat_ptr _T52;unsigned char*_T53;unsigned*_T54;struct _fat_ptr _T55;unsigned char*_T56;unsigned*_T57;struct _fat_ptr*_T58;struct _fat_ptr _T59;unsigned char*_T5A;unsigned*_T5B;struct _fat_ptr*_T5C;struct _fat_ptr _T5D;unsigned char*_T5E;unsigned*_T5F;unsigned _T60;struct _fat_ptr*_T61;struct _fat_ptr _T62;unsigned char*_T63;unsigned*_T64;unsigned _T65;unsigned _T66;struct _fat_ptr _T67;unsigned char*_T68;unsigned*_T69;unsigned _T6A;struct Cyc_String_pa_PrintArg_struct _T6B;struct _fat_ptr _T6C;int _T6D;unsigned char*_T6E;struct _fat_ptr*_T6F;struct _fat_ptr _T70;struct Cyc_Int_pa_PrintArg_struct _T71;struct Cyc_String_pa_PrintArg_struct _T72;struct _fat_ptr _T73;struct _fat_ptr _T74;int _T75;unsigned char*_T76;short*_T77;short _T78;int _T79;unsigned char*_T7A;struct _fat_ptr*_T7B;struct _fat_ptr _T7C;struct Cyc___cycFILE*_T7D;struct _fat_ptr _T7E;struct _fat_ptr _T7F;struct _fat_ptr*_T80;struct Cyc_Int_pa_PrintArg_struct _T81;struct Cyc_String_pa_PrintArg_struct _T82;struct _fat_ptr _T83;struct _fat_ptr _T84;int _T85;unsigned char*_T86;short*_T87;short _T88;int _T89;unsigned char*_T8A;struct _fat_ptr*_T8B;struct _fat_ptr _T8C;struct Cyc___cycFILE*_T8D;struct _fat_ptr _T8E;struct _fat_ptr _T8F;int _T90;struct _fat_ptr _T91;int _T92;int _T93;struct _fat_ptr _T94;int _T95;struct _fat_ptr _T96;unsigned char*_T97;unsigned*_T98;struct _fat_ptr _T99;unsigned char*_T9A;unsigned*_T9B;struct _fat_ptr*_T9C;struct _fat_ptr _T9D;unsigned char*_T9E;unsigned*_T9F;struct _fat_ptr*_TA0;struct _fat_ptr _TA1;unsigned char*_TA2;unsigned*_TA3;unsigned _TA4;struct _fat_ptr*_TA5;struct _fat_ptr _TA6;unsigned char*_TA7;unsigned*_TA8;unsigned _TA9;unsigned _TAA;unsigned _TAB;struct _fat_ptr _TAC;unsigned char*_TAD;unsigned*_TAE;unsigned _TAF;struct _fat_ptr*_TB0;struct _fat_ptr _TB1;int _TB2;unsigned char*_TB3;short*_TB4;short _TB5;struct _fat_ptr _TB6;unsigned char*_TB7;unsigned*_TB8;struct _fat_ptr _TB9;unsigned char*_TBA;unsigned*_TBB;struct _fat_ptr*_TBC;struct _fat_ptr _TBD;unsigned char*_TBE;unsigned*_TBF;struct _fat_ptr*_TC0;struct _fat_ptr _TC1;unsigned char*_TC2;unsigned*_TC3;unsigned _TC4;struct _fat_ptr _TC5;int _TC6;unsigned char*_TC7;unsigned*_TC8;struct Cyc_shifts_tag*_TC9;uintptr_t _TCA;struct Cyc_shifts_tag*_TCB;short _TCC;struct Cyc_shifts_tag*_TCD;struct _fat_ptr _TCE;int _TCF;unsigned char*_TD0;short*_TD1;short _TD2;struct _fat_ptr _TD3;struct Cyc_shifts_tag*_TD4;struct _fat_ptr _TD5;unsigned char*_TD6;short*_TD7;int _TD8;short _TD9;int _TDA;unsigned char*_TDB;short*_TDC;short _TDD;struct _fat_ptr _TDE;int _TDF;unsigned char*_TE0;unsigned*_TE1;int _TE2;unsigned _TE3;struct _fat_ptr _TE4;int _TE5;unsigned _TE6;struct _fat_ptr _TE7;unsigned char*_TE8;unsigned*_TE9;unsigned _TEA;unsigned _TEB;struct _fat_ptr _TEC;unsigned char*_TED;unsigned*_TEE;unsigned _TEF;struct _fat_ptr _TF0;int _TF1;unsigned char*_TF2;short*_TF3;short _TF4;struct Cyc_String_pa_PrintArg_struct _TF5;struct _fat_ptr _TF6;int _TF7;unsigned char*_TF8;struct _fat_ptr*_TF9;struct _fat_ptr _TFA;struct Cyc_Int_pa_PrintArg_struct _TFB;struct Cyc_String_pa_PrintArg_struct _TFC;struct _fat_ptr _TFD;struct _fat_ptr _TFE;int _TFF;unsigned char*_T100;short*_T101;short _T102;int _T103;unsigned char*_T104;struct _fat_ptr*_T105;struct _fat_ptr _T106;struct Cyc___cycFILE*_T107;struct _fat_ptr _T108;struct _fat_ptr _T109;int _T10A;struct _fat_ptr _T10B;int _T10C;unsigned char*_T10D;short*_T10E;short _T10F;struct Cyc_String_pa_PrintArg_struct _T110;struct _fat_ptr _T111;int _T112;unsigned char*_T113;struct _fat_ptr*_T114;struct _fat_ptr _T115;struct Cyc_Int_pa_PrintArg_struct _T116;struct Cyc_String_pa_PrintArg_struct _T117;struct _fat_ptr _T118;struct _fat_ptr _T119;int _T11A;unsigned char*_T11B;short*_T11C;short _T11D;int _T11E;unsigned char*_T11F;struct _fat_ptr*_T120;struct _fat_ptr _T121;struct Cyc___cycFILE*_T122;struct _fat_ptr _T123;struct _fat_ptr _T124;struct _fat_ptr _T125;int _T126;unsigned char*_T127;short*_T128;short _T129;struct Cyc_String_pa_PrintArg_struct _T12A;struct _fat_ptr _T12B;int _T12C;unsigned char*_T12D;struct _fat_ptr*_T12E;struct _fat_ptr _T12F;struct Cyc_Int_pa_PrintArg_struct _T130;struct Cyc_String_pa_PrintArg_struct _T131;struct _fat_ptr _T132;struct _fat_ptr _T133;int _T134;unsigned char*_T135;short*_T136;short _T137;int _T138;unsigned char*_T139;struct _fat_ptr*_T13A;struct _fat_ptr _T13B;struct Cyc___cycFILE*_T13C;struct _fat_ptr _T13D;struct _fat_ptr _T13E;struct _fat_ptr*_T13F;int _T140;struct _fat_ptr*_T141;struct _fat_ptr*_T142;struct Cyc_Int_pa_PrintArg_struct _T143;struct Cyc_String_pa_PrintArg_struct _T144;struct _fat_ptr _T145;struct _fat_ptr _T146;int _T147;unsigned char*_T148;short*_T149;short _T14A;int _T14B;unsigned char*_T14C;struct _fat_ptr*_T14D;struct _fat_ptr _T14E;struct Cyc___cycFILE*_T14F;struct _fat_ptr _T150;struct _fat_ptr _T151;struct Cyc___cycFILE*_T152;
# 523
register int i;
register int j;
register int k;
struct _fat_ptr fp1;
struct _fat_ptr fp2;
struct _fat_ptr fp3;
struct _fat_ptr fp4;
register int rule;
register int symbol;
register unsigned mask;
register int m;
register int n;
register int default_LA;
register int default_rule=0;
register int cmax;
register int count;
register struct Cyc_shifts_tag*shiftp;
register struct Cyc_errs_tag*errp;
int nodefault=0;
# 543
i= 0;_TLC9: if(i < Cyc_tokensetsize)goto _TLC7;else{goto _TLC8;}
_TLC7: _T0= Cyc_shiftset;_T1= i;_T2= _check_fat_subscript(_T0,sizeof(unsigned),_T1);_T3= (unsigned*)_T2;*_T3= 0U;
# 543
i= i + 1;goto _TLC9;_TLC8: _T4= Cyc_shift_table;_T5= state;_T6= _check_fat_subscript(_T4,sizeof(struct Cyc_shifts_tag*),_T5);_T7= (struct Cyc_shifts_tag**)_T6;
# 546
shiftp= *_T7;_T8= shiftp;_T9= (uintptr_t)_T8;
if(!_T9)goto _TLCA;_TA= shiftp;_TB= _TA->nshifts;
# 549
k= (int)_TB;
i= 0;_TLCF: if(i < k)goto _TLCD;else{goto _TLCE;}
# 552
_TLCD: _TC= shiftp;_TD= _TC->shifts;_TE= i;_TF= _check_fat_subscript(_TD,sizeof(short),_TE);_T10= (short*)_TF;_T11= *_T10;if(_T11)goto _TLD0;else{goto _TLD2;}_TLD2: goto _TLCC;_TLD0: _T12= Cyc_accessing_symbol;_T13= shiftp;_T14= _T13->shifts;_T15= _T14.curr;_T16= (short*)_T15;_T17= i;_T18= _T16[_T17];_T19= (int)_T18;_T1A= _check_fat_subscript(_T12,sizeof(short),_T19);_T1B= (short*)_T1A;_T1C= *_T1B;
symbol= (int)_T1C;
if(symbol < Cyc_ntokens)goto _TLD3;goto _TLCE;_TLD3:
# 557
 if(symbol!=Cyc_error_token_number)goto _TLD5;nodefault= 1;goto _TLD6;_TLD5: _TLD6: _T1D= Cyc_shiftset;_T1E= symbol / 32;_T1F= _check_fat_subscript(_T1D,sizeof(unsigned),_T1E);_T20= (unsigned*)_T1F;_T21= symbol % 32;_T22= 1U << _T21;
*_T20= *_T20 | _T22;_TLCC:
# 550
 i= i + 1;goto _TLCF;_TLCE: goto _TLCB;_TLCA: _TLCB: _T23= Cyc_err_table;_T24= state;_T25= _check_fat_subscript(_T23,sizeof(struct Cyc_errs_tag*),_T24);_T26= (struct Cyc_errs_tag**)_T25;
# 562
errp= *_T26;_T27= errp;_T28= (uintptr_t)_T27;
if(!_T28)goto _TLD7;_T29= errp;_T2A= _T29->nerrs;
# 565
k= (int)_T2A;
i= 0;_TLDC: if(i < k)goto _TLDA;else{goto _TLDB;}
# 568
_TLDA: _T2B= errp;_T2C= _T2B->errs;_T2D= i;_T2E= _check_fat_subscript(_T2C,sizeof(short),_T2D);_T2F= (short*)_T2E;_T30= *_T2F;if(_T30)goto _TLDD;else{goto _TLDF;}_TLDF: goto _TLD9;_TLDD: _T31= errp;_T32= _T31->errs;_T33= _T32.curr;_T34= (short*)_T33;_T35= i;_T36= _T34[_T35];
symbol= (int)_T36;_T37= Cyc_shiftset;_T38= symbol / 32;_T39= _check_fat_subscript(_T37,sizeof(unsigned),_T38);_T3A= (unsigned*)_T39;_T3B= symbol % 32;_T3C= 1U << _T3B;
*_T3A= *_T3A | _T3C;_TLD9:
# 566
 i= i + 1;goto _TLDC;_TLDB: goto _TLD8;_TLD7: _TLD8: _T3D= Cyc_lookaheads;_T3E= state;_T3F= _check_fat_subscript(_T3D,sizeof(short),_T3E);_T40= (short*)_T3F;_T41= *_T40;
# 574
m= (int)_T41;_T42= Cyc_lookaheads;_T43= state + 1;_T44= _check_fat_subscript(_T42,sizeof(short),_T43);_T45= (short*)_T44;_T46= *_T45;
n= (int)_T46;_T47= n - m;
# 577
if(_T47!=1)goto _TLE0;_T48= nodefault;if(_T48)goto _TLE0;else{goto _TLE2;}
# 579
_TLE2: _T49= Cyc_LAruleno;_T4A= m;_T4B= _check_fat_subscript(_T49,sizeof(short),_T4A);_T4C= (short*)_T4B;_T4D= *_T4C;default_rule= (int)_T4D;_T4E= Cyc_LA;_T4F= m * Cyc_tokensetsize;
# 581
fp1= _fat_ptr_plus(_T4E,sizeof(unsigned),_T4F);
fp2= Cyc_shiftset;
fp3= Cyc_lookaheadset;_T50= Cyc_lookaheadset;_T51= Cyc_tokensetsize;
fp4= _fat_ptr_plus(_T50,sizeof(unsigned),_T51);
# 586
_TLE3: _T52= fp3;_T53= _T52.curr;_T54= (unsigned*)_T53;_T55= fp4;_T56= _T55.curr;_T57= (unsigned*)_T56;if(_T54 < _T57)goto _TLE4;else{goto _TLE5;}
_TLE4: _T58= & fp3;_T59= _fat_ptr_inplace_plus_post(_T58,sizeof(unsigned),1);_T5A= _check_fat_subscript(_T59,sizeof(unsigned),0U);_T5B= (unsigned*)_T5A;_T5C= & fp1;_T5D= _fat_ptr_inplace_plus_post(_T5C,sizeof(unsigned),1);_T5E= _check_fat_subscript(_T5D,sizeof(unsigned),0U);_T5F= (unsigned*)_T5E;_T60= *_T5F;_T61= & fp2;_T62= _fat_ptr_inplace_plus_post(_T61,sizeof(unsigned),1);_T63= _check_fat_subscript(_T62,sizeof(unsigned),0U);_T64= (unsigned*)_T63;_T65= *_T64;*_T5B= _T60 & _T65;goto _TLE3;_TLE5:
# 589
 mask= 1U;
fp3= Cyc_lookaheadset;
# 592
i= 0;_TLE9: if(i < Cyc_ntokens)goto _TLE7;else{goto _TLE8;}
# 594
_TLE7: _T66= mask;_T67= fp3;_T68= _check_fat_subscript(_T67,sizeof(unsigned),0U);_T69= (unsigned*)_T68;_T6A= *_T69;if(!(_T66 & _T6A))goto _TLEA;{struct Cyc_String_pa_PrintArg_struct _T153;_T153.tag= 0;_T6C= Cyc_tags;_T6D= i;_T6E= _check_fat_subscript(_T6C,sizeof(struct _fat_ptr),_T6D);_T6F= (struct _fat_ptr*)_T6E;_T70= *_T6F;
# 597
_T153.f1= _T70;_T6B= _T153;}{struct Cyc_String_pa_PrintArg_struct _T153=_T6B;{struct Cyc_Int_pa_PrintArg_struct _T154;_T154.tag= 1;_T154.f1= default_rule;_T71= _T154;}{struct Cyc_Int_pa_PrintArg_struct _T154=_T71;{struct Cyc_String_pa_PrintArg_struct _T155;_T155.tag= 0;_T73= Cyc_tags;_T74= Cyc_rlhs;_T75= default_rule;_T76= _check_fat_subscript(_T74,sizeof(short),_T75);_T77= (short*)_T76;_T78= *_T77;_T79= (int)_T78;_T7A= _check_fat_subscript(_T73,sizeof(struct _fat_ptr),_T79);_T7B= (struct _fat_ptr*)_T7A;_T7C= *_T7B;_T155.f1= _T7C;_T72= _T155;}{struct Cyc_String_pa_PrintArg_struct _T155=_T72;void*_T156[3];_T156[0]= & _T153;_T156[1]= & _T154;_T156[2]= & _T155;_T7D= 
# 596
_check_null(Cyc_foutput);_T7E= _tag_fat("    %s\t[reduce using rule %d (%s)]\n",sizeof(char),36U);_T7F= _tag_fat(_T156,sizeof(void*),3);Cyc_fprintf(_T7D,_T7E,_T7F);}}}goto _TLEB;_TLEA: _TLEB:
# 599
 mask= mask << 1U;
if(mask!=0U)goto _TLEC;
# 602
mask= 1U;_T80= & fp3;
_fat_ptr_inplace_plus(_T80,sizeof(unsigned),1);goto _TLED;_TLEC: _TLED:
# 592
 i= i + 1;goto _TLE9;_TLE8:{struct Cyc_Int_pa_PrintArg_struct _T153;_T153.tag= 1;
# 608
_T153.f1= default_rule;_T81= _T153;}{struct Cyc_Int_pa_PrintArg_struct _T153=_T81;{struct Cyc_String_pa_PrintArg_struct _T154;_T154.tag= 0;_T83= Cyc_tags;_T84= Cyc_rlhs;_T85= default_rule;_T86= _check_fat_subscript(_T84,sizeof(short),_T85);_T87= (short*)_T86;_T88= *_T87;_T89= (int)_T88;_T8A= _check_fat_subscript(_T83,sizeof(struct _fat_ptr),_T89);_T8B= (struct _fat_ptr*)_T8A;_T8C= *_T8B;_T154.f1= _T8C;_T82= _T154;}{struct Cyc_String_pa_PrintArg_struct _T154=_T82;void*_T155[2];_T155[0]= & _T153;_T155[1]= & _T154;_T8D= 
# 607
_check_null(Cyc_foutput);_T8E= _tag_fat("    $default\treduce using rule %d (%s)\n\n",sizeof(char),41U);_T8F= _tag_fat(_T155,sizeof(void*),2);Cyc_fprintf(_T8D,_T8E,_T8F);}}goto _TLE1;
# 610
_TLE0: _T90= n - m;if(_T90 < 1)goto _TLEE;
# 612
cmax= 0;
default_LA= - 1;_T91= Cyc_lookaheadset;_T92= Cyc_tokensetsize;
fp4= _fat_ptr_plus(_T91,sizeof(unsigned),_T92);_T93= nodefault;
# 616
if(_T93)goto _TLF0;else{goto _TLF2;}
_TLF2: i= m;_TLF6: if(i < n)goto _TLF4;else{goto _TLF5;}
# 619
_TLF4: _T94= Cyc_LA;_T95= i * Cyc_tokensetsize;fp1= _fat_ptr_plus(_T94,sizeof(unsigned),_T95);
fp2= Cyc_shiftset;
fp3= Cyc_lookaheadset;
# 623
_TLF7: _T96= fp3;_T97= _T96.curr;_T98= (unsigned*)_T97;_T99= fp4;_T9A= _T99.curr;_T9B= (unsigned*)_T9A;if(_T98 < _T9B)goto _TLF8;else{goto _TLF9;}
_TLF8: _T9C= & fp3;_T9D= _fat_ptr_inplace_plus_post(_T9C,sizeof(unsigned),1);_T9E= _check_fat_subscript(_T9D,sizeof(unsigned),0U);_T9F= (unsigned*)_T9E;_TA0= & fp1;_TA1= _fat_ptr_inplace_plus_post(_TA0,sizeof(unsigned),1);_TA2= _check_fat_subscript(_TA1,sizeof(unsigned),0U);_TA3= (unsigned*)_TA2;_TA4= *_TA3;_TA5= & fp2;_TA6= _fat_ptr_inplace_plus_post(_TA5,sizeof(unsigned),1);_TA7= _check_fat_subscript(_TA6,sizeof(unsigned),0U);_TA8= (unsigned*)_TA7;_TA9= *_TA8;_TAA= ~ _TA9;*_T9F= _TA4 & _TAA;goto _TLF7;_TLF9:
# 626
 count= 0;
mask= 1U;
fp3= Cyc_lookaheadset;
j= 0;_TLFD: if(j < Cyc_ntokens)goto _TLFB;else{goto _TLFC;}
# 631
_TLFB: _TAB= mask;_TAC= fp3;_TAD= _check_fat_subscript(_TAC,sizeof(unsigned),0U);_TAE= (unsigned*)_TAD;_TAF= *_TAE;if(!(_TAB & _TAF))goto _TLFE;
count= count + 1;goto _TLFF;_TLFE: _TLFF:
# 634
 mask= mask << 1U;
if(mask!=0U)goto _TL100;
# 637
mask= 1U;_TB0= & fp3;
_fat_ptr_inplace_plus(_TB0,sizeof(unsigned),1);goto _TL101;_TL100: _TL101:
# 629
 j= j + 1;goto _TLFD;_TLFC:
# 642
 if(count <= cmax)goto _TL102;
# 644
cmax= count;
default_LA= i;_TB1= Cyc_LAruleno;_TB2= i;_TB3= _check_fat_subscript(_TB1,sizeof(short),_TB2);_TB4= (short*)_TB3;_TB5= *_TB4;
default_rule= (int)_TB5;goto _TL103;_TL102: _TL103:
# 649
 fp2= Cyc_shiftset;
fp3= Cyc_lookaheadset;
# 652
_TL104: _TB6= fp3;_TB7= _TB6.curr;_TB8= (unsigned*)_TB7;_TB9= fp4;_TBA= _TB9.curr;_TBB= (unsigned*)_TBA;if(_TB8 < _TBB)goto _TL105;else{goto _TL106;}
_TL105: _TBC= & fp2;_TBD= _fat_ptr_inplace_plus_post(_TBC,sizeof(unsigned),1);_TBE= _check_fat_subscript(_TBD,sizeof(unsigned),0U);_TBF= (unsigned*)_TBE;_TC0= & fp3;_TC1= _fat_ptr_inplace_plus_post(_TC0,sizeof(unsigned),1);_TC2= _check_fat_subscript(_TC1,sizeof(unsigned),0U);_TC3= (unsigned*)_TC2;_TC4= *_TC3;*_TBF= *_TBF | _TC4;goto _TL104;_TL106:
# 617
 i= i + 1;goto _TLF6;_TLF5: goto _TLF1;_TLF0: _TLF1:
# 656
 i= 0;_TL10A: if(i < Cyc_tokensetsize)goto _TL108;else{goto _TL109;}
_TL108: _TC5= Cyc_shiftset;_TC6= i;_TC7= _check_fat_subscript(_TC5,sizeof(unsigned),_TC6);_TC8= (unsigned*)_TC7;*_TC8= 0U;
# 656
i= i + 1;goto _TL10A;_TL109: _TC9= shiftp;_TCA= (uintptr_t)_TC9;
# 659
if(!_TCA)goto _TL10B;_TCB= shiftp;_TCC= _TCB->nshifts;
# 661
k= (int)_TCC;
i= 0;_TL110: if(i < k)goto _TL10E;else{goto _TL10F;}
# 664
_TL10E: _TCD= shiftp;_TCE= _TCD->shifts;_TCF= i;_TD0= _check_fat_subscript(_TCE,sizeof(short),_TCF);_TD1= (short*)_TD0;_TD2= *_TD1;if(_TD2)goto _TL111;else{goto _TL113;}_TL113: goto _TL10D;_TL111: _TD3= Cyc_accessing_symbol;_TD4= shiftp;_TD5= _TD4->shifts;_TD6= _TD5.curr;_TD7= (short*)_TD6;_TD8= i;_TD9= _TD7[_TD8];_TDA= (int)_TD9;_TDB= _check_fat_subscript(_TD3,sizeof(short),_TDA);_TDC= (short*)_TDB;_TDD= *_TDC;
symbol= (int)_TDD;
if(symbol < Cyc_ntokens)goto _TL114;goto _TL10F;_TL114: _TDE= Cyc_shiftset;_TDF= symbol / 32;_TE0= _check_fat_subscript(_TDE,sizeof(unsigned),_TDF);_TE1= (unsigned*)_TE0;_TE2= symbol % 32;_TE3= 1U << _TE2;
*_TE1= *_TE1 | _TE3;_TL10D:
# 662
 i= i + 1;goto _TL110;_TL10F: goto _TL10C;_TL10B: _TL10C:
# 671
 mask= 1U;_TE4= Cyc_LA;_TE5= m * Cyc_tokensetsize;
fp1= _fat_ptr_plus(_TE4,sizeof(unsigned),_TE5);
fp2= Cyc_shiftset;
i= 0;_TL119: if(i < Cyc_ntokens)goto _TL117;else{goto _TL118;}
# 676
_TL117:{int defaulted=0;_TE6= mask;_TE7= fp2;_TE8= _check_fat_subscript(_TE7,sizeof(unsigned),0U);_TE9= (unsigned*)_TE8;_TEA= *_TE9;
# 678
if(!(_TE6 & _TEA))goto _TL11A;
count= 1;goto _TL11B;
# 681
_TL11A: count= 0;_TL11B:
# 683
 fp3= fp1;
j= m;_TL11F: if(j < n)goto _TL11D;else{goto _TL11E;}
# 686
_TL11D: _TEB= mask;_TEC= fp3;_TED= _check_fat_subscript(_TEC,sizeof(unsigned),0U);_TEE= (unsigned*)_TED;_TEF= *_TEE;if(!(_TEB & _TEF))goto _TL120;
# 688
if(count!=0)goto _TL122;
# 690
if(j==default_LA)goto _TL124;_TF0= Cyc_LAruleno;_TF1= j;_TF2= _check_fat_subscript(_TF0,sizeof(short),_TF1);_TF3= (short*)_TF2;_TF4= *_TF3;
# 692
rule= (int)_TF4;{struct Cyc_String_pa_PrintArg_struct _T153;_T153.tag= 0;_TF6= Cyc_tags;_TF7= i;_TF8= _check_fat_subscript(_TF6,sizeof(struct _fat_ptr),_TF7);_TF9= (struct _fat_ptr*)_TF8;_TFA= *_TF9;
# 695
_T153.f1= _TFA;_TF5= _T153;}{struct Cyc_String_pa_PrintArg_struct _T153=_TF5;{struct Cyc_Int_pa_PrintArg_struct _T154;_T154.tag= 1;_T154.f1= rule;_TFB= _T154;}{struct Cyc_Int_pa_PrintArg_struct _T154=_TFB;{struct Cyc_String_pa_PrintArg_struct _T155;_T155.tag= 0;_TFD= Cyc_tags;_TFE= Cyc_rlhs;_TFF= rule;_T100= _check_fat_subscript(_TFE,sizeof(short),_TFF);_T101= (short*)_T100;_T102= *_T101;_T103= (int)_T102;_T104= _check_fat_subscript(_TFD,sizeof(struct _fat_ptr),_T103);_T105= (struct _fat_ptr*)_T104;_T106= *_T105;_T155.f1= _T106;_TFC= _T155;}{struct Cyc_String_pa_PrintArg_struct _T155=_TFC;void*_T156[3];_T156[0]= & _T153;_T156[1]= & _T154;_T156[2]= & _T155;_T107= 
# 694
_check_null(Cyc_foutput);_T108= _tag_fat("    %s\treduce using rule %d (%s)\n",sizeof(char),34U);_T109= _tag_fat(_T156,sizeof(void*),3);Cyc_fprintf(_T107,_T108,_T109);}}}goto _TL125;
# 697
_TL124: defaulted= 1;_TL125:
# 699
 count= count + 1;goto _TL123;
# 703
_TL122: _T10A= defaulted;if(!_T10A)goto _TL126;_T10B= Cyc_LAruleno;_T10C= default_LA;_T10D= _check_fat_subscript(_T10B,sizeof(short),_T10C);_T10E= (short*)_T10D;_T10F= *_T10E;
# 705
rule= (int)_T10F;{struct Cyc_String_pa_PrintArg_struct _T153;_T153.tag= 0;_T111= Cyc_tags;_T112= i;_T113= _check_fat_subscript(_T111,sizeof(struct _fat_ptr),_T112);_T114= (struct _fat_ptr*)_T113;_T115= *_T114;
# 708
_T153.f1= _T115;_T110= _T153;}{struct Cyc_String_pa_PrintArg_struct _T153=_T110;{struct Cyc_Int_pa_PrintArg_struct _T154;_T154.tag= 1;_T154.f1= rule;_T116= _T154;}{struct Cyc_Int_pa_PrintArg_struct _T154=_T116;{struct Cyc_String_pa_PrintArg_struct _T155;_T155.tag= 0;_T118= Cyc_tags;_T119= Cyc_rlhs;_T11A= rule;_T11B= _check_fat_subscript(_T119,sizeof(short),_T11A);_T11C= (short*)_T11B;_T11D= *_T11C;_T11E= (int)_T11D;_T11F= _check_fat_subscript(_T118,sizeof(struct _fat_ptr),_T11E);_T120= (struct _fat_ptr*)_T11F;_T121= *_T120;_T155.f1= _T121;_T117= _T155;}{struct Cyc_String_pa_PrintArg_struct _T155=_T117;void*_T156[3];_T156[0]= & _T153;_T156[1]= & _T154;_T156[2]= & _T155;_T122= 
# 707
_check_null(Cyc_foutput);_T123= _tag_fat("    %s\treduce using rule %d (%s)\n",sizeof(char),34U);_T124= _tag_fat(_T156,sizeof(void*),3);Cyc_fprintf(_T122,_T123,_T124);}}}
# 709
defaulted= 0;goto _TL127;_TL126: _TL127: _T125= Cyc_LAruleno;_T126= j;_T127= _check_fat_subscript(_T125,sizeof(short),_T126);_T128= (short*)_T127;_T129= *_T128;
# 711
rule= (int)_T129;{struct Cyc_String_pa_PrintArg_struct _T153;_T153.tag= 0;_T12B= Cyc_tags;_T12C= i;_T12D= _check_fat_subscript(_T12B,sizeof(struct _fat_ptr),_T12C);_T12E= (struct _fat_ptr*)_T12D;_T12F= *_T12E;
# 714
_T153.f1= _T12F;_T12A= _T153;}{struct Cyc_String_pa_PrintArg_struct _T153=_T12A;{struct Cyc_Int_pa_PrintArg_struct _T154;_T154.tag= 1;_T154.f1= rule;_T130= _T154;}{struct Cyc_Int_pa_PrintArg_struct _T154=_T130;{struct Cyc_String_pa_PrintArg_struct _T155;_T155.tag= 0;_T132= Cyc_tags;_T133= Cyc_rlhs;_T134= rule;_T135= _check_fat_subscript(_T133,sizeof(short),_T134);_T136= (short*)_T135;_T137= *_T136;_T138= (int)_T137;_T139= _check_fat_subscript(_T132,sizeof(struct _fat_ptr),_T138);_T13A= (struct _fat_ptr*)_T139;_T13B= *_T13A;_T155.f1= _T13B;_T131= _T155;}{struct Cyc_String_pa_PrintArg_struct _T155=_T131;void*_T156[3];_T156[0]= & _T153;_T156[1]= & _T154;_T156[2]= & _T155;_T13C= 
# 713
_check_null(Cyc_foutput);_T13D= _tag_fat("    %s\t[reduce using rule %d (%s)]\n",sizeof(char),36U);_T13E= _tag_fat(_T156,sizeof(void*),3);Cyc_fprintf(_T13C,_T13D,_T13E);}}}_TL123: goto _TL121;_TL120: _TL121: _T13F= & fp3;_T140= Cyc_tokensetsize;
# 718
_fat_ptr_inplace_plus(_T13F,sizeof(unsigned),_T140);
# 684
j= j + 1;goto _TL11F;_TL11E:
# 721
 mask= mask << 1U;
if(mask!=0U)goto _TL128;
# 724
mask= 1U;_T141= & fp1;
# 727
_fat_ptr_inplace_plus(_T141,sizeof(unsigned),1);_T142= & fp2;
_fat_ptr_inplace_plus(_T142,sizeof(unsigned),1);goto _TL129;_TL128: _TL129:;}
# 674
i= i + 1;goto _TL119;_TL118:
# 732
 if(default_LA < 0)goto _TL12A;{struct Cyc_Int_pa_PrintArg_struct _T153;_T153.tag= 1;
# 735
_T153.f1= default_rule;_T143= _T153;}{struct Cyc_Int_pa_PrintArg_struct _T153=_T143;{struct Cyc_String_pa_PrintArg_struct _T154;_T154.tag= 0;_T145= Cyc_tags;_T146= Cyc_rlhs;_T147= default_rule;_T148= _check_fat_subscript(_T146,sizeof(short),_T147);_T149= (short*)_T148;_T14A= *_T149;_T14B= (int)_T14A;_T14C= _check_fat_subscript(_T145,sizeof(struct _fat_ptr),_T14B);_T14D= (struct _fat_ptr*)_T14C;_T14E= *_T14D;_T154.f1= _T14E;_T144= _T154;}{struct Cyc_String_pa_PrintArg_struct _T154=_T144;void*_T155[2];_T155[0]= & _T153;_T155[1]= & _T154;_T14F= 
# 734
_check_null(Cyc_foutput);_T150= _tag_fat("    $default\treduce using rule %d (%s)\n",sizeof(char),40U);_T151= _tag_fat(_T155,sizeof(void*),2);Cyc_fprintf(_T14F,_T150,_T151);}}goto _TL12B;_TL12A: _TL12B: _T152= 
# 738
_check_null(Cyc_foutput);Cyc_putc(10,_T152);goto _TLEF;_TLEE: _TLEF: _TLE1:;}
# 743
void Cyc_finalize_conflicts (void){
# 745
Cyc_conflicts= _tag_fat(0,0,0);
Cyc_shiftset= _tag_fat(0,0,0);
Cyc_lookaheadset= _tag_fat(0,0,0);}
