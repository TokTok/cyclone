#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 179 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 1065 "cyclone/library/compiler/absyn.h"
struct Cyc_Absyn_Tqual Cyc_Absyn_const_tqual(uintptr_t);
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(uintptr_t);
# 1085
void*Cyc_Absyn_new_evar(struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1090
extern void*Cyc_Absyn_char_type;extern void*Cyc_Absyn_uchar_type;extern void*Cyc_Absyn_ushort_type;extern void*Cyc_Absyn_uint_type;extern void*Cyc_Absyn_ulong_type;extern void*Cyc_Absyn_ulonglong_type;
# 1092
extern void*Cyc_Absyn_schar_type;extern void*Cyc_Absyn_sshort_type;extern void*Cyc_Absyn_sint_type;extern void*Cyc_Absyn_slong_type;extern void*Cyc_Absyn_slonglong_type;
# 1094
extern void*Cyc_Absyn_float_type;extern void*Cyc_Absyn_double_type;extern void*Cyc_Absyn_long_double_type;
# 1101
extern void*Cyc_Absyn_al_qual_type;
# 1105
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1151
void*Cyc_Absyn_at_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1155
void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 288 "./cyclone/library/std/cycboot.h"
extern int isdigit(int);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;intptr_t allow_valueof: 1;intptr_t in_extern_c_include: 1;intptr_t in_tempest: 1;intptr_t tempest_generalize: 1;intptr_t in_extern_c_inc_repeat: 1;};
# 98 "cyclone/library/compiler/tcenv.h"
struct Cyc_List_List*Cyc_Tcenv_lookup_type_vars(struct Cyc_Tcenv_Tenv*);
# 63 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_eko;
# 250 "cyclone/library/compiler/tcutil.h"
void*Cyc_Tcutil_any_bool(struct Cyc_List_List*);
# 44 "cyclone/library/compiler/warn.h"
void Cyc_Warn_verr(uintptr_t,struct _fat_ptr,struct _fat_ptr);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 138
extern struct _fat_ptr Cyc_implode(struct Cyc_List_List*);
# 34 "cyclone/library/compiler/formatstr.cyc"
static void*Cyc_Formatstr_err_null(uintptr_t loc,struct _fat_ptr fmt,struct _fat_ptr ap){
# 36
Cyc_Warn_verr(loc,fmt,ap);
return 0;}struct Cyc_Formatstr_ConversionSpecification{struct Cyc_List_List*flags;struct Cyc_List_List*width;struct Cyc_List_List*precision;struct Cyc_List_List*lenmod;char c;int j;};
# 56
static struct Cyc_Formatstr_ConversionSpecification*Cyc_Formatstr_parse_conversion_specification(struct _RegionHandle*r,struct _fat_ptr s,int i){int _T0;unsigned long _T1;unsigned long _T2;int _T3;unsigned long _T4;unsigned long _T5;struct _fat_ptr _T6;unsigned char*_T7;const char*_T8;const char*_T9;int _TA;char _TB;int _TC;struct Cyc_List_List*_TD;struct _RegionHandle*_TE;char _TF;int _T10;unsigned long _T11;unsigned long _T12;struct _fat_ptr _T13;unsigned char*_T14;const char*_T15;int _T16;char _T17;int _T18;struct Cyc_List_List*_T19;struct _RegionHandle*_T1A;char _T1B;int _T1C;unsigned long _T1D;unsigned long _T1E;struct _fat_ptr _T1F;unsigned char*_T20;const char*_T21;int _T22;char _T23;int _T24;int _T25;struct Cyc_List_List*_T26;struct _RegionHandle*_T27;char _T28;int _T29;unsigned long _T2A;unsigned long _T2B;struct _fat_ptr _T2C;unsigned char*_T2D;const char*_T2E;int _T2F;char _T30;int _T31;struct Cyc_List_List*_T32;struct _RegionHandle*_T33;char _T34;int _T35;unsigned long _T36;unsigned long _T37;struct _fat_ptr _T38;unsigned char*_T39;const char*_T3A;int _T3B;char _T3C;int _T3D;struct Cyc_List_List*_T3E;struct _RegionHandle*_T3F;char _T40;int _T41;unsigned long _T42;unsigned long _T43;struct _fat_ptr _T44;unsigned char*_T45;const char*_T46;int _T47;char _T48;int _T49;int _T4A;struct Cyc_List_List*_T4B;struct _RegionHandle*_T4C;char _T4D;int _T4E;unsigned long _T4F;unsigned long _T50;struct _fat_ptr _T51;unsigned char*_T52;const char*_T53;int _T54;char _T55;int _T56;struct Cyc_List_List*_T57;struct _RegionHandle*_T58;char _T59;int _T5A;unsigned long _T5B;unsigned long _T5C;struct _fat_ptr _T5D;unsigned char*_T5E;const char*_T5F;int _T60;char _T61;int _T62;struct Cyc_List_List*_T63;struct _RegionHandle*_T64;char _T65;struct Cyc_List_List*_T66;struct _RegionHandle*_T67;char _T68;int _T69;unsigned long _T6A;unsigned long _T6B;struct _fat_ptr _T6C;unsigned char*_T6D;const char*_T6E;int _T6F;char _T70;int _T71;struct Cyc_List_List*_T72;struct _RegionHandle*_T73;char _T74;struct Cyc_List_List*_T75;struct _RegionHandle*_T76;char _T77;int _T78;unsigned long _T79;unsigned long _T7A;struct _fat_ptr _T7B;unsigned char*_T7C;const char*_T7D;int _T7E;char _T7F;int _T80;struct Cyc_Formatstr_ConversionSpecification*_T81;struct _RegionHandle*_T82;
# 61
unsigned long len=Cyc_strlen(s);
# 63
if(i < 0)goto _TL2;else{goto _TL3;}_TL3: _T0= i;_T1= (unsigned long)_T0;_T2= len;if(_T1 >= _T2)goto _TL2;else{goto _TL0;}
_TL2: return 0;_TL0: {
# 67
struct Cyc_List_List*flags=0;
char c=' ';
_TL7: _T3= i;_T4= (unsigned long)_T3;_T5= len;if(_T4 < _T5)goto _TL5;else{goto _TL6;}
_TL5: _T6= s;_T7= _T6.curr;_T8= (const char*)_T7;_T9= _check_null(_T8);_TA= i;c= _T9[_TA];_TB= c;_TC= (int)_TB;switch(_TC){case 43: goto _LL4;case 45: _LL4: goto _LL6;case 32: _LL6: goto _LL8;case 35: _LL8: goto _LLA;case 48: _LLA: _TE= r;{struct Cyc_List_List*_T83=_region_malloc(_TE,0U,sizeof(struct Cyc_List_List));_TF= c;
# 77
_T83->hd= (void*)_TF;_T83->tl= flags;_TD= (struct Cyc_List_List*)_T83;}flags= _TD;goto _TL4;default: goto _LL0;}_LL0: goto _TL6;_TL4:
# 69
 i= i + 1;goto _TL7;_TL6: _T10= i;_T11= (unsigned long)_T10;_T12= len;
# 84
if(_T11 < _T12)goto _TL9;
return 0;_TL9:
 flags= Cyc_List_imp_rev(flags);{
# 89
struct Cyc_List_List*width=0;_T13= s;_T14= _T13.curr;_T15= (const char*)_T14;_T16= i;
c= _T15[_T16];_T17= c;_T18= (int)_T17;
if(_T18!=42)goto _TLB;_T1A= r;{struct Cyc_List_List*_T83=_region_malloc(_T1A,0U,sizeof(struct Cyc_List_List));_T1B= c;
_T83->hd= (void*)_T1B;_T83->tl= width;_T19= (struct Cyc_List_List*)_T83;}width= _T19;
i= i + 1;goto _TLC;
# 95
_TLB: _TL10: _T1C= i;_T1D= (unsigned long)_T1C;_T1E= len;if(_T1D < _T1E)goto _TLE;else{goto _TLF;}
_TLE: _T1F= s;_T20= _T1F.curr;_T21= (const char*)_T20;_T22= i;c= _T21[_T22];_T23= c;_T24= (int)_T23;_T25= 
isdigit(_T24);if(!_T25)goto _TL11;_T27= r;{struct Cyc_List_List*_T83=_region_malloc(_T27,0U,sizeof(struct Cyc_List_List));_T28= c;
_T83->hd= (void*)_T28;_T83->tl= width;_T26= (struct Cyc_List_List*)_T83;}width= _T26;goto _TL12;
# 100
_TL11: goto _TLF;_TL12:
# 95
 i= i + 1;goto _TL10;_TLF: _TLC: _T29= i;_T2A= (unsigned long)_T29;_T2B= len;
# 102
if(_T2A < _T2B)goto _TL13;
return 0;_TL13:
 width= Cyc_List_imp_rev(width);{
# 107
struct Cyc_List_List*precision=0;_T2C= s;_T2D= _T2C.curr;_T2E= (const char*)_T2D;_T2F= i;
c= _T2E[_T2F];_T30= c;_T31= (int)_T30;
if(_T31!=46)goto _TL15;_T33= r;{struct Cyc_List_List*_T83=_region_malloc(_T33,0U,sizeof(struct Cyc_List_List));_T34= c;
_T83->hd= (void*)_T34;_T83->tl= precision;_T32= (struct Cyc_List_List*)_T83;}precision= _T32;
i= i + 1;_T35= i;_T36= (unsigned long)_T35;_T37= len;if(_T36 < _T37)goto _TL17;
return 0;_TL17: _T38= s;_T39= _T38.curr;_T3A= (const char*)_T39;_T3B= i;
c= _T3A[_T3B];_T3C= c;_T3D= (int)_T3C;
if(_T3D!=42)goto _TL19;_T3F= r;{struct Cyc_List_List*_T83=_region_malloc(_T3F,0U,sizeof(struct Cyc_List_List));_T40= c;
_T83->hd= (void*)_T40;_T83->tl= precision;_T3E= (struct Cyc_List_List*)_T83;}precision= _T3E;
i= i + 1;goto _TL1A;
# 118
_TL19: _TL1E: _T41= i;_T42= (unsigned long)_T41;_T43= len;if(_T42 < _T43)goto _TL1C;else{goto _TL1D;}
_TL1C: _T44= s;_T45= _T44.curr;_T46= (const char*)_T45;_T47= i;c= _T46[_T47];_T48= c;_T49= (int)_T48;_T4A= 
isdigit(_T49);if(!_T4A)goto _TL1F;_T4C= r;{struct Cyc_List_List*_T83=_region_malloc(_T4C,0U,sizeof(struct Cyc_List_List));_T4D= c;
_T83->hd= (void*)_T4D;_T83->tl= precision;_T4B= (struct Cyc_List_List*)_T83;}precision= _T4B;goto _TL20;
# 123
_TL1F: goto _TL1D;_TL20:
# 118
 i= i + 1;goto _TL1E;_TL1D: _TL1A: goto _TL16;_TL15: _TL16: _T4E= i;_T4F= (unsigned long)_T4E;_T50= len;
# 126
if(_T4F < _T50)goto _TL21;
return 0;_TL21:
 precision= Cyc_List_imp_rev(precision);{
# 132
struct Cyc_List_List*lenmod=0;_T51= s;_T52= _T51.curr;_T53= (const char*)_T52;_T54= i;
c= _T53[_T54];_T55= c;_T56= (int)_T55;switch(_T56){case 104: _T58= r;{struct Cyc_List_List*_T83=_region_malloc(_T58,0U,sizeof(struct Cyc_List_List));_T59= c;
# 136
_T83->hd= (void*)_T59;_T83->tl= lenmod;_T57= (struct Cyc_List_List*)_T83;}lenmod= _T57;
i= i + 1;_T5A= i;_T5B= (unsigned long)_T5A;_T5C= len;if(_T5B < _T5C)goto _TL24;
return 0;_TL24: _T5D= s;_T5E= _T5D.curr;_T5F= (const char*)_T5E;_T60= i;
c= _T5F[_T60];_T61= c;_T62= (int)_T61;
if(_T62!=104)goto _TL26;_T64= r;{struct Cyc_List_List*_T83=_region_malloc(_T64,0U,sizeof(struct Cyc_List_List));_T65= c;
_T83->hd= (void*)_T65;_T83->tl= lenmod;_T63= (struct Cyc_List_List*)_T83;}lenmod= _T63;
i= i + 1;goto _TL27;_TL26: _TL27: goto _LLD;case 108: _T67= r;{struct Cyc_List_List*_T83=_region_malloc(_T67,0U,sizeof(struct Cyc_List_List));_T68= c;
# 146
_T83->hd= (void*)_T68;_T83->tl= lenmod;_T66= (struct Cyc_List_List*)_T83;}lenmod= _T66;
i= i + 1;_T69= i;_T6A= (unsigned long)_T69;_T6B= len;if(_T6A < _T6B)goto _TL28;
return 0;_TL28: _T6C= s;_T6D= _T6C.curr;_T6E= (const char*)_T6D;_T6F= i;
c= _T6E[_T6F];_T70= c;_T71= (int)_T70;
if(_T71!=108)goto _TL2A;_T73= r;{struct Cyc_List_List*_T83=_region_malloc(_T73,0U,sizeof(struct Cyc_List_List));_T74= c;
_T83->hd= (void*)_T74;_T83->tl= lenmod;_T72= (struct Cyc_List_List*)_T83;}lenmod= _T72;
i= i + 1;goto _TL2B;_TL2A: _TL2B: goto _LLD;case 106: goto _LL15;case 122: _LL15: goto _LL17;case 116: _LL17: goto _LL19;case 76: _LL19: _T76= r;{struct Cyc_List_List*_T83=_region_malloc(_T76,0U,sizeof(struct Cyc_List_List));_T77= c;
# 159
_T83->hd= (void*)_T77;_T83->tl= lenmod;_T75= (struct Cyc_List_List*)_T83;}lenmod= _T75;
i= i + 1;goto _LLD;default: goto _LLD;}_LLD: _T78= i;_T79= (unsigned long)_T78;_T7A= len;
# 165
if(_T79 < _T7A)goto _TL2C;
return 0;_TL2C:
 lenmod= Cyc_List_imp_rev(lenmod);_T7B= s;_T7C= _T7B.curr;_T7D= (const char*)_T7C;_T7E= i;
# 170
c= _T7D[_T7E];_T7F= c;_T80= (int)_T7F;switch(_T80){case 100: goto _LL20;case 105: _LL20: goto _LL22;case 111: _LL22: goto _LL24;case 117: _LL24: goto _LL26;case 120: _LL26: goto _LL28;case 88: _LL28: goto _LL2A;case 102: _LL2A: goto _LL2C;case 70: _LL2C: goto _LL2E;case 101: _LL2E: goto _LL30;case 69: _LL30: goto _LL32;case 103: _LL32: goto _LL34;case 71: _LL34: goto _LL36;case 97: _LL36: goto _LL38;case 65: _LL38: goto _LL3A;case 99: _LL3A: goto _LL3C;case 115: _LL3C: goto _LL3E;case 112: _LL3E: goto _LL40;case 110: _LL40: goto _LL42;case 37: _LL42: goto _LL1C;default:
# 193
 return 0;}_LL1C: _T82= r;{struct Cyc_Formatstr_ConversionSpecification*_T83=_region_malloc(_T82,0U,sizeof(struct Cyc_Formatstr_ConversionSpecification));
# 206 "cyclone/library/compiler/formatstr.cyc"
_T83->flags= flags;_T83->width= width;_T83->precision= precision;_T83->lenmod= lenmod;_T83->c= c;_T83->j= i + 1;_T81= (struct Cyc_Formatstr_ConversionSpecification*)_T83;}return _T81;}}}}}
# 209
struct Cyc_List_List*Cyc_Formatstr_get_format_types(struct Cyc_Tcenv_Tenv*te,struct _fat_ptr s,intptr_t isCproto,uintptr_t loc){int _T0;unsigned long _T1;unsigned long _T2;struct _fat_ptr _T3;unsigned char*_T4;const char*_T5;const char*_T6;int _T7;char _T8;int _T9;struct _RegionHandle*_TA;struct _fat_ptr _TB;int _TC;uintptr_t _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;void*_T10;struct Cyc_Formatstr_ConversionSpecification*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;void*_T16;intptr_t _T17;intptr_t _T18;intptr_t _T19;intptr_t _T1A;intptr_t _T1B;intptr_t _T1C;struct Cyc_List_List*_T1D;struct Cyc_Int_pa_PrintArg_struct _T1E;intptr_t _T1F;uintptr_t _T20;struct _fat_ptr _T21;struct _fat_ptr _T22;void*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;void*_T28;intptr_t _T29;intptr_t _T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;struct Cyc_List_List*_T2E;struct Cyc_List_List*_T2F;struct Cyc_List_List*_T30;struct Cyc_List_List*_T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;struct Cyc_List_List*_T34;void*_T35;struct Cyc_List_List*_T36;void*_T37;intptr_t _T38;intptr_t _T39;intptr_t _T3A;intptr_t _T3B;struct Cyc_List_List*_T3C;char _T3D;int _T3E;struct Cyc_List_List*_T3F;void*_T40;intptr_t _T41;intptr_t _T42;struct Cyc_List_List*_T43;struct Cyc_Int_pa_PrintArg_struct _T44;char _T45;uintptr_t _T46;struct _fat_ptr _T47;struct _fat_ptr _T48;void*_T49;struct Cyc_List_List*_T4A;struct Cyc_List_List*_T4B;struct Cyc_List_List*_T4C;struct Cyc_List_List*_T4D;struct Cyc_List_List*_T4E;void*_T4F;intptr_t _T50;intptr_t _T51;struct Cyc_List_List*_T52;void*_T53;intptr_t _T54;intptr_t _T55;struct Cyc_List_List*_T56;struct Cyc_List_List*_T57;struct Cyc_List_List*_T58;struct Cyc_List_List*_T59;struct Cyc_List_List*_T5A;struct Cyc_List_List*_T5B;void*_T5C;struct Cyc_List_List*_T5D;void*_T5E;intptr_t _T5F;intptr_t _T60;intptr_t _T61;intptr_t _T62;struct Cyc_List_List*_T63;void*_T64;struct Cyc_List_List*_T65;void*_T66;intptr_t _T67;intptr_t _T68;intptr_t _T69;intptr_t _T6A;struct Cyc_List_List*_T6B;struct Cyc_String_pa_PrintArg_struct _T6C;struct Cyc_Int_pa_PrintArg_struct _T6D;char _T6E;uintptr_t _T6F;struct _fat_ptr _T70;struct _fat_ptr _T71;void*_T72;struct Cyc_List_List*_T73;struct Cyc_List_List*_T74;void*_T75;intptr_t _T76;intptr_t _T77;uintptr_t _T78;struct _fat_ptr _T79;struct _fat_ptr _T7A;void*_T7B;struct Cyc_List_List*_T7C;struct Cyc_List_List*_T7D;struct Cyc_List_List*_T7E;struct Cyc_List_List*_T7F;struct Cyc_List_List*_T80;void*_T81;intptr_t _T82;intptr_t _T83;struct Cyc_List_List*_T84;void*_T85;intptr_t _T86;intptr_t _T87;struct Cyc_List_List*_T88;struct Cyc_List_List*_T89;struct Cyc_List_List*_T8A;struct Cyc_List_List*_T8B;struct Cyc_List_List*_T8C;struct Cyc_List_List*_T8D;void*_T8E;struct Cyc_List_List*_T8F;void*_T90;intptr_t _T91;intptr_t _T92;intptr_t _T93;intptr_t _T94;struct Cyc_List_List*_T95;void*_T96;struct Cyc_List_List*_T97;void*_T98;intptr_t _T99;intptr_t _T9A;intptr_t _T9B;intptr_t _T9C;struct Cyc_List_List*_T9D;struct Cyc_String_pa_PrintArg_struct _T9E;struct Cyc_Int_pa_PrintArg_struct _T9F;char _TA0;uintptr_t _TA1;struct _fat_ptr _TA2;struct _fat_ptr _TA3;void*_TA4;struct Cyc_List_List*_TA5;struct Cyc_List_List*_TA6;struct Cyc_List_List*_TA7;struct Cyc_List_List*_TA8;struct Cyc_List_List*_TA9;struct Cyc_List_List*_TAA;void*_TAB;intptr_t _TAC;intptr_t _TAD;struct Cyc_List_List*_TAE;struct Cyc_List_List*_TAF;struct Cyc_String_pa_PrintArg_struct _TB0;struct Cyc_Int_pa_PrintArg_struct _TB1;char _TB2;uintptr_t _TB3;struct _fat_ptr _TB4;struct _fat_ptr _TB5;void*_TB6;struct Cyc_List_List*_TB7;void*_TB8;intptr_t _TB9;intptr_t _TBA;struct Cyc_List_List*_TBB;void*_TBC;intptr_t _TBD;intptr_t _TBE;struct Cyc_List_List*_TBF;struct Cyc_Int_pa_PrintArg_struct _TC0;struct Cyc_List_List*_TC1;void*_TC2;intptr_t _TC3;uintptr_t _TC4;struct _fat_ptr _TC5;struct _fat_ptr _TC6;void*_TC7;struct Cyc_List_List*_TC8;struct Cyc_List_List*_TC9;struct Cyc_String_pa_PrintArg_struct _TCA;uintptr_t _TCB;struct _fat_ptr _TCC;struct _fat_ptr _TCD;void*_TCE;struct Cyc_List_List*_TCF;struct Cyc_String_pa_PrintArg_struct _TD0;uintptr_t _TD1;struct _fat_ptr _TD2;struct _fat_ptr _TD3;void*_TD4;struct Cyc_List_List*_TD5;struct Cyc_List_List*_TD6;void*_TD7;intptr_t _TD8;intptr_t _TD9;uintptr_t _TDA;struct _fat_ptr _TDB;struct _fat_ptr _TDC;void*_TDD;struct Cyc_List_List*_TDE;uintptr_t _TDF;struct _fat_ptr _TE0;struct _fat_ptr _TE1;void*_TE2;intptr_t _TE3;void*_TE4;struct Cyc_Core_Opt*_TE5;struct Cyc_Core_Opt*_TE6;struct Cyc_Core_Opt*_TE7;void*_TE8;void*_TE9;uintptr_t _TEA;struct Cyc_Absyn_Tqual _TEB;void*_TEC;void*_TED;void*_TEE;struct Cyc_Core_Opt*_TEF;struct Cyc_Core_Opt*_TF0;struct Cyc_Core_Opt*_TF1;void*_TF2;void*_TF3;uintptr_t _TF4;struct Cyc_Absyn_Tqual _TF5;void*_TF6;void*_TF7;struct Cyc_List_List*_TF8;struct Cyc_List_List*_TF9;struct Cyc_List_List*_TFA;void*_TFB;intptr_t _TFC;intptr_t _TFD;struct Cyc_List_List*_TFE;void*_TFF;intptr_t _T100;intptr_t _T101;struct Cyc_List_List*_T102;struct Cyc_Int_pa_PrintArg_struct _T103;struct Cyc_List_List*_T104;void*_T105;intptr_t _T106;uintptr_t _T107;struct _fat_ptr _T108;struct _fat_ptr _T109;void*_T10A;struct Cyc_List_List*_T10B;struct Cyc_List_List*_T10C;struct Cyc_String_pa_PrintArg_struct _T10D;uintptr_t _T10E;struct _fat_ptr _T10F;struct _fat_ptr _T110;void*_T111;struct Cyc_List_List*_T112;struct Cyc_List_List*_T113;struct Cyc_List_List*_T114;struct Cyc_List_List*_T115;void*_T116;intptr_t _T117;intptr_t _T118;struct Cyc_List_List*_T119;void*_T11A;intptr_t _T11B;intptr_t _T11C;struct Cyc_List_List*_T11D;struct Cyc_List_List*_T11E;struct Cyc_List_List*_T11F;struct Cyc_List_List*_T120;struct Cyc_List_List*_T121;struct Cyc_List_List*_T122;void*_T123;struct Cyc_List_List*_T124;void*_T125;intptr_t _T126;intptr_t _T127;intptr_t _T128;intptr_t _T129;struct Cyc_List_List*_T12A;struct Cyc_String_pa_PrintArg_struct _T12B;struct Cyc_Int_pa_PrintArg_struct _T12C;char _T12D;uintptr_t _T12E;struct _fat_ptr _T12F;struct _fat_ptr _T130;void*_T131;void*_T132;struct Cyc_Core_Opt*_T133;struct Cyc_Core_Opt*_T134;struct Cyc_Core_Opt*_T135;void*_T136;void*_T137;uintptr_t _T138;struct Cyc_Absyn_Tqual _T139;void*_T13A;void*_T13B;struct Cyc_List_List*_T13C;struct Cyc_List_List*_T13D;struct Cyc_String_pa_PrintArg_struct _T13E;uintptr_t _T13F;struct _fat_ptr _T140;struct _fat_ptr _T141;void*_T142;struct Cyc_List_List*_T143;struct Cyc_String_pa_PrintArg_struct _T144;uintptr_t _T145;struct _fat_ptr _T146;struct _fat_ptr _T147;void*_T148;struct Cyc_List_List*_T149;struct Cyc_String_pa_PrintArg_struct _T14A;uintptr_t _T14B;struct _fat_ptr _T14C;struct _fat_ptr _T14D;void*_T14E;struct Cyc_List_List*_T14F;struct Cyc_String_pa_PrintArg_struct _T150;uintptr_t _T151;struct _fat_ptr _T152;struct _fat_ptr _T153;void*_T154;
# 213
unsigned long len=Cyc_strlen(s);
struct Cyc_List_List*typs=0;
int i;struct _RegionHandle _T155=_new_region(0U,"temp");struct _RegionHandle*temp=& _T155;_push_region(temp);
# 218
i= 0;_TL32: _T0= i;_T1= (unsigned long)_T0;_T2= len;if(_T1 < _T2)goto _TL30;else{goto _TL31;}
_TL30: _T3= s;_T4= _T3.curr;_T5= (const char*)_T4;_T6= _check_null(_T5);_T7= i;_T8= _T6[_T7];_T9= (int)_T8;if(_T9==37)goto _TL33;goto _TL2F;_TL33: _TA= temp;_TB= s;_TC= i + 1;{
# 221
struct Cyc_Formatstr_ConversionSpecification*cs=Cyc_Formatstr_parse_conversion_specification(_TA,_TB,_TC);
if(cs!=0)goto _TL35;_TD= loc;_TE= 
_tag_fat("bad format string",sizeof(char),18U);_TF= _tag_fat(0U,sizeof(void*),0);_T10= Cyc_Formatstr_err_null(_TD,_TE,_TF);{struct Cyc_List_List*_T156=(struct Cyc_List_List*)_T10;_npop_handler(0);return _T156;}_TL35: _T11= cs;{
struct Cyc_Formatstr_ConversionSpecification _T156=*_T11;int _T157;char _T158;struct Cyc_List_List*_T159;struct Cyc_List_List*_T15A;struct Cyc_List_List*_T15B;struct Cyc_List_List*_T15C;_T15C= _T156.flags;_T15B= _T156.width;_T15A= _T156.precision;_T159= _T156.lenmod;_T158= _T156.c;_T157= _T156.j;{struct Cyc_List_List*flags=_T15C;struct Cyc_List_List*width=_T15B;struct Cyc_List_List*precision=_T15A;struct Cyc_List_List*lenmod=_T159;char c=_T158;int j=_T157;
i= j - 1;{intptr_t _T15D;if(lenmod==0)goto _TL37;_T12= lenmod;_T13= (struct Cyc_List_List*)_T12;_T14= _T13->tl;if(_T14!=0)goto _TL39;_T15= lenmod;{struct Cyc_List_List _T15E=*_T15;_T16= _T15E.hd;_T15D= (intptr_t)_T16;}_T17= (intptr_t)_T15D;_T18= (intptr_t)'j';if(_T17==_T18)goto _TL3D;else{goto _TL3F;}_TL3F: _T19= (intptr_t)_T15D;_T1A= (intptr_t)'z';if(_T19==_T1A)goto _TL3D;else{goto _TL3E;}_TL3E: _T1B= (intptr_t)_T15D;_T1C= (intptr_t)'t';if(_T1B==_T1C)goto _TL3D;else{goto _TL3B;}_TL3D:{intptr_t x=_T15D;{struct Cyc_Int_pa_PrintArg_struct _T15E;_T15E.tag= 1;_T1F= x;
# 230
_T15E.f1= (int)_T1F;_T1E= _T15E;}{struct Cyc_Int_pa_PrintArg_struct _T15E=_T1E;void*_T15F[1];_T15F[0]= & _T15E;_T20= loc;_T21= _tag_fat("length modifier '%c' is not supported",sizeof(char),38U);_T22= _tag_fat(_T15F,sizeof(void*),1);_T23= Cyc_Formatstr_err_null(_T20,_T21,_T22);_T1D= (struct Cyc_List_List*)_T23;}{struct Cyc_List_List*_T15E=_T1D;_npop_handler(0);return _T15E;}}_TL3B: goto _LL6;_TL39: goto _LL6;_TL37: _LL6: goto _LL3;_LL3:;}{intptr_t _T15D;if(width==0)goto _TL40;_T24= width;_T25= (struct Cyc_List_List*)_T24;_T26= _T25->tl;if(_T26!=0)goto _TL42;_T27= width;{struct Cyc_List_List _T15E=*_T27;_T28= _T15E.hd;_T15D= (intptr_t)_T28;}_T29= (intptr_t)_T15D;_T2A= (intptr_t)'*';if(_T29!=_T2A)goto _TL44;{intptr_t x=_T15D;{struct Cyc_List_List*_T15E=_cycalloc(sizeof(struct Cyc_List_List));
# 236
_T15E->hd= Cyc_Absyn_sint_type;_T15E->tl= typs;_T2B= (struct Cyc_List_List*)_T15E;}typs= _T2B;goto _LL8;}_TL44: goto _LLB;_TL42: goto _LLB;_TL40: _LLB: goto _LL8;_LL8:;}{intptr_t _T15D;intptr_t _T15E;if(precision==0)goto _TL46;_T2C= precision;_T2D= (struct Cyc_List_List*)_T2C;_T2E= _T2D->tl;if(_T2E==0)goto _TL48;_T2F= precision;_T30= (struct Cyc_List_List*)_T2F;_T31= _T30->tl;_T32= (struct Cyc_List_List*)_T31;_T33= _T32->tl;if(_T33!=0)goto _TL4A;_T34= precision;{struct Cyc_List_List _T15F=*_T34;_T35= _T15F.hd;_T15E= (intptr_t)_T35;_T36= _T15F.tl;{struct Cyc_List_List _T160=*_T36;_T37= _T160.hd;_T15D= (intptr_t)_T37;}}_T38= (intptr_t)_T15E;_T39= (intptr_t)'.';if(_T38!=_T39)goto _TL4C;_T3A= (intptr_t)_T15D;_T3B= (intptr_t)'*';if(_T3A!=_T3B)goto _TL4C;{intptr_t x=_T15E;intptr_t y=_T15D;{struct Cyc_List_List*_T15F=_cycalloc(sizeof(struct Cyc_List_List));
# 243
_T15F->hd= Cyc_Absyn_sint_type;_T15F->tl= typs;_T3C= (struct Cyc_List_List*)_T15F;}typs= _T3C;goto _LLD;}_TL4C: goto _LL10;_TL4A: goto _LL10;_TL48: goto _LL10;_TL46: _LL10: goto _LLD;_LLD:;}{
# 248
void*t;_T3D= c;_T3E= (int)_T3D;switch(_T3E){case 100: goto _LL16;case 105: _LL16:{
# 252
struct Cyc_List_List*f=flags;_TL52: if(f!=0)goto _TL50;else{goto _TL51;}
_TL50: _T3F= f;_T40= _T3F->hd;_T41= (intptr_t)_T40;_T42= (intptr_t)'#';if(_T41!=_T42)goto _TL53;{struct Cyc_Int_pa_PrintArg_struct _T15D;_T15D.tag= 1;_T45= c;
_T15D.f1= (int)_T45;_T44= _T15D;}{struct Cyc_Int_pa_PrintArg_struct _T15D=_T44;void*_T15E[1];_T15E[0]= & _T15D;_T46= loc;_T47= _tag_fat("flag '#' is not valid with %%%c",sizeof(char),32U);_T48= _tag_fat(_T15E,sizeof(void*),1);_T49= Cyc_Formatstr_err_null(_T46,_T47,_T48);_T43= (struct Cyc_List_List*)_T49;}{struct Cyc_List_List*_T15D=_T43;_npop_handler(0);return _T15D;}_TL53: _T4A= f;
# 252
f= _T4A->tl;goto _TL52;_TL51:;}{intptr_t _T15D;intptr_t _T15E;if(lenmod!=0)goto _TL55;
# 257
t= Cyc_Absyn_sint_type;goto _LL3B;_TL55: _T4B= lenmod;_T4C= (struct Cyc_List_List*)_T4B;_T4D= _T4C->tl;if(_T4D!=0)goto _TL57;_T4E= lenmod;{struct Cyc_List_List _T15F=*_T4E;_T4F= _T15F.hd;_T15E= (intptr_t)_T4F;}_T50= (intptr_t)_T15E;_T51= (intptr_t)'l';if(_T50!=_T51)goto _TL59;{intptr_t x=_T15E;
# 260
t= Cyc_Absyn_slong_type;goto _LL3B;}_TL59: _T52= lenmod;{struct Cyc_List_List _T15F=*_T52;_T53= _T15F.hd;_T15E= (intptr_t)_T53;}_T54= (intptr_t)_T15E;_T55= (intptr_t)'h';if(_T54!=_T55)goto _TL5B;{intptr_t x=_T15E;
# 266
t= Cyc_Absyn_sshort_type;goto _LL3B;}_TL5B: goto _LL46;_TL57: _T56= lenmod;_T57= (struct Cyc_List_List*)_T56;_T58= _T57->tl;_T59= (struct Cyc_List_List*)_T58;_T5A= _T59->tl;if(_T5A!=0)goto _TL5D;_T5B= lenmod;{struct Cyc_List_List _T15F=*_T5B;_T5C= _T15F.hd;_T15E= (intptr_t)_T5C;_T5D= _T15F.tl;{struct Cyc_List_List _T160=*_T5D;_T5E= _T160.hd;_T15D= (intptr_t)_T5E;}}_T5F= (intptr_t)_T15E;_T60= (intptr_t)'l';if(_T5F!=_T60)goto _TL5F;_T61= (intptr_t)_T15D;_T62= (intptr_t)'l';if(_T61!=_T62)goto _TL5F;{intptr_t x=_T15E;intptr_t y=_T15D;
# 263
t= Cyc_Absyn_slonglong_type;goto _LL3B;}_TL5F: _T63= lenmod;{struct Cyc_List_List _T15F=*_T63;_T64= _T15F.hd;_T15E= (intptr_t)_T64;_T65= _T15F.tl;{struct Cyc_List_List _T160=*_T65;_T66= _T160.hd;_T15D= (intptr_t)_T66;}}_T67= (intptr_t)_T15E;_T68= (intptr_t)'h';if(_T67!=_T68)goto _TL61;_T69= (intptr_t)_T15D;_T6A= (intptr_t)'h';if(_T69!=_T6A)goto _TL61;{intptr_t x=_T15E;intptr_t y=_T15D;
# 269
t= Cyc_Absyn_schar_type;goto _LL3B;}_TL61: goto _LL46;_TL5D: _LL46:{struct Cyc_String_pa_PrintArg_struct _T15F;_T15F.tag= 0;
# 272
({__typeof__(Cyc_implode(lenmod))_T160=Cyc_implode(lenmod);_T15F.f1= _T160;});_T6C= _T15F;}{struct Cyc_String_pa_PrintArg_struct _T15F=_T6C;{struct Cyc_Int_pa_PrintArg_struct _T160;_T160.tag= 1;_T6E= c;
_T160.f1= (int)_T6E;_T6D= _T160;}{struct Cyc_Int_pa_PrintArg_struct _T160=_T6D;void*_T161[2];_T161[0]= & _T15F;_T161[1]= & _T160;_T6F= loc;_T70= 
# 272
_tag_fat("length modifier '%s' is not allowed with %%%c",sizeof(char),46U);_T71= _tag_fat(_T161,sizeof(void*),2);_T72= Cyc_Formatstr_err_null(_T6F,_T70,_T71);_T6B= (struct Cyc_List_List*)_T72;}}{struct Cyc_List_List*_T15F=_T6B;_npop_handler(0);return _T15F;}_LL3B:;}{struct Cyc_List_List*_T15D=_cycalloc(sizeof(struct Cyc_List_List));
# 275
_T15D->hd= t;_T15D->tl= typs;_T73= (struct Cyc_List_List*)_T15D;}typs= _T73;goto _LL12;case 117:{
# 278
struct Cyc_List_List*f=flags;_TL66: if(f!=0)goto _TL64;else{goto _TL65;}
_TL64: _T74= f;_T75= _T74->hd;_T76= (intptr_t)_T75;_T77= (intptr_t)'#';if(_T76!=_T77)goto _TL67;_T78= loc;_T79= 
_tag_fat("Flag '#' not valid with %%u",sizeof(char),28U);_T7A= _tag_fat(0U,sizeof(void*),0);_T7B= Cyc_Formatstr_err_null(_T78,_T79,_T7A);{struct Cyc_List_List*_T15D=(struct Cyc_List_List*)_T7B;_npop_handler(0);return _T15D;}_TL67: _T7C= f;
# 278
f= _T7C->tl;goto _TL66;_TL65:;}goto _LL1A;case 111: _LL1A: goto _LL1C;case 120: _LL1C: goto _LL1E;case 88: _LL1E:{intptr_t _T15D;intptr_t _T15E;if(lenmod!=0)goto _TL69;
# 287
t= Cyc_Absyn_uint_type;goto _LL48;_TL69: _T7D= lenmod;_T7E= (struct Cyc_List_List*)_T7D;_T7F= _T7E->tl;if(_T7F!=0)goto _TL6B;_T80= lenmod;{struct Cyc_List_List _T15F=*_T80;_T81= _T15F.hd;_T15E= (intptr_t)_T81;}_T82= (intptr_t)_T15E;_T83= (intptr_t)'l';if(_T82!=_T83)goto _TL6D;{intptr_t x=_T15E;
# 290
t= Cyc_Absyn_ulong_type;goto _LL48;}_TL6D: _T84= lenmod;{struct Cyc_List_List _T15F=*_T84;_T85= _T15F.hd;_T15E= (intptr_t)_T85;}_T86= (intptr_t)_T15E;_T87= (intptr_t)'h';if(_T86!=_T87)goto _TL6F;{intptr_t x=_T15E;
# 296
t= Cyc_Absyn_ushort_type;goto _LL48;}_TL6F: goto _LL53;_TL6B: _T88= lenmod;_T89= (struct Cyc_List_List*)_T88;_T8A= _T89->tl;_T8B= (struct Cyc_List_List*)_T8A;_T8C= _T8B->tl;if(_T8C!=0)goto _TL71;_T8D= lenmod;{struct Cyc_List_List _T15F=*_T8D;_T8E= _T15F.hd;_T15E= (intptr_t)_T8E;_T8F= _T15F.tl;{struct Cyc_List_List _T160=*_T8F;_T90= _T160.hd;_T15D= (intptr_t)_T90;}}_T91= (intptr_t)_T15E;_T92= (intptr_t)'l';if(_T91!=_T92)goto _TL73;_T93= (intptr_t)_T15D;_T94= (intptr_t)'l';if(_T93!=_T94)goto _TL73;{intptr_t x=_T15E;intptr_t y=_T15D;
# 293
t= Cyc_Absyn_ulonglong_type;goto _LL48;}_TL73: _T95= lenmod;{struct Cyc_List_List _T15F=*_T95;_T96= _T15F.hd;_T15E= (intptr_t)_T96;_T97= _T15F.tl;{struct Cyc_List_List _T160=*_T97;_T98= _T160.hd;_T15D= (intptr_t)_T98;}}_T99= (intptr_t)_T15E;_T9A= (intptr_t)'h';if(_T99!=_T9A)goto _TL75;_T9B= (intptr_t)_T15D;_T9C= (intptr_t)'h';if(_T9B!=_T9C)goto _TL75;{intptr_t x=_T15E;intptr_t y=_T15D;
# 299
t= Cyc_Absyn_uchar_type;goto _LL48;}_TL75: goto _LL53;_TL71: _LL53:{struct Cyc_String_pa_PrintArg_struct _T15F;_T15F.tag= 0;
# 303
({__typeof__(Cyc_implode(lenmod))_T160=Cyc_implode(lenmod);_T15F.f1= _T160;});_T9E= _T15F;}{struct Cyc_String_pa_PrintArg_struct _T15F=_T9E;{struct Cyc_Int_pa_PrintArg_struct _T160;_T160.tag= 1;_TA0= c;
_T160.f1= (int)_TA0;_T9F= _T160;}{struct Cyc_Int_pa_PrintArg_struct _T160=_T9F;void*_T161[2];_T161[0]= & _T15F;_T161[1]= & _T160;_TA1= loc;_TA2= 
# 303
_tag_fat("length modifier '%s' is not allowed with %%%c",sizeof(char),46U);_TA3= _tag_fat(_T161,sizeof(void*),2);_TA4= Cyc_Formatstr_err_null(_TA1,_TA2,_TA3);_T9D= (struct Cyc_List_List*)_TA4;}}{struct Cyc_List_List*_T15F=_T9D;_npop_handler(0);return _T15F;}_LL48:;}{struct Cyc_List_List*_T15D=_cycalloc(sizeof(struct Cyc_List_List));
# 306
_T15D->hd= t;_T15D->tl= typs;_TA5= (struct Cyc_List_List*)_T15D;}typs= _TA5;goto _LL12;case 102: goto _LL22;case 70: _LL22: goto _LL24;case 101: _LL24: goto _LL26;case 69: _LL26: goto _LL28;case 103: _LL28: goto _LL2A;case 71: _LL2A: goto _LL2C;case 97: _LL2C: goto _LL2E;case 65: _LL2E:{intptr_t _T15D;if(lenmod!=0)goto _TL77;{struct Cyc_List_List*_T15E=_cycalloc(sizeof(struct Cyc_List_List));
# 327
_T15E->hd= Cyc_Absyn_double_type;_T15E->tl= typs;_TA6= (struct Cyc_List_List*)_T15E;}typs= _TA6;goto _LL55;_TL77: _TA7= lenmod;_TA8= (struct Cyc_List_List*)_TA7;_TA9= _TA8->tl;if(_TA9!=0)goto _TL79;_TAA= lenmod;{struct Cyc_List_List _T15E=*_TAA;_TAB= _T15E.hd;_T15D= (intptr_t)_TAB;}_TAC= (intptr_t)_T15D;_TAD= (intptr_t)'l';if(_TAC!=_TAD)goto _TL7B;{intptr_t x=_T15D;{struct Cyc_List_List*_T15E=_cycalloc(sizeof(struct Cyc_List_List));
# 330
_T15E->hd= Cyc_Absyn_long_double_type;_T15E->tl= typs;_TAE= (struct Cyc_List_List*)_T15E;}typs= _TAE;goto _LL55;}_TL7B: goto _LL5A;_TL79: _LL5A:{struct Cyc_String_pa_PrintArg_struct _T15E;_T15E.tag= 0;
# 333
({__typeof__(Cyc_implode(lenmod))_T15F=Cyc_implode(lenmod);_T15E.f1= _T15F;});_TB0= _T15E;}{struct Cyc_String_pa_PrintArg_struct _T15E=_TB0;{struct Cyc_Int_pa_PrintArg_struct _T15F;_T15F.tag= 1;_TB2= c;
_T15F.f1= (int)_TB2;_TB1= _T15F;}{struct Cyc_Int_pa_PrintArg_struct _T15F=_TB1;void*_T160[2];_T160[0]= & _T15E;_T160[1]= & _T15F;_TB3= loc;_TB4= 
# 333
_tag_fat("length modifier '%s' is not allowed with %%%c",sizeof(char),46U);_TB5= _tag_fat(_T160,sizeof(void*),2);_TB6= Cyc_Formatstr_err_null(_TB3,_TB4,_TB5);_TAF= (struct Cyc_List_List*)_TB6;}}{struct Cyc_List_List*_T15E=_TAF;_npop_handler(0);return _T15E;}_LL55:;}goto _LL12;case 99:{
# 338
struct Cyc_List_List*f=flags;_TL80: if(f!=0)goto _TL7E;else{goto _TL7F;}
_TL7E: _TB7= f;_TB8= _TB7->hd;_TB9= (intptr_t)_TB8;_TBA= (intptr_t)'#';if(_TB9==_TBA)goto _TL83;else{goto _TL84;}_TL84: _TBB= f;_TBC= _TBB->hd;_TBD= (intptr_t)_TBC;_TBE= (intptr_t)'0';if(_TBD==_TBE)goto _TL83;else{goto _TL81;}
_TL83:{struct Cyc_Int_pa_PrintArg_struct _T15D;_T15D.tag= 1;_TC1= f;_TC2= _TC1->hd;_TC3= (intptr_t)_TC2;_T15D.f1= (int)_TC3;_TC0= _T15D;}{struct Cyc_Int_pa_PrintArg_struct _T15D=_TC0;void*_T15E[1];_T15E[0]= & _T15D;_TC4= loc;_TC5= _tag_fat("flag '%c' not allowed with %%c",sizeof(char),31U);_TC6= _tag_fat(_T15E,sizeof(void*),1);_TC7= Cyc_Formatstr_err_null(_TC4,_TC5,_TC6);_TBF= (struct Cyc_List_List*)_TC7;}{struct Cyc_List_List*_T15D=_TBF;_npop_handler(0);return _T15D;}_TL81: _TC8= f;
# 338
f= _TC8->tl;goto _TL80;_TL7F:;}
# 343
if(lenmod==0)goto _TL85;{struct Cyc_String_pa_PrintArg_struct _T15D;_T15D.tag= 0;
({__typeof__(Cyc_implode(lenmod))_T15E=Cyc_implode(lenmod);_T15D.f1= _T15E;});_TCA= _T15D;}{struct Cyc_String_pa_PrintArg_struct _T15D=_TCA;void*_T15E[1];_T15E[0]= & _T15D;_TCB= loc;_TCC= _tag_fat("length modifier '%s' not allowed with %%c",sizeof(char),42U);_TCD= _tag_fat(_T15E,sizeof(void*),1);_TCE= Cyc_Formatstr_err_null(_TCB,_TCC,_TCD);_TC9= (struct Cyc_List_List*)_TCE;}{struct Cyc_List_List*_T15D=_TC9;_npop_handler(0);return _T15D;}_TL85:
 if(precision==0)goto _TL87;{struct Cyc_String_pa_PrintArg_struct _T15D;_T15D.tag= 0;
({__typeof__(Cyc_implode(precision))_T15E=Cyc_implode(precision);_T15D.f1= _T15E;});_TD0= _T15D;}{struct Cyc_String_pa_PrintArg_struct _T15D=_TD0;void*_T15E[1];_T15E[0]= & _T15D;_TD1= loc;_TD2= _tag_fat("precision '%s' not allowed with %%c",sizeof(char),36U);_TD3= _tag_fat(_T15E,sizeof(void*),1);_TD4= Cyc_Formatstr_err_null(_TD1,_TD2,_TD3);_TCF= (struct Cyc_List_List*)_TD4;}{struct Cyc_List_List*_T15D=_TCF;_npop_handler(0);return _T15D;}_TL87:{struct Cyc_List_List*_T15D=_cycalloc(sizeof(struct Cyc_List_List));
_T15D->hd= Cyc_Absyn_sint_type;_T15D->tl= typs;_TD5= (struct Cyc_List_List*)_T15D;}typs= _TD5;goto _LL12;case 115:{
# 351
struct Cyc_List_List*f=flags;_TL8C: if(f!=0)goto _TL8A;else{goto _TL8B;}
_TL8A: _TD6= f;_TD7= _TD6->hd;_TD8= (intptr_t)_TD7;_TD9= (intptr_t)'-';if(_TD8==_TD9)goto _TL8D;_TDA= loc;_TDB= 
_tag_fat("a flag not allowed with %%s",sizeof(char),28U);_TDC= _tag_fat(0U,sizeof(void*),0);_TDD= Cyc_Formatstr_err_null(_TDA,_TDB,_TDC);{struct Cyc_List_List*_T15D=(struct Cyc_List_List*)_TDD;_npop_handler(0);return _T15D;}_TL8D: _TDE= f;
# 351
f= _TDE->tl;goto _TL8C;_TL8B:;}
# 356
if(lenmod==0)goto _TL8F;_TDF= loc;_TE0= 
_tag_fat("length modifiers not allowed with %%s",sizeof(char),38U);_TE1= _tag_fat(0U,sizeof(void*),0);_TE2= Cyc_Formatstr_err_null(_TDF,_TE0,_TE1);{struct Cyc_List_List*_T15D=(struct Cyc_List_List*)_TE2;_npop_handler(0);return _T15D;}_TL8F: {
# 360
void*ptr;
struct Cyc_List_List*tvs=Cyc_Tcenv_lookup_type_vars(te);_TE3= isCproto;
if(_TE3)goto _TL91;else{goto _TL93;}
_TL93: _TE4= Cyc_Absyn_char_type;_TE5= & Cyc_Kinds_eko;_TE6= (struct Cyc_Core_Opt*)_TE5;{struct Cyc_Core_Opt*_T15D=_cycalloc(sizeof(struct Cyc_Core_Opt));_T15D->v= tvs;_TE7= (struct Cyc_Core_Opt*)_T15D;}_TE8= Cyc_Absyn_new_evar(_TE6,_TE7);_TE9= Cyc_Absyn_al_qual_type;_TEA= (uintptr_t)0U;_TEB= 
Cyc_Absyn_const_tqual(_TEA);_TEC= Cyc_Absyn_false_type;_TED= Cyc_Tcutil_any_bool(tvs);
# 363
ptr= Cyc_Absyn_fatptr_type(_TE4,_TE8,_TE9,_TEB,_TEC,_TED);goto _TL92;
# 366
_TL91: _TEE= Cyc_Absyn_char_type;_TEF= & Cyc_Kinds_eko;_TF0= (struct Cyc_Core_Opt*)_TEF;{struct Cyc_Core_Opt*_T15D=_cycalloc(sizeof(struct Cyc_Core_Opt));_T15D->v= tvs;_TF1= (struct Cyc_Core_Opt*)_T15D;}_TF2= Cyc_Absyn_new_evar(_TF0,_TF1);_TF3= Cyc_Absyn_al_qual_type;_TF4= (uintptr_t)0U;_TF5= 
Cyc_Absyn_const_tqual(_TF4);_TF6= Cyc_Absyn_true_type;_TF7= Cyc_Tcutil_any_bool(tvs);
# 366
ptr= Cyc_Absyn_at_type(_TEE,_TF2,_TF3,_TF5,_TF6,_TF7);_TL92:{struct Cyc_List_List*_T15D=_cycalloc(sizeof(struct Cyc_List_List));
# 368
_T15D->hd= ptr;_T15D->tl= typs;_TF8= (struct Cyc_List_List*)_T15D;}typs= _TF8;goto _LL12;}case 112:{struct Cyc_List_List*_T15D=_cycalloc(sizeof(struct Cyc_List_List));
# 372
_T15D->hd= Cyc_Absyn_uint_type;_T15D->tl= typs;_TF9= (struct Cyc_List_List*)_T15D;}typs= _TF9;goto _LL12;case 110:{
# 375
struct Cyc_List_List*f=flags;_TL97: if(f!=0)goto _TL95;else{goto _TL96;}
_TL95: _TFA= f;_TFB= _TFA->hd;_TFC= (intptr_t)_TFB;_TFD= (intptr_t)'#';if(_TFC==_TFD)goto _TL9A;else{goto _TL9B;}_TL9B: _TFE= f;_TFF= _TFE->hd;_T100= (intptr_t)_TFF;_T101= (intptr_t)'0';if(_T100==_T101)goto _TL9A;else{goto _TL98;}
_TL9A:{struct Cyc_Int_pa_PrintArg_struct _T15D;_T15D.tag= 1;_T104= f;_T105= _T104->hd;_T106= (intptr_t)_T105;_T15D.f1= (int)_T106;_T103= _T15D;}{struct Cyc_Int_pa_PrintArg_struct _T15D=_T103;void*_T15E[1];_T15E[0]= & _T15D;_T107= loc;_T108= _tag_fat("flag '%c' not allowed with %%n",sizeof(char),31U);_T109= _tag_fat(_T15E,sizeof(void*),1);_T10A= Cyc_Formatstr_err_null(_T107,_T108,_T109);_T102= (struct Cyc_List_List*)_T10A;}{struct Cyc_List_List*_T15D=_T102;_npop_handler(0);return _T15D;}_TL98: _T10B= f;
# 375
f= _T10B->tl;goto _TL97;_TL96:;}
# 378
if(precision==0)goto _TL9C;{struct Cyc_String_pa_PrintArg_struct _T15D;_T15D.tag= 0;
({__typeof__(Cyc_implode(precision))_T15E=Cyc_implode(precision);_T15D.f1= _T15E;});_T10D= _T15D;}{struct Cyc_String_pa_PrintArg_struct _T15D=_T10D;void*_T15E[1];_T15E[0]= & _T15D;_T10E= loc;_T10F= _tag_fat("precision '%s' not allowed with %%n",sizeof(char),36U);_T110= _tag_fat(_T15E,sizeof(void*),1);_T111= Cyc_Formatstr_err_null(_T10E,_T10F,_T110);_T10C= (struct Cyc_List_List*)_T111;}{struct Cyc_List_List*_T15D=_T10C;_npop_handler(0);return _T15D;}_TL9C: {
struct Cyc_List_List*tvs=Cyc_Tcenv_lookup_type_vars(te);{intptr_t _T15D;intptr_t _T15E;if(lenmod!=0)goto _TL9E;
# 383
t= Cyc_Absyn_sint_type;goto _LL5C;_TL9E: _T112= lenmod;_T113= (struct Cyc_List_List*)_T112;_T114= _T113->tl;if(_T114!=0)goto _TLA0;_T115= lenmod;{struct Cyc_List_List _T15F=*_T115;_T116= _T15F.hd;_T15E= (intptr_t)_T116;}_T117= (intptr_t)_T15E;_T118= (intptr_t)'l';if(_T117!=_T118)goto _TLA2;{intptr_t x=_T15E;
# 386
t= Cyc_Absyn_ulong_type;goto _LL5C;}_TLA2: _T119= lenmod;{struct Cyc_List_List _T15F=*_T119;_T11A= _T15F.hd;_T15E= (intptr_t)_T11A;}_T11B= (intptr_t)_T15E;_T11C= (intptr_t)'h';if(_T11B!=_T11C)goto _TLA4;{intptr_t x=_T15E;
# 390
t= Cyc_Absyn_sshort_type;goto _LL5C;}_TLA4: goto _LL65;_TLA0: _T11D= lenmod;_T11E= (struct Cyc_List_List*)_T11D;_T11F= _T11E->tl;_T120= (struct Cyc_List_List*)_T11F;_T121= _T120->tl;if(_T121!=0)goto _TLA6;_T122= lenmod;{struct Cyc_List_List _T15F=*_T122;_T123= _T15F.hd;_T15E= (intptr_t)_T123;_T124= _T15F.tl;{struct Cyc_List_List _T160=*_T124;_T125= _T160.hd;_T15D= (intptr_t)_T125;}}_T126= (intptr_t)_T15E;_T127= (intptr_t)'h';if(_T126!=_T127)goto _TLA8;_T128= (intptr_t)_T15D;_T129= (intptr_t)'h';if(_T128!=_T129)goto _TLA8;{intptr_t x=_T15E;intptr_t y=_T15D;
# 393
t= Cyc_Absyn_schar_type;goto _LL5C;}_TLA8: goto _LL65;_TLA6: _LL65:{struct Cyc_String_pa_PrintArg_struct _T15F;_T15F.tag= 0;
# 396
({__typeof__(Cyc_implode(lenmod))_T160=Cyc_implode(lenmod);_T15F.f1= _T160;});_T12B= _T15F;}{struct Cyc_String_pa_PrintArg_struct _T15F=_T12B;{struct Cyc_Int_pa_PrintArg_struct _T160;_T160.tag= 1;_T12D= c;
_T160.f1= (int)_T12D;_T12C= _T160;}{struct Cyc_Int_pa_PrintArg_struct _T160=_T12C;void*_T161[2];_T161[0]= & _T15F;_T161[1]= & _T160;_T12E= loc;_T12F= 
# 396
_tag_fat("length modifier '%s' is not allowed with %%%c",sizeof(char),46U);_T130= _tag_fat(_T161,sizeof(void*),2);_T131= Cyc_Formatstr_err_null(_T12E,_T12F,_T130);_T12A= (struct Cyc_List_List*)_T131;}}{struct Cyc_List_List*_T15F=_T12A;_npop_handler(0);return _T15F;}_LL5C:;}_T132= t;_T133= & Cyc_Kinds_eko;_T134= (struct Cyc_Core_Opt*)_T133;{struct Cyc_Core_Opt*_T15D=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 399
_T15D->v= tvs;_T135= (struct Cyc_Core_Opt*)_T15D;}_T136= Cyc_Absyn_new_evar(_T134,_T135);_T137= Cyc_Absyn_al_qual_type;_T138= (uintptr_t)0U;_T139= Cyc_Absyn_empty_tqual(_T138);_T13A= Cyc_Absyn_false_type;_T13B= 
Cyc_Tcutil_any_bool(tvs);
# 399
t= Cyc_Absyn_at_type(_T132,_T136,_T137,_T139,_T13A,_T13B);{struct Cyc_List_List*_T15D=_cycalloc(sizeof(struct Cyc_List_List));
# 401
_T15D->hd= t;_T15D->tl= typs;_T13C= (struct Cyc_List_List*)_T15D;}typs= _T13C;goto _LL12;}case 37:
# 404
 if(flags==0)goto _TLAA;{struct Cyc_String_pa_PrintArg_struct _T15D;_T15D.tag= 0;
({__typeof__(Cyc_implode(flags))_T15E=Cyc_implode(flags);_T15D.f1= _T15E;});_T13E= _T15D;}{struct Cyc_String_pa_PrintArg_struct _T15D=_T13E;void*_T15E[1];_T15E[0]= & _T15D;_T13F= loc;_T140= _tag_fat("flags '%s' not allowed with %%%%",sizeof(char),33U);_T141= _tag_fat(_T15E,sizeof(void*),1);_T142= Cyc_Formatstr_err_null(_T13F,_T140,_T141);_T13D= (struct Cyc_List_List*)_T142;}{struct Cyc_List_List*_T15D=_T13D;_npop_handler(0);return _T15D;}_TLAA:
 if(width==0)goto _TLAC;{struct Cyc_String_pa_PrintArg_struct _T15D;_T15D.tag= 0;
({__typeof__(Cyc_implode(width))_T15E=Cyc_implode(width);_T15D.f1= _T15E;});_T144= _T15D;}{struct Cyc_String_pa_PrintArg_struct _T15D=_T144;void*_T15E[1];_T15E[0]= & _T15D;_T145= loc;_T146= _tag_fat("width '%s' not allowed with %%%%",sizeof(char),33U);_T147= _tag_fat(_T15E,sizeof(void*),1);_T148= Cyc_Formatstr_err_null(_T145,_T146,_T147);_T143= (struct Cyc_List_List*)_T148;}{struct Cyc_List_List*_T15D=_T143;_npop_handler(0);return _T15D;}_TLAC:
 if(precision==0)goto _TLAE;{struct Cyc_String_pa_PrintArg_struct _T15D;_T15D.tag= 0;
({__typeof__(Cyc_implode(precision))_T15E=Cyc_implode(precision);_T15D.f1= _T15E;});_T14A= _T15D;}{struct Cyc_String_pa_PrintArg_struct _T15D=_T14A;void*_T15E[1];_T15E[0]= & _T15D;_T14B= loc;_T14C= _tag_fat("precision '%s' not allowed with %%%%",sizeof(char),37U);_T14D= _tag_fat(_T15E,sizeof(void*),1);_T14E= Cyc_Formatstr_err_null(_T14B,_T14C,_T14D);_T149= (struct Cyc_List_List*)_T14E;}{struct Cyc_List_List*_T15D=_T149;_npop_handler(0);return _T15D;}_TLAE:
 if(lenmod==0)goto _TLB0;{struct Cyc_String_pa_PrintArg_struct _T15D;_T15D.tag= 0;
({__typeof__(Cyc_implode(lenmod))_T15E=Cyc_implode(lenmod);_T15D.f1= _T15E;});_T150= _T15D;}{struct Cyc_String_pa_PrintArg_struct _T15D=_T150;void*_T15E[1];_T15E[0]= & _T15D;_T151= loc;_T152= _tag_fat("length modifier '%s' not allowed with %%%%",sizeof(char),43U);_T153= _tag_fat(_T15E,sizeof(void*),1);_T154= Cyc_Formatstr_err_null(_T151,_T152,_T153);_T14F= (struct Cyc_List_List*)_T154;}{struct Cyc_List_List*_T15D=_T14F;_npop_handler(0);return _T15D;}_TLB0: goto _LL12;default:  {struct Cyc_List_List*_T15D=0;_npop_handler(0);return _T15D;}}_LL12:;}}}}_TL2F:
# 218
 i= i + 1;goto _TL32;_TL31:{struct Cyc_List_List*_T156=
# 418
Cyc_List_imp_rev(typs);_npop_handler(0);return _T156;}_pop_region();}struct Cyc_Formatstr_InputFormat{intptr_t suppress;struct Cyc_List_List*width;struct Cyc_List_List*lenmod;char c;int j;};
# 437
static struct Cyc_Formatstr_InputFormat*Cyc_Formatstr_parse_input_format(struct _RegionHandle*r,struct _fat_ptr s,int i){int _T0;unsigned long _T1;unsigned long _T2;struct _fat_ptr _T3;unsigned char*_T4;const char*_T5;const char*_T6;int _T7;char _T8;int _T9;int _TA;unsigned long _TB;unsigned long _TC;int _TD;unsigned long _TE;unsigned long _TF;struct _fat_ptr _T10;unsigned char*_T11;const char*_T12;int _T13;char _T14;int _T15;int _T16;struct Cyc_List_List*_T17;struct _RegionHandle*_T18;char _T19;int _T1A;unsigned long _T1B;unsigned long _T1C;struct _fat_ptr _T1D;unsigned char*_T1E;const char*_T1F;int _T20;char _T21;int _T22;struct Cyc_List_List*_T23;struct _RegionHandle*_T24;char _T25;int _T26;unsigned long _T27;unsigned long _T28;struct _fat_ptr _T29;unsigned char*_T2A;const char*_T2B;int _T2C;char _T2D;int _T2E;struct Cyc_List_List*_T2F;struct _RegionHandle*_T30;char _T31;struct Cyc_List_List*_T32;struct _RegionHandle*_T33;char _T34;int _T35;unsigned long _T36;unsigned long _T37;struct _fat_ptr _T38;unsigned char*_T39;const char*_T3A;int _T3B;char _T3C;int _T3D;struct Cyc_List_List*_T3E;struct _RegionHandle*_T3F;char _T40;struct Cyc_List_List*_T41;struct _RegionHandle*_T42;char _T43;int _T44;unsigned long _T45;unsigned long _T46;struct _fat_ptr _T47;unsigned char*_T48;const char*_T49;int _T4A;char _T4B;int _T4C;struct Cyc_Formatstr_InputFormat*_T4D;struct _RegionHandle*_T4E;
unsigned long len=Cyc_strlen(s);
# 440
if(i < 0)goto _TLB4;else{goto _TLB5;}_TLB5: _T0= i;_T1= (unsigned long)_T0;_T2= len;if(_T1 >= _T2)goto _TLB4;else{goto _TLB2;}
_TLB4: return 0;_TLB2: {
# 443
intptr_t suppress=(intptr_t)0;_T3= s;_T4= _T3.curr;_T5= (const char*)_T4;_T6= 
_check_null(_T5);_T7= i;{char c=_T6[_T7];_T8= c;_T9= (int)_T8;
if(_T9!=42)goto _TLB6;
suppress= (intptr_t)1;
i= i + 1;_TA= i;_TB= (unsigned long)_TA;_TC= len;
if(_TB < _TC)goto _TLB8;
return 0;_TLB8: goto _TLB7;_TLB6: _TLB7: {
# 452
struct Cyc_List_List*width=0;
_TLBD: _TD= i;_TE= (unsigned long)_TD;_TF= len;if(_TE < _TF)goto _TLBB;else{goto _TLBC;}
_TLBB: _T10= s;_T11= _T10.curr;_T12= (const char*)_T11;_T13= i;c= _T12[_T13];_T14= c;_T15= (int)_T14;_T16= 
isdigit(_T15);if(!_T16)goto _TLBE;_T18= r;{struct Cyc_List_List*_T4F=_region_malloc(_T18,0U,sizeof(struct Cyc_List_List));_T19= c;
_T4F->hd= (void*)_T19;_T4F->tl= width;_T17= (struct Cyc_List_List*)_T4F;}width= _T17;goto _TLBF;
# 458
_TLBE: goto _TLBC;_TLBF:
# 453
 i= i + 1;goto _TLBD;_TLBC: _T1A= i;_T1B= (unsigned long)_T1A;_T1C= len;
# 460
if(_T1B < _T1C)goto _TLC0;
return 0;_TLC0:
 width= Cyc_List_imp_rev(width);{
# 466
struct Cyc_List_List*lenmod=0;_T1D= s;_T1E= _T1D.curr;_T1F= (const char*)_T1E;_T20= i;
c= _T1F[_T20];_T21= c;_T22= (int)_T21;switch(_T22){case 104: _T24= r;{struct Cyc_List_List*_T4F=_region_malloc(_T24,0U,sizeof(struct Cyc_List_List));_T25= c;
# 470
_T4F->hd= (void*)_T25;_T4F->tl= lenmod;_T23= (struct Cyc_List_List*)_T4F;}lenmod= _T23;
i= i + 1;_T26= i;_T27= (unsigned long)_T26;_T28= len;
if(_T27 < _T28)goto _TLC3;
return 0;_TLC3: _T29= s;_T2A= _T29.curr;_T2B= (const char*)_T2A;_T2C= i;
c= _T2B[_T2C];_T2D= c;_T2E= (int)_T2D;
if(_T2E!=104)goto _TLC5;_T30= r;{struct Cyc_List_List*_T4F=_region_malloc(_T30,0U,sizeof(struct Cyc_List_List));_T31= c;
_T4F->hd= (void*)_T31;_T4F->tl= lenmod;_T2F= (struct Cyc_List_List*)_T4F;}lenmod= _T2F;
i= i + 1;goto _TLC6;_TLC5: _TLC6: goto _LL0;case 108: _T33= r;{struct Cyc_List_List*_T4F=_region_malloc(_T33,0U,sizeof(struct Cyc_List_List));_T34= c;
# 481
_T4F->hd= (void*)_T34;_T4F->tl= lenmod;_T32= (struct Cyc_List_List*)_T4F;}lenmod= _T32;
i= i + 1;_T35= i;_T36= (unsigned long)_T35;_T37= len;
if(_T36 < _T37)goto _TLC7;
return 0;_TLC7: _T38= s;_T39= _T38.curr;_T3A= (const char*)_T39;_T3B= i;
c= _T3A[_T3B];_T3C= c;_T3D= (int)_T3C;
if(_T3D!=108)goto _TLC9;_T3F= r;{struct Cyc_List_List*_T4F=_region_malloc(_T3F,0U,sizeof(struct Cyc_List_List));_T40= c;
_T4F->hd= (void*)_T40;_T4F->tl= lenmod;_T3E= (struct Cyc_List_List*)_T4F;}lenmod= _T3E;
i= i + 1;goto _TLCA;_TLC9: _TLCA: goto _LL0;case 106: goto _LL8;case 122: _LL8: goto _LLA;case 116: _LLA: goto _LLC;case 76: _LLC: _T42= r;{struct Cyc_List_List*_T4F=_region_malloc(_T42,0U,sizeof(struct Cyc_List_List));_T43= c;
# 495
_T4F->hd= (void*)_T43;_T4F->tl= lenmod;_T41= (struct Cyc_List_List*)_T4F;}lenmod= _T41;
i= i + 1;goto _LL0;default: goto _LL0;}_LL0: _T44= i;_T45= (unsigned long)_T44;_T46= len;
# 501
if(_T45 < _T46)goto _TLCB;
return 0;_TLCB:
 lenmod= Cyc_List_imp_rev(lenmod);_T47= s;_T48= _T47.curr;_T49= (const char*)_T48;_T4A= i;
# 506
c= _T49[_T4A];_T4B= c;_T4C= (int)_T4B;switch(_T4C){case 100: goto _LL13;case 105: _LL13: goto _LL15;case 111: _LL15: goto _LL17;case 117: _LL17: goto _LL19;case 120: _LL19: goto _LL1B;case 88: _LL1B: goto _LL1D;case 102: _LL1D: goto _LL1F;case 70: _LL1F: goto _LL21;case 101: _LL21: goto _LL23;case 69: _LL23: goto _LL25;case 103: _LL25: goto _LL27;case 71: _LL27: goto _LL29;case 97: _LL29: goto _LL2B;case 65: _LL2B: goto _LL2D;case 99: _LL2D: goto _LL2F;case 115: _LL2F: goto _LL31;case 112: _LL31: goto _LL33;case 110: _LL33: goto _LL35;case 37: _LL35: goto _LLF;default:
# 529
 return 0;}_LLF: _T4E= r;{struct Cyc_Formatstr_InputFormat*_T4F=_region_malloc(_T4E,0U,sizeof(struct Cyc_Formatstr_InputFormat));
# 532
_T4F->suppress= suppress;_T4F->width= width;_T4F->lenmod= lenmod;_T4F->c= c;_T4F->j= i + 1;_T4D= (struct Cyc_Formatstr_InputFormat*)_T4F;}return _T4D;}}}}}
# 535
struct Cyc_List_List*Cyc_Formatstr_get_scanf_types(struct Cyc_Tcenv_Tenv*te,struct _fat_ptr s,intptr_t isCproto,uintptr_t loc){int _T0;unsigned long _T1;unsigned long _T2;struct _fat_ptr _T3;int _T4;unsigned char*_T5;const char*_T6;char _T7;int _T8;struct _RegionHandle*_T9;struct _fat_ptr _TA;int _TB;uintptr_t _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;void*_TF;struct Cyc_Formatstr_InputFormat*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;void*_T15;intptr_t _T16;intptr_t _T17;intptr_t _T18;intptr_t _T19;intptr_t _T1A;intptr_t _T1B;struct Cyc_List_List*_T1C;struct Cyc_Int_pa_PrintArg_struct _T1D;intptr_t _T1E;uintptr_t _T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;void*_T22;intptr_t _T23;char _T24;int _T25;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;void*_T2A;intptr_t _T2B;intptr_t _T2C;struct Cyc_List_List*_T2D;void*_T2E;intptr_t _T2F;intptr_t _T30;struct Cyc_List_List*_T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;struct Cyc_List_List*_T34;struct Cyc_List_List*_T35;struct Cyc_List_List*_T36;void*_T37;struct Cyc_List_List*_T38;void*_T39;intptr_t _T3A;intptr_t _T3B;intptr_t _T3C;intptr_t _T3D;struct Cyc_List_List*_T3E;void*_T3F;struct Cyc_List_List*_T40;void*_T41;intptr_t _T42;intptr_t _T43;intptr_t _T44;intptr_t _T45;struct Cyc_List_List*_T46;struct Cyc_String_pa_PrintArg_struct _T47;struct Cyc_Int_pa_PrintArg_struct _T48;char _T49;uintptr_t _T4A;struct _fat_ptr _T4B;struct _fat_ptr _T4C;void*_T4D;void*_T4E;struct Cyc_Core_Opt*_T4F;struct Cyc_Core_Opt*_T50;struct Cyc_Core_Opt*_T51;void*_T52;void*_T53;uintptr_t _T54;struct Cyc_Absyn_Tqual _T55;void*_T56;void*_T57;struct Cyc_List_List*_T58;struct Cyc_List_List*_T59;struct Cyc_List_List*_T5A;struct Cyc_List_List*_T5B;struct Cyc_List_List*_T5C;void*_T5D;intptr_t _T5E;intptr_t _T5F;struct Cyc_List_List*_T60;void*_T61;intptr_t _T62;intptr_t _T63;struct Cyc_List_List*_T64;struct Cyc_List_List*_T65;struct Cyc_List_List*_T66;struct Cyc_List_List*_T67;struct Cyc_List_List*_T68;struct Cyc_List_List*_T69;void*_T6A;struct Cyc_List_List*_T6B;void*_T6C;intptr_t _T6D;intptr_t _T6E;intptr_t _T6F;intptr_t _T70;struct Cyc_List_List*_T71;void*_T72;struct Cyc_List_List*_T73;void*_T74;intptr_t _T75;intptr_t _T76;intptr_t _T77;intptr_t _T78;struct Cyc_List_List*_T79;struct Cyc_String_pa_PrintArg_struct _T7A;struct Cyc_Int_pa_PrintArg_struct _T7B;char _T7C;uintptr_t _T7D;struct _fat_ptr _T7E;struct _fat_ptr _T7F;void*_T80;void*_T81;struct Cyc_Core_Opt*_T82;struct Cyc_Core_Opt*_T83;struct Cyc_Core_Opt*_T84;void*_T85;void*_T86;uintptr_t _T87;struct Cyc_Absyn_Tqual _T88;void*_T89;void*_T8A;struct Cyc_List_List*_T8B;struct Cyc_List_List*_T8C;struct Cyc_List_List*_T8D;struct Cyc_List_List*_T8E;struct Cyc_List_List*_T8F;void*_T90;intptr_t _T91;intptr_t _T92;struct Cyc_List_List*_T93;struct Cyc_String_pa_PrintArg_struct _T94;struct Cyc_Int_pa_PrintArg_struct _T95;char _T96;uintptr_t _T97;struct _fat_ptr _T98;struct _fat_ptr _T99;void*_T9A;void*_T9B;struct Cyc_Core_Opt*_T9C;struct Cyc_Core_Opt*_T9D;struct Cyc_Core_Opt*_T9E;void*_T9F;void*_TA0;uintptr_t _TA1;struct Cyc_Absyn_Tqual _TA2;void*_TA3;void*_TA4;struct Cyc_List_List*_TA5;intptr_t _TA6;void*_TA7;struct Cyc_Core_Opt*_TA8;struct Cyc_Core_Opt*_TA9;struct Cyc_Core_Opt*_TAA;void*_TAB;void*_TAC;uintptr_t _TAD;struct Cyc_Absyn_Tqual _TAE;void*_TAF;void*_TB0;void*_TB1;struct Cyc_Core_Opt*_TB2;struct Cyc_Core_Opt*_TB3;struct Cyc_Core_Opt*_TB4;void*_TB5;void*_TB6;uintptr_t _TB7;struct Cyc_Absyn_Tqual _TB8;void*_TB9;void*_TBA;struct Cyc_List_List*_TBB;intptr_t _TBC;void*_TBD;struct Cyc_Core_Opt*_TBE;struct Cyc_Core_Opt*_TBF;struct Cyc_Core_Opt*_TC0;void*_TC1;void*_TC2;uintptr_t _TC3;struct Cyc_Absyn_Tqual _TC4;void*_TC5;void*_TC6;void*_TC7;struct Cyc_Core_Opt*_TC8;struct Cyc_Core_Opt*_TC9;struct Cyc_Core_Opt*_TCA;void*_TCB;void*_TCC;uintptr_t _TCD;struct Cyc_Absyn_Tqual _TCE;void*_TCF;void*_TD0;struct Cyc_List_List*_TD1;struct Cyc_List_List*_TD2;struct Cyc_Int_pa_PrintArg_struct _TD3;char _TD4;uintptr_t _TD5;struct _fat_ptr _TD6;struct _fat_ptr _TD7;void*_TD8;struct Cyc_List_List*_TD9;struct Cyc_List_List*_TDA;struct Cyc_List_List*_TDB;struct Cyc_List_List*_TDC;void*_TDD;intptr_t _TDE;intptr_t _TDF;struct Cyc_List_List*_TE0;void*_TE1;intptr_t _TE2;intptr_t _TE3;struct Cyc_List_List*_TE4;struct Cyc_List_List*_TE5;struct Cyc_List_List*_TE6;struct Cyc_List_List*_TE7;struct Cyc_List_List*_TE8;struct Cyc_List_List*_TE9;void*_TEA;struct Cyc_List_List*_TEB;void*_TEC;intptr_t _TED;intptr_t _TEE;intptr_t _TEF;intptr_t _TF0;struct Cyc_List_List*_TF1;struct Cyc_String_pa_PrintArg_struct _TF2;struct Cyc_Int_pa_PrintArg_struct _TF3;char _TF4;uintptr_t _TF5;struct _fat_ptr _TF6;struct _fat_ptr _TF7;void*_TF8;void*_TF9;struct Cyc_Core_Opt*_TFA;struct Cyc_Core_Opt*_TFB;struct Cyc_Core_Opt*_TFC;void*_TFD;void*_TFE;uintptr_t _TFF;struct Cyc_Absyn_Tqual _T100;void*_T101;void*_T102;struct Cyc_List_List*_T103;intptr_t _T104;uintptr_t _T105;struct _fat_ptr _T106;struct _fat_ptr _T107;void*_T108;struct Cyc_List_List*_T109;struct Cyc_String_pa_PrintArg_struct _T10A;uintptr_t _T10B;struct _fat_ptr _T10C;struct _fat_ptr _T10D;void*_T10E;struct Cyc_List_List*_T10F;struct Cyc_String_pa_PrintArg_struct _T110;uintptr_t _T111;struct _fat_ptr _T112;struct _fat_ptr _T113;void*_T114;
# 538
unsigned long len=Cyc_strlen(s);
struct Cyc_List_List*typs=0;
int i;struct _RegionHandle _T115=_new_region(0U,"temp");struct _RegionHandle*temp=& _T115;_push_region(temp);
# 543
i= 0;_TLD1: _T0= i;_T1= (unsigned long)_T0;_T2= len;if(_T1 < _T2)goto _TLCF;else{goto _TLD0;}
_TLCF: _T3= s;_T4= i;_T5= _check_fat_subscript(_T3,sizeof(char),_T4);_T6= (const char*)_T5;_T7= *_T6;_T8= (int)_T7;if(_T8==37)goto _TLD2;goto _TLCE;_TLD2: _T9= temp;_TA= s;_TB= i + 1;{
# 546
struct Cyc_Formatstr_InputFormat*x=Cyc_Formatstr_parse_input_format(_T9,_TA,_TB);
if(x!=0)goto _TLD4;_TC= loc;_TD= 
_tag_fat("bad format string",sizeof(char),18U);_TE= _tag_fat(0U,sizeof(void*),0);_TF= Cyc_Formatstr_err_null(_TC,_TD,_TE);{struct Cyc_List_List*_T116=(struct Cyc_List_List*)_TF;_npop_handler(0);return _T116;}_TLD4: _T10= x;{
struct Cyc_Formatstr_InputFormat _T116=*_T10;int _T117;char _T118;struct Cyc_List_List*_T119;struct Cyc_List_List*_T11A;intptr_t _T11B;_T11B= _T116.suppress;_T11A= _T116.width;_T119= _T116.lenmod;_T118= _T116.c;_T117= _T116.j;{intptr_t suppress=_T11B;struct Cyc_List_List*width=_T11A;struct Cyc_List_List*lenmod=_T119;char c=_T118;int j=_T117;
i= j - 1;{intptr_t _T11C;if(lenmod==0)goto _TLD6;_T11= lenmod;_T12= (struct Cyc_List_List*)_T11;_T13= _T12->tl;if(_T13!=0)goto _TLD8;_T14= lenmod;{struct Cyc_List_List _T11D=*_T14;_T15= _T11D.hd;_T11C= (intptr_t)_T15;}_T16= (intptr_t)_T11C;_T17= (intptr_t)'j';if(_T16==_T17)goto _TLDC;else{goto _TLDE;}_TLDE: _T18= (intptr_t)_T11C;_T19= (intptr_t)'z';if(_T18==_T19)goto _TLDC;else{goto _TLDD;}_TLDD: _T1A= (intptr_t)_T11C;_T1B= (intptr_t)'t';if(_T1A==_T1B)goto _TLDC;else{goto _TLDA;}_TLDC:{intptr_t x=_T11C;{struct Cyc_Int_pa_PrintArg_struct _T11D;_T11D.tag= 1;_T1E= x;
# 554
_T11D.f1= (int)_T1E;_T1D= _T11D;}{struct Cyc_Int_pa_PrintArg_struct _T11D=_T1D;void*_T11E[1];_T11E[0]= & _T11D;_T1F= loc;_T20= _tag_fat("length modifier '%c' is not supported",sizeof(char),38U);_T21= _tag_fat(_T11E,sizeof(void*),1);_T22= Cyc_Formatstr_err_null(_T1F,_T20,_T21);_T1C= (struct Cyc_List_List*)_T22;}{struct Cyc_List_List*_T11D=_T1C;_npop_handler(0);return _T11D;}}_TLDA: goto _LL6;_TLD8: goto _LL6;_TLD6: _LL6: goto _LL3;_LL3:;}_T23= suppress;
# 558
if(!_T23)goto _TLDF;goto _TLCE;_TLDF: {
# 560
void*t;_T24= c;_T25= (int)_T24;switch(_T25){case 100: goto _LLC;case 105: _LLC: {
# 564
struct Cyc_List_List*tvs=Cyc_Tcenv_lookup_type_vars(te);{intptr_t _T11C;intptr_t _T11D;if(lenmod!=0)goto _TLE2;
# 567
t= Cyc_Absyn_sint_type;goto _LL33;_TLE2: _T26= lenmod;_T27= (struct Cyc_List_List*)_T26;_T28= _T27->tl;if(_T28!=0)goto _TLE4;_T29= lenmod;{struct Cyc_List_List _T11E=*_T29;_T2A= _T11E.hd;_T11D= (intptr_t)_T2A;}_T2B= (intptr_t)_T11D;_T2C= (intptr_t)'l';if(_T2B!=_T2C)goto _TLE6;{intptr_t x=_T11D;
# 570
t= Cyc_Absyn_slong_type;goto _LL33;}_TLE6: _T2D= lenmod;{struct Cyc_List_List _T11E=*_T2D;_T2E= _T11E.hd;_T11D= (intptr_t)_T2E;}_T2F= (intptr_t)_T11D;_T30= (intptr_t)'h';if(_T2F!=_T30)goto _TLE8;{intptr_t x=_T11D;
# 576
t= Cyc_Absyn_sshort_type;goto _LL33;}_TLE8: goto _LL3E;_TLE4: _T31= lenmod;_T32= (struct Cyc_List_List*)_T31;_T33= _T32->tl;_T34= (struct Cyc_List_List*)_T33;_T35= _T34->tl;if(_T35!=0)goto _TLEA;_T36= lenmod;{struct Cyc_List_List _T11E=*_T36;_T37= _T11E.hd;_T11D= (intptr_t)_T37;_T38= _T11E.tl;{struct Cyc_List_List _T11F=*_T38;_T39= _T11F.hd;_T11C= (intptr_t)_T39;}}_T3A= (intptr_t)_T11D;_T3B= (intptr_t)'l';if(_T3A!=_T3B)goto _TLEC;_T3C= (intptr_t)_T11C;_T3D= (intptr_t)'l';if(_T3C!=_T3D)goto _TLEC;{intptr_t x=_T11D;intptr_t y=_T11C;
# 573
t= Cyc_Absyn_slonglong_type;goto _LL33;}_TLEC: _T3E= lenmod;{struct Cyc_List_List _T11E=*_T3E;_T3F= _T11E.hd;_T11D= (intptr_t)_T3F;_T40= _T11E.tl;{struct Cyc_List_List _T11F=*_T40;_T41= _T11F.hd;_T11C= (intptr_t)_T41;}}_T42= (intptr_t)_T11D;_T43= (intptr_t)'h';if(_T42!=_T43)goto _TLEE;_T44= (intptr_t)_T11C;_T45= (intptr_t)'h';if(_T44!=_T45)goto _TLEE;{intptr_t x=_T11D;intptr_t y=_T11C;
# 579
t= Cyc_Absyn_schar_type;goto _LL33;}_TLEE: goto _LL3E;_TLEA: _LL3E:{struct Cyc_String_pa_PrintArg_struct _T11E;_T11E.tag= 0;
# 582
({__typeof__(Cyc_implode(lenmod))_T11F=Cyc_implode(lenmod);_T11E.f1= _T11F;});_T47= _T11E;}{struct Cyc_String_pa_PrintArg_struct _T11E=_T47;{struct Cyc_Int_pa_PrintArg_struct _T11F;_T11F.tag= 1;_T49= c;
_T11F.f1= (int)_T49;_T48= _T11F;}{struct Cyc_Int_pa_PrintArg_struct _T11F=_T48;void*_T120[2];_T120[0]= & _T11E;_T120[1]= & _T11F;_T4A= loc;_T4B= 
# 582
_tag_fat("length modifier '%s' is not allowed with %%%c",sizeof(char),46U);_T4C= _tag_fat(_T120,sizeof(void*),2);_T4D= Cyc_Formatstr_err_null(_T4A,_T4B,_T4C);_T46= (struct Cyc_List_List*)_T4D;}}{struct Cyc_List_List*_T11E=_T46;_npop_handler(0);return _T11E;}_LL33:;}_T4E= t;_T4F= & Cyc_Kinds_eko;_T50= (struct Cyc_Core_Opt*)_T4F;{struct Cyc_Core_Opt*_T11C=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 585
_T11C->v= tvs;_T51= (struct Cyc_Core_Opt*)_T11C;}_T52= Cyc_Absyn_new_evar(_T50,_T51);_T53= Cyc_Absyn_al_qual_type;_T54= (uintptr_t)0U;_T55= Cyc_Absyn_empty_tqual(_T54);_T56= Cyc_Absyn_false_type;_T57= 
Cyc_Tcutil_any_bool(tvs);
# 585
t= Cyc_Absyn_at_type(_T4E,_T52,_T53,_T55,_T56,_T57);{struct Cyc_List_List*_T11C=_cycalloc(sizeof(struct Cyc_List_List));
# 587
_T11C->hd= t;_T11C->tl= typs;_T58= (struct Cyc_List_List*)_T11C;}typs= _T58;goto _LL8;}case 117: goto _LL10;case 111: _LL10: goto _LL12;case 120: _LL12: goto _LL14;case 88: _LL14: {
# 593
struct Cyc_List_List*tvs=Cyc_Tcenv_lookup_type_vars(te);{intptr_t _T11C;intptr_t _T11D;if(lenmod!=0)goto _TLF0;
# 596
t= Cyc_Absyn_uint_type;goto _LL40;_TLF0: _T59= lenmod;_T5A= (struct Cyc_List_List*)_T59;_T5B= _T5A->tl;if(_T5B!=0)goto _TLF2;_T5C= lenmod;{struct Cyc_List_List _T11E=*_T5C;_T5D= _T11E.hd;_T11D= (intptr_t)_T5D;}_T5E= (intptr_t)_T11D;_T5F= (intptr_t)'l';if(_T5E!=_T5F)goto _TLF4;{intptr_t x=_T11D;
# 599
t= Cyc_Absyn_ulong_type;goto _LL40;}_TLF4: _T60= lenmod;{struct Cyc_List_List _T11E=*_T60;_T61= _T11E.hd;_T11D= (intptr_t)_T61;}_T62= (intptr_t)_T11D;_T63= (intptr_t)'h';if(_T62!=_T63)goto _TLF6;{intptr_t x=_T11D;
# 605
t= Cyc_Absyn_ushort_type;goto _LL40;}_TLF6: goto _LL4B;_TLF2: _T64= lenmod;_T65= (struct Cyc_List_List*)_T64;_T66= _T65->tl;_T67= (struct Cyc_List_List*)_T66;_T68= _T67->tl;if(_T68!=0)goto _TLF8;_T69= lenmod;{struct Cyc_List_List _T11E=*_T69;_T6A= _T11E.hd;_T11D= (intptr_t)_T6A;_T6B= _T11E.tl;{struct Cyc_List_List _T11F=*_T6B;_T6C= _T11F.hd;_T11C= (intptr_t)_T6C;}}_T6D= (intptr_t)_T11D;_T6E= (intptr_t)'l';if(_T6D!=_T6E)goto _TLFA;_T6F= (intptr_t)_T11C;_T70= (intptr_t)'l';if(_T6F!=_T70)goto _TLFA;{intptr_t x=_T11D;intptr_t y=_T11C;
# 602
t= Cyc_Absyn_ulonglong_type;goto _LL40;}_TLFA: _T71= lenmod;{struct Cyc_List_List _T11E=*_T71;_T72= _T11E.hd;_T11D= (intptr_t)_T72;_T73= _T11E.tl;{struct Cyc_List_List _T11F=*_T73;_T74= _T11F.hd;_T11C= (intptr_t)_T74;}}_T75= (intptr_t)_T11D;_T76= (intptr_t)'h';if(_T75!=_T76)goto _TLFC;_T77= (intptr_t)_T11C;_T78= (intptr_t)'h';if(_T77!=_T78)goto _TLFC;{intptr_t x=_T11D;intptr_t y=_T11C;
# 608
t= Cyc_Absyn_uchar_type;goto _LL40;}_TLFC: goto _LL4B;_TLF8: _LL4B:{struct Cyc_String_pa_PrintArg_struct _T11E;_T11E.tag= 0;
# 611
({__typeof__(Cyc_implode(lenmod))_T11F=Cyc_implode(lenmod);_T11E.f1= _T11F;});_T7A= _T11E;}{struct Cyc_String_pa_PrintArg_struct _T11E=_T7A;{struct Cyc_Int_pa_PrintArg_struct _T11F;_T11F.tag= 1;_T7C= c;
_T11F.f1= (int)_T7C;_T7B= _T11F;}{struct Cyc_Int_pa_PrintArg_struct _T11F=_T7B;void*_T120[2];_T120[0]= & _T11E;_T120[1]= & _T11F;_T7D= loc;_T7E= 
# 611
_tag_fat("length modifier '%s' is not allowed with %%%c",sizeof(char),46U);_T7F= _tag_fat(_T120,sizeof(void*),2);_T80= Cyc_Formatstr_err_null(_T7D,_T7E,_T7F);_T79= (struct Cyc_List_List*)_T80;}}{struct Cyc_List_List*_T11E=_T79;_npop_handler(0);return _T11E;}_LL40:;}_T81= t;_T82= & Cyc_Kinds_eko;_T83= (struct Cyc_Core_Opt*)_T82;{struct Cyc_Core_Opt*_T11C=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 614
_T11C->v= tvs;_T84= (struct Cyc_Core_Opt*)_T11C;}_T85= Cyc_Absyn_new_evar(_T83,_T84);_T86= Cyc_Absyn_al_qual_type;_T87= (uintptr_t)0U;_T88= Cyc_Absyn_empty_tqual(_T87);_T89= Cyc_Absyn_false_type;_T8A= 
Cyc_Tcutil_any_bool(tvs);
# 614
t= Cyc_Absyn_at_type(_T81,_T85,_T86,_T88,_T89,_T8A);{struct Cyc_List_List*_T11C=_cycalloc(sizeof(struct Cyc_List_List));
# 616
_T11C->hd= t;_T11C->tl= typs;_T8B= (struct Cyc_List_List*)_T11C;}typs= _T8B;goto _LL8;}case 102: goto _LL18;case 70: _LL18: goto _LL1A;case 101: _LL1A: goto _LL1C;case 69: _LL1C: goto _LL1E;case 103: _LL1E: goto _LL20;case 71: _LL20: goto _LL22;case 97: _LL22: goto _LL24;case 65: _LL24: {
# 626
struct Cyc_List_List*tvs=Cyc_Tcenv_lookup_type_vars(te);{intptr_t _T11C;if(lenmod!=0)goto _TLFE;
# 629
t= Cyc_Absyn_float_type;goto _LL4D;_TLFE: _T8C= lenmod;_T8D= (struct Cyc_List_List*)_T8C;_T8E= _T8D->tl;if(_T8E!=0)goto _TL100;_T8F= lenmod;{struct Cyc_List_List _T11D=*_T8F;_T90= _T11D.hd;_T11C= (intptr_t)_T90;}_T91= (intptr_t)_T11C;_T92= (intptr_t)'l';if(_T91!=_T92)goto _TL102;{intptr_t x=_T11C;
# 633
t= Cyc_Absyn_double_type;goto _LL4D;}_TL102: goto _LL52;_TL100: _LL52:{struct Cyc_String_pa_PrintArg_struct _T11D;_T11D.tag= 0;
# 636
({__typeof__(Cyc_implode(lenmod))_T11E=Cyc_implode(lenmod);_T11D.f1= _T11E;});_T94= _T11D;}{struct Cyc_String_pa_PrintArg_struct _T11D=_T94;{struct Cyc_Int_pa_PrintArg_struct _T11E;_T11E.tag= 1;_T96= c;
_T11E.f1= (int)_T96;_T95= _T11E;}{struct Cyc_Int_pa_PrintArg_struct _T11E=_T95;void*_T11F[2];_T11F[0]= & _T11D;_T11F[1]= & _T11E;_T97= loc;_T98= 
# 636
_tag_fat("length modifier '%s' is not allowed with %%%c",sizeof(char),46U);_T99= _tag_fat(_T11F,sizeof(void*),2);_T9A= Cyc_Formatstr_err_null(_T97,_T98,_T99);_T93= (struct Cyc_List_List*)_T9A;}}{struct Cyc_List_List*_T11D=_T93;_npop_handler(0);return _T11D;}_LL4D:;}_T9B= t;_T9C= & Cyc_Kinds_eko;_T9D= (struct Cyc_Core_Opt*)_T9C;{struct Cyc_Core_Opt*_T11C=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 639
_T11C->v= tvs;_T9E= (struct Cyc_Core_Opt*)_T11C;}_T9F= Cyc_Absyn_new_evar(_T9D,_T9E);_TA0= Cyc_Absyn_al_qual_type;_TA1= (uintptr_t)0U;_TA2= Cyc_Absyn_empty_tqual(_TA1);_TA3= Cyc_Absyn_false_type;_TA4= 
Cyc_Tcutil_any_bool(tvs);
# 639
t= Cyc_Absyn_at_type(_T9B,_T9F,_TA0,_TA2,_TA3,_TA4);{struct Cyc_List_List*_T11C=_cycalloc(sizeof(struct Cyc_List_List));
# 641
_T11C->hd= t;_T11C->tl= typs;_TA5= (struct Cyc_List_List*)_T11C;}typs= _TA5;goto _LL8;}case 99:  {
# 645
struct Cyc_List_List*tvs=Cyc_Tcenv_lookup_type_vars(te);
void*ptr;_TA6= isCproto;
if(_TA6)goto _TL104;else{goto _TL106;}
_TL106: _TA7= Cyc_Absyn_char_type;_TA8= & Cyc_Kinds_eko;_TA9= (struct Cyc_Core_Opt*)_TA8;{struct Cyc_Core_Opt*_T11C=_cycalloc(sizeof(struct Cyc_Core_Opt));_T11C->v= tvs;_TAA= (struct Cyc_Core_Opt*)_T11C;}_TAB= Cyc_Absyn_new_evar(_TA9,_TAA);_TAC= Cyc_Absyn_al_qual_type;_TAD= (uintptr_t)0U;_TAE= 
Cyc_Absyn_empty_tqual(_TAD);_TAF= Cyc_Absyn_false_type;_TB0= Cyc_Tcutil_any_bool(tvs);
# 648
ptr= Cyc_Absyn_fatptr_type(_TA7,_TAB,_TAC,_TAE,_TAF,_TB0);goto _TL105;
# 651
_TL104: _TB1= Cyc_Absyn_char_type;_TB2= & Cyc_Kinds_eko;_TB3= (struct Cyc_Core_Opt*)_TB2;{struct Cyc_Core_Opt*_T11C=_cycalloc(sizeof(struct Cyc_Core_Opt));_T11C->v= tvs;_TB4= (struct Cyc_Core_Opt*)_T11C;}_TB5= Cyc_Absyn_new_evar(_TB3,_TB4);_TB6= Cyc_Absyn_al_qual_type;_TB7= (uintptr_t)0U;_TB8= 
Cyc_Absyn_empty_tqual(_TB7);_TB9= Cyc_Absyn_false_type;_TBA= Cyc_Tcutil_any_bool(tvs);
# 651
ptr= Cyc_Absyn_at_type(_TB1,_TB5,_TB6,_TB8,_TB9,_TBA);_TL105:{struct Cyc_List_List*_T11C=_cycalloc(sizeof(struct Cyc_List_List));
# 653
_T11C->hd= ptr;_T11C->tl= typs;_TBB= (struct Cyc_List_List*)_T11C;}typs= _TBB;goto _LL8;}case 115:  {
# 656
struct Cyc_List_List*tvs=Cyc_Tcenv_lookup_type_vars(te);
# 658
void*ptr;_TBC= isCproto;
if(_TBC)goto _TL107;else{goto _TL109;}
_TL109: _TBD= Cyc_Absyn_char_type;_TBE= & Cyc_Kinds_eko;_TBF= (struct Cyc_Core_Opt*)_TBE;{struct Cyc_Core_Opt*_T11C=_cycalloc(sizeof(struct Cyc_Core_Opt));_T11C->v= tvs;_TC0= (struct Cyc_Core_Opt*)_T11C;}_TC1= Cyc_Absyn_new_evar(_TBF,_TC0);_TC2= Cyc_Absyn_al_qual_type;_TC3= (uintptr_t)0U;_TC4= 
Cyc_Absyn_empty_tqual(_TC3);_TC5= Cyc_Absyn_false_type;_TC6= Cyc_Tcutil_any_bool(tvs);
# 660
ptr= Cyc_Absyn_fatptr_type(_TBD,_TC1,_TC2,_TC4,_TC5,_TC6);goto _TL108;
# 663
_TL107: _TC7= Cyc_Absyn_char_type;_TC8= & Cyc_Kinds_eko;_TC9= (struct Cyc_Core_Opt*)_TC8;{struct Cyc_Core_Opt*_T11C=_cycalloc(sizeof(struct Cyc_Core_Opt));_T11C->v= tvs;_TCA= (struct Cyc_Core_Opt*)_T11C;}_TCB= Cyc_Absyn_new_evar(_TC9,_TCA);_TCC= Cyc_Absyn_al_qual_type;_TCD= (uintptr_t)0U;_TCE= 
Cyc_Absyn_empty_tqual(_TCD);_TCF= Cyc_Absyn_true_type;_TD0= Cyc_Tcutil_any_bool(tvs);
# 663
ptr= Cyc_Absyn_at_type(_TC7,_TCB,_TCC,_TCE,_TCF,_TD0);_TL108:{struct Cyc_List_List*_T11C=_cycalloc(sizeof(struct Cyc_List_List));
# 665
_T11C->hd= ptr;_T11C->tl= typs;_TD1= (struct Cyc_List_List*)_T11C;}typs= _TD1;goto _LL8;}case 91: goto _LL2C;case 112: _LL2C:{struct Cyc_Int_pa_PrintArg_struct _T11C;_T11C.tag= 1;_TD4= c;
# 669
_T11C.f1= (int)_TD4;_TD3= _T11C;}{struct Cyc_Int_pa_PrintArg_struct _T11C=_TD3;void*_T11D[1];_T11D[0]= & _T11C;_TD5= loc;_TD6= _tag_fat("%%%c is not supported",sizeof(char),22U);_TD7= _tag_fat(_T11D,sizeof(void*),1);_TD8= Cyc_Formatstr_err_null(_TD5,_TD6,_TD7);_TD2= (struct Cyc_List_List*)_TD8;}{struct Cyc_List_List*_T11C=_TD2;_npop_handler(0);return _T11C;}case 110:  {
# 671
struct Cyc_List_List*tvs=Cyc_Tcenv_lookup_type_vars(te);{intptr_t _T11C;intptr_t _T11D;if(lenmod!=0)goto _TL10A;
# 674
t= Cyc_Absyn_sint_type;goto _LL54;_TL10A: _TD9= lenmod;_TDA= (struct Cyc_List_List*)_TD9;_TDB= _TDA->tl;if(_TDB!=0)goto _TL10C;_TDC= lenmod;{struct Cyc_List_List _T11E=*_TDC;_TDD= _T11E.hd;_T11D= (intptr_t)_TDD;}_TDE= (intptr_t)_T11D;_TDF= (intptr_t)'l';if(_TDE!=_TDF)goto _TL10E;{intptr_t x=_T11D;
# 677
t= Cyc_Absyn_ulong_type;goto _LL54;}_TL10E: _TE0= lenmod;{struct Cyc_List_List _T11E=*_TE0;_TE1= _T11E.hd;_T11D= (intptr_t)_TE1;}_TE2= (intptr_t)_T11D;_TE3= (intptr_t)'h';if(_TE2!=_TE3)goto _TL110;{intptr_t x=_T11D;
# 681
t= Cyc_Absyn_sshort_type;goto _LL54;}_TL110: goto _LL5D;_TL10C: _TE4= lenmod;_TE5= (struct Cyc_List_List*)_TE4;_TE6= _TE5->tl;_TE7= (struct Cyc_List_List*)_TE6;_TE8= _TE7->tl;if(_TE8!=0)goto _TL112;_TE9= lenmod;{struct Cyc_List_List _T11E=*_TE9;_TEA= _T11E.hd;_T11D= (intptr_t)_TEA;_TEB= _T11E.tl;{struct Cyc_List_List _T11F=*_TEB;_TEC= _T11F.hd;_T11C= (intptr_t)_TEC;}}_TED= (intptr_t)_T11D;_TEE= (intptr_t)'h';if(_TED!=_TEE)goto _TL114;_TEF= (intptr_t)_T11C;_TF0= (intptr_t)'h';if(_TEF!=_TF0)goto _TL114;{intptr_t x=_T11D;intptr_t y=_T11C;
# 684
t= Cyc_Absyn_schar_type;goto _LL54;}_TL114: goto _LL5D;_TL112: _LL5D:{struct Cyc_String_pa_PrintArg_struct _T11E;_T11E.tag= 0;
# 687
({__typeof__(Cyc_implode(lenmod))_T11F=Cyc_implode(lenmod);_T11E.f1= _T11F;});_TF2= _T11E;}{struct Cyc_String_pa_PrintArg_struct _T11E=_TF2;{struct Cyc_Int_pa_PrintArg_struct _T11F;_T11F.tag= 1;_TF4= c;
_T11F.f1= (int)_TF4;_TF3= _T11F;}{struct Cyc_Int_pa_PrintArg_struct _T11F=_TF3;void*_T120[2];_T120[0]= & _T11E;_T120[1]= & _T11F;_TF5= loc;_TF6= 
# 687
_tag_fat("length modifier '%s' is not allowed with %%%c",sizeof(char),46U);_TF7= _tag_fat(_T120,sizeof(void*),2);_TF8= Cyc_Formatstr_err_null(_TF5,_TF6,_TF7);_TF1= (struct Cyc_List_List*)_TF8;}}{struct Cyc_List_List*_T11E=_TF1;_npop_handler(0);return _T11E;}_LL54:;}_TF9= t;_TFA= & Cyc_Kinds_eko;_TFB= (struct Cyc_Core_Opt*)_TFA;{struct Cyc_Core_Opt*_T11C=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 690
_T11C->v= tvs;_TFC= (struct Cyc_Core_Opt*)_T11C;}_TFD= Cyc_Absyn_new_evar(_TFB,_TFC);_TFE= Cyc_Absyn_al_qual_type;_TFF= (uintptr_t)0U;_T100= Cyc_Absyn_empty_tqual(_TFF);_T101= Cyc_Absyn_false_type;_T102= 
Cyc_Tcutil_any_bool(tvs);
# 690
t= Cyc_Absyn_at_type(_TF9,_TFD,_TFE,_T100,_T101,_T102);{struct Cyc_List_List*_T11C=_cycalloc(sizeof(struct Cyc_List_List));
# 693
_T11C->hd= t;_T11C->tl= typs;_T103= (struct Cyc_List_List*)_T11C;}typs= _T103;goto _LL8;}case 37: _T104= suppress;
# 696
if(!_T104)goto _TL116;_T105= loc;_T106= 
_tag_fat("Assignment suppression (*) is not allowed with %%%%",sizeof(char),52U);_T107= _tag_fat(0U,sizeof(void*),0);_T108= Cyc_Formatstr_err_null(_T105,_T106,_T107);{struct Cyc_List_List*_T11C=(struct Cyc_List_List*)_T108;_npop_handler(0);return _T11C;}_TL116:
 if(width==0)goto _TL118;{struct Cyc_String_pa_PrintArg_struct _T11C;_T11C.tag= 0;
({__typeof__(Cyc_implode(width))_T11D=Cyc_implode(width);_T11C.f1= _T11D;});_T10A= _T11C;}{struct Cyc_String_pa_PrintArg_struct _T11C=_T10A;void*_T11D[1];_T11D[0]= & _T11C;_T10B= loc;_T10C= _tag_fat("width '%s' not allowed with %%%%",sizeof(char),33U);_T10D= _tag_fat(_T11D,sizeof(void*),1);_T10E= Cyc_Formatstr_err_null(_T10B,_T10C,_T10D);_T109= (struct Cyc_List_List*)_T10E;}{struct Cyc_List_List*_T11C=_T109;_npop_handler(0);return _T11C;}_TL118:
 if(lenmod==0)goto _TL11A;{struct Cyc_String_pa_PrintArg_struct _T11C;_T11C.tag= 0;
({__typeof__(Cyc_implode(lenmod))_T11D=Cyc_implode(lenmod);_T11C.f1= _T11D;});_T110= _T11C;}{struct Cyc_String_pa_PrintArg_struct _T11C=_T110;void*_T11D[1];_T11D[0]= & _T11C;_T111= loc;_T112= _tag_fat("length modifier '%s' not allowed with %%%%",sizeof(char),43U);_T113= _tag_fat(_T11D,sizeof(void*),1);_T114= Cyc_Formatstr_err_null(_T111,_T112,_T113);_T10F= (struct Cyc_List_List*)_T114;}{struct Cyc_List_List*_T11C=_T10F;_npop_handler(0);return _T11C;}_TL11A: goto _LL8;default:  {struct Cyc_List_List*_T11C=0;_npop_handler(0);return _T11C;}}_LL8:;}}}}_TLCE:
# 543
 i= i + 1;goto _TLD1;_TLD0:{struct Cyc_List_List*_T116=
# 708
Cyc_List_imp_rev(typs);_npop_handler(0);return _T116;}_pop_region();}
