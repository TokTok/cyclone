#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 211 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 218
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};
# 1072
void*Cyc_Absyn_compress(void*);
# 1101
extern void*Cyc_Absyn_un_qual_type;extern void*Cyc_Absyn_rc_qual_type;extern void*Cyc_Absyn_rtd_qual_type;
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_mk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ik;
extern struct Cyc_Absyn_Kind Cyc_Kinds_boolk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ptrbk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_aqk;
# 59 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_ako;
extern struct Cyc_Core_Opt Cyc_Kinds_bko;
extern struct Cyc_Core_Opt Cyc_Kinds_mko;
extern struct Cyc_Core_Opt Cyc_Kinds_iko;
extern struct Cyc_Core_Opt Cyc_Kinds_eko;
# 65
extern struct Cyc_Core_Opt Cyc_Kinds_ptrbko;
extern struct Cyc_Core_Opt Cyc_Kinds_aqko;
# 41 "cyclone/library/compiler/warn.h"
void Cyc_Warn_warn(uintptr_t,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Kind_Warn_Warg_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Warn_Int_Warn_Warg_struct{int tag;int f1;};
# 79
void Cyc_Warn_err2(uintptr_t,struct _fat_ptr);
void Cyc_Warn_warn2(uintptr_t,struct _fat_ptr);
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 33 "cyclone/library/compiler/kinds.cyc"
struct Cyc_Absyn_Kind Cyc_Kinds_ak={Cyc_Absyn_AnyKind,Cyc_Absyn_NoHint};
struct Cyc_Absyn_Kind Cyc_Kinds_bk={Cyc_Absyn_BoxKind,Cyc_Absyn_NoHint};
struct Cyc_Absyn_Kind Cyc_Kinds_mk={Cyc_Absyn_MemKind,Cyc_Absyn_NoHint};
struct Cyc_Absyn_Kind Cyc_Kinds_ik={Cyc_Absyn_IntKind,Cyc_Absyn_NoHint};
struct Cyc_Absyn_Kind Cyc_Kinds_ek={Cyc_Absyn_EffKind,Cyc_Absyn_NoHint};
struct Cyc_Absyn_Kind Cyc_Kinds_boolk={Cyc_Absyn_BoolKind,Cyc_Absyn_NoHint};
struct Cyc_Absyn_Kind Cyc_Kinds_ptrbk={Cyc_Absyn_PtrBndKind,Cyc_Absyn_NoHint};
struct Cyc_Absyn_Kind Cyc_Kinds_aqk={Cyc_Absyn_AqualKind,Cyc_Absyn_NoHint};
# 42
struct Cyc_Absyn_Kind Cyc_Kinds_bk_rhint={Cyc_Absyn_BoxKind,Cyc_Absyn_RestrictedHint};
struct Cyc_Absyn_Kind Cyc_Kinds_bk_uhint={Cyc_Absyn_BoxKind,Cyc_Absyn_UniqueHint};
struct Cyc_Absyn_Kind Cyc_Kinds_bk_rchint={Cyc_Absyn_BoxKind,Cyc_Absyn_RefcntHint};
# 46
struct Cyc_Absyn_Kind Cyc_Kinds_mk_rhint={Cyc_Absyn_MemKind,Cyc_Absyn_RestrictedHint};
struct Cyc_Absyn_Kind Cyc_Kinds_mk_uhint={Cyc_Absyn_MemKind,Cyc_Absyn_UniqueHint};
struct Cyc_Absyn_Kind Cyc_Kinds_mk_rchint={Cyc_Absyn_MemKind,Cyc_Absyn_RefcntHint};
# 50
struct Cyc_Absyn_Kind Cyc_Kinds_ak_rhint={Cyc_Absyn_AnyKind,Cyc_Absyn_RestrictedHint};
struct Cyc_Absyn_Kind Cyc_Kinds_ak_uhint={Cyc_Absyn_AnyKind,Cyc_Absyn_UniqueHint};
struct Cyc_Absyn_Kind Cyc_Kinds_ak_rchint={Cyc_Absyn_AnyKind,Cyc_Absyn_RefcntHint};
# 65 "cyclone/library/compiler/kinds.cyc"
struct Cyc_Core_Opt Cyc_Kinds_ako={(void*)& Cyc_Kinds_ak};
# 68
struct Cyc_Core_Opt Cyc_Kinds_bko={(void*)& Cyc_Kinds_bk};
# 71
struct Cyc_Core_Opt Cyc_Kinds_mko={(void*)& Cyc_Kinds_mk};
# 74
struct Cyc_Core_Opt Cyc_Kinds_iko={(void*)& Cyc_Kinds_ik};
# 77
struct Cyc_Core_Opt Cyc_Kinds_eko={(void*)& Cyc_Kinds_ek};
# 80
struct Cyc_Core_Opt Cyc_Kinds_boolko={(void*)& Cyc_Kinds_boolk};
# 83
struct Cyc_Core_Opt Cyc_Kinds_ptrbko={(void*)& Cyc_Kinds_ptrbk};
# 86
struct Cyc_Core_Opt Cyc_Kinds_aqko={(void*)& Cyc_Kinds_aqk};
# 90
struct Cyc_Core_Opt Cyc_Kinds_bk_rhinto={(void*)& Cyc_Kinds_bk_rhint};
# 93
struct Cyc_Core_Opt Cyc_Kinds_bk_uhinto={(void*)& Cyc_Kinds_bk_uhint};
# 96
struct Cyc_Core_Opt Cyc_Kinds_bk_rchinto={(void*)& Cyc_Kinds_bk_rchint};
# 100
struct Cyc_Core_Opt Cyc_Kinds_mk_rhinto={(void*)& Cyc_Kinds_mk_rhint};
# 103
struct Cyc_Core_Opt Cyc_Kinds_mk_uhinto={(void*)& Cyc_Kinds_mk_uhint};
# 106
struct Cyc_Core_Opt Cyc_Kinds_mk_rchinto={(void*)& Cyc_Kinds_mk_rchint};
# 110
struct Cyc_Core_Opt Cyc_Kinds_ak_rhinto={(void*)& Cyc_Kinds_ak_rhint};
# 113
struct Cyc_Core_Opt Cyc_Kinds_ak_uhinto={(void*)& Cyc_Kinds_ak_uhint};
# 116
struct Cyc_Core_Opt Cyc_Kinds_ak_rchinto={(void*)& Cyc_Kinds_ak_rchint};
# 131 "cyclone/library/compiler/kinds.cyc"
struct Cyc_Core_Opt*Cyc_Kinds_kind_to_opt(struct Cyc_Absyn_Kind*kh){struct Cyc_Absyn_Kind*_T0;enum Cyc_Absyn_AliasHint _T1;int _T2;enum Cyc_Absyn_KindQual _T3;int _T4;struct Cyc_Core_Opt*_T5;struct Cyc_Core_Opt*_T6;struct Cyc_Core_Opt*_T7;struct Cyc_Core_Opt*_T8;struct Cyc_Core_Opt*_T9;struct Cyc_Core_Opt*_TA;struct Cyc_Core_Opt*_TB;struct Cyc_Core_Opt*_TC;struct Cyc_Core_Opt*_TD;struct Cyc_Core_Opt*_TE;struct Cyc_Core_Opt*_TF;struct Cyc_Core_Opt*_T10;struct Cyc_Core_Opt*_T11;struct Cyc_Core_Opt*_T12;struct Cyc_Core_Opt*_T13;struct Cyc_Core_Opt*_T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Warn_Kind_Warn_Warg_struct _T16;struct _fat_ptr _T17;enum Cyc_Absyn_KindQual _T18;int _T19;enum Cyc_Absyn_AliasHint _T1A;int _T1B;struct Cyc_Core_Opt*_T1C;struct Cyc_Core_Opt*_T1D;struct Cyc_Core_Opt*_T1E;struct Cyc_Core_Opt*_T1F;struct Cyc_Core_Opt*_T20;struct Cyc_Core_Opt*_T21;enum Cyc_Absyn_AliasHint _T22;int _T23;struct Cyc_Core_Opt*_T24;struct Cyc_Core_Opt*_T25;struct Cyc_Core_Opt*_T26;struct Cyc_Core_Opt*_T27;struct Cyc_Core_Opt*_T28;struct Cyc_Core_Opt*_T29;enum Cyc_Absyn_AliasHint _T2A;int _T2B;struct Cyc_Core_Opt*_T2C;struct Cyc_Core_Opt*_T2D;struct Cyc_Core_Opt*_T2E;struct Cyc_Core_Opt*_T2F;struct Cyc_Core_Opt*_T30;struct Cyc_Core_Opt*_T31;struct Cyc_Warn_String_Warn_Warg_struct _T32;struct Cyc_Warn_Kind_Warn_Warg_struct _T33;struct _fat_ptr _T34;enum Cyc_Absyn_AliasHint _T35;enum Cyc_Absyn_KindQual _T36;_T0= kh;{struct Cyc_Absyn_Kind _T37=*_T0;_T36= _T37.kind;_T35= _T37.aliashint;}{enum Cyc_Absyn_KindQual k=_T36;enum Cyc_Absyn_AliasHint h=_T35;_T1= h;_T2= (int)_T1;
# 134
if(_T2!=3)goto _TL0;_T3= k;_T4= (int)_T3;switch(_T4){case Cyc_Absyn_AnyKind: _T5= & Cyc_Kinds_ako;_T6= (struct Cyc_Core_Opt*)_T5;
# 137
return _T6;case Cyc_Absyn_MemKind: _T7= & Cyc_Kinds_mko;_T8= (struct Cyc_Core_Opt*)_T7;
# 139
return _T8;case Cyc_Absyn_BoxKind: _T9= & Cyc_Kinds_bko;_TA= (struct Cyc_Core_Opt*)_T9;
# 141
return _TA;case Cyc_Absyn_EffKind: _TB= & Cyc_Kinds_eko;_TC= (struct Cyc_Core_Opt*)_TB;
# 146
return _TC;case Cyc_Absyn_IntKind: _TD= & Cyc_Kinds_iko;_TE= (struct Cyc_Core_Opt*)_TD;
# 148
return _TE;case Cyc_Absyn_BoolKind: _TF= & Cyc_Kinds_bko;_T10= (struct Cyc_Core_Opt*)_TF;
# 150
return _T10;case Cyc_Absyn_AqualKind: _T11= & Cyc_Kinds_aqko;_T12= (struct Cyc_Core_Opt*)_T11;
# 152
return _T12;case Cyc_Absyn_PtrBndKind: _T13= & Cyc_Kinds_ptrbko;_T14= (struct Cyc_Core_Opt*)_T13;
# 154
return _T14;default:{struct Cyc_Warn_String_Warn_Warg_struct _T37;_T37.tag= 0;
# 156
({__typeof__(_tag_fat("kind_to_opt: bad kind ",sizeof(char),23U))_T38=_tag_fat("kind_to_opt: bad kind ",sizeof(char),23U);_T37.f1= _T38;});_T15= _T37;}{struct Cyc_Warn_String_Warn_Warg_struct _T37=_T15;{struct Cyc_Warn_Kind_Warn_Warg_struct _T38;_T38.tag= 9;_T38.f1= kh;_T16= _T38;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T38=_T16;void*_T39[2];_T39[0]= & _T37;_T39[1]= & _T38;_T17= _tag_fat(_T39,sizeof(void*),2);Cyc_Warn_impos2(_T17);}}}goto _TL1;
# 159
_TL0: _T18= k;_T19= (int)_T18;switch(_T19){case Cyc_Absyn_BoxKind: _T1A= h;_T1B= (int)_T1A;switch(_T1B){case Cyc_Absyn_RestrictedHint: _T1C= & Cyc_Kinds_bk_rhinto;_T1D= (struct Cyc_Core_Opt*)_T1C;
# 163
return _T1D;case Cyc_Absyn_UniqueHint: _T1E= & Cyc_Kinds_bk_uhinto;_T1F= (struct Cyc_Core_Opt*)_T1E;
# 165
return _T1F;default: _T20= & Cyc_Kinds_bk_rchinto;_T21= (struct Cyc_Core_Opt*)_T20;
# 167
return _T21;};case Cyc_Absyn_MemKind: _T22= h;_T23= (int)_T22;switch(_T23){case Cyc_Absyn_RestrictedHint: _T24= & Cyc_Kinds_mk_rhinto;_T25= (struct Cyc_Core_Opt*)_T24;
# 172
return _T25;case Cyc_Absyn_UniqueHint: _T26= & Cyc_Kinds_mk_uhinto;_T27= (struct Cyc_Core_Opt*)_T26;
# 174
return _T27;default: _T28= & Cyc_Kinds_mk_rchinto;_T29= (struct Cyc_Core_Opt*)_T28;
# 176
return _T29;};case Cyc_Absyn_AnyKind: _T2A= h;_T2B= (int)_T2A;switch(_T2B){case Cyc_Absyn_RestrictedHint: _T2C= & Cyc_Kinds_ak_rhinto;_T2D= (struct Cyc_Core_Opt*)_T2C;
# 181
return _T2D;case Cyc_Absyn_UniqueHint: _T2E= & Cyc_Kinds_ak_uhinto;_T2F= (struct Cyc_Core_Opt*)_T2E;
# 183
return _T2F;default: _T30= & Cyc_Kinds_ak_rchinto;_T31= (struct Cyc_Core_Opt*)_T30;
# 185
return _T31;};default:{struct Cyc_Warn_String_Warn_Warg_struct _T37;_T37.tag= 0;
# 188
({__typeof__(_tag_fat("kind_to_opt: bad kind ",sizeof(char),23U))_T38=_tag_fat("kind_to_opt: bad kind ",sizeof(char),23U);_T37.f1= _T38;});_T32= _T37;}{struct Cyc_Warn_String_Warn_Warg_struct _T37=_T32;{struct Cyc_Warn_Kind_Warn_Warg_struct _T38;_T38.tag= 9;_T38.f1= kh;_T33= _T38;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T38=_T33;void*_T39[2];_T39[0]= & _T37;_T39[1]= & _T38;_T34= _tag_fat(_T39,sizeof(void*),2);Cyc_Warn_impos2(_T34);}}}_TL1:;}}
# 193
void*Cyc_Kinds_kind_to_bound(struct Cyc_Absyn_Kind*k){struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T0;void*_T1;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct));_T2->tag= 0;_T2->f1= k;_T0= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 195
struct Cyc_Core_Opt*Cyc_Kinds_kind_to_bound_opt(struct Cyc_Absyn_Kind*k){struct Cyc_Core_Opt*_T0;{struct Cyc_Core_Opt*_T1=_cycalloc(sizeof(struct Cyc_Core_Opt));({__typeof__(Cyc_Kinds_kind_to_bound(k))_T2=Cyc_Kinds_kind_to_bound(k);_T1->v= _T2;});_T0= (struct Cyc_Core_Opt*)_T1;}return _T0;}
# 198
struct Cyc_Absyn_Kind*Cyc_Kinds_id_to_kind(struct _fat_ptr s,uintptr_t loc){unsigned long _T0;unsigned long _T1;struct _fat_ptr _T2;unsigned char*_T3;const char*_T4;const char*_T5;int _T6;struct Cyc_Absyn_Kind*_T7;struct Cyc_Absyn_Kind*_T8;struct Cyc_Absyn_Kind*_T9;struct Cyc_Absyn_Kind*_TA;struct Cyc_Absyn_Kind*_TB;struct Cyc_Absyn_Kind*_TC;uintptr_t _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct Cyc_Absyn_Kind*_T10;struct Cyc_Absyn_Kind*_T11;struct Cyc_Absyn_Kind*_T12;struct Cyc_Absyn_Kind*_T13;struct Cyc_Absyn_Kind*_T14;struct Cyc_Absyn_Kind*_T15;struct Cyc_Absyn_Kind*_T16;struct Cyc_Absyn_Kind*_T17;unsigned long _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;uintptr_t _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;unsigned char*_T1E;const char*_T1F;char _T20;int _T21;struct _fat_ptr _T22;unsigned char*_T23;const char*_T24;int _T25;struct Cyc_Absyn_Kind*_T26;struct Cyc_Absyn_Kind*_T27;struct Cyc_Absyn_Kind*_T28;struct Cyc_Absyn_Kind*_T29;struct Cyc_Absyn_Kind*_T2A;struct Cyc_Absyn_Kind*_T2B;struct _fat_ptr _T2C;unsigned char*_T2D;const char*_T2E;char _T2F;int _T30;struct _fat_ptr _T31;unsigned char*_T32;const char*_T33;int _T34;struct Cyc_Absyn_Kind*_T35;struct Cyc_Absyn_Kind*_T36;struct Cyc_Absyn_Kind*_T37;struct Cyc_Absyn_Kind*_T38;struct Cyc_Absyn_Kind*_T39;struct Cyc_Absyn_Kind*_T3A;struct _fat_ptr _T3B;unsigned char*_T3C;const char*_T3D;char _T3E;int _T3F;struct _fat_ptr _T40;unsigned char*_T41;const char*_T42;int _T43;struct Cyc_Absyn_Kind*_T44;struct Cyc_Absyn_Kind*_T45;struct Cyc_Absyn_Kind*_T46;struct Cyc_Absyn_Kind*_T47;struct Cyc_Absyn_Kind*_T48;struct Cyc_Absyn_Kind*_T49;struct _fat_ptr _T4A;unsigned char*_T4B;const char*_T4C;char _T4D;int _T4E;uintptr_t _T4F;struct _fat_ptr _T50;struct _fat_ptr _T51;struct Cyc_Absyn_Kind*_T52;struct Cyc_Absyn_Kind*_T53;struct Cyc_Warn_String_Warn_Warg_struct _T54;struct Cyc_Warn_String_Warn_Warg_struct _T55;struct Cyc_Warn_String_Warn_Warg_struct _T56;struct Cyc_Warn_Int_Warn_Warg_struct _T57;uintptr_t _T58;struct _fat_ptr _T59;struct Cyc_Absyn_Kind*_T5A;struct Cyc_Absyn_Kind*_T5B;_T0= 
Cyc_strlen(s);if(_T0==1UL)goto _TL9;else{goto _TLA;}_TLA: _T1= Cyc_strlen(s);if(_T1==2UL)goto _TL9;else{goto _TL7;}
_TL9: _T2= s;_T3= _T2.curr;_T4= (const char*)_T3;_T5= _check_null(_T4);{char _T5C=_T5[0];_T6= (int)_T5C;switch(_T6){case 65: _T7= & Cyc_Kinds_ak;_T8= (struct Cyc_Absyn_Kind*)_T7;
# 202
return _T8;case 77: _T9= & Cyc_Kinds_mk;_TA= (struct Cyc_Absyn_Kind*)_T9;
# 204
return _TA;case 66: _TB= & Cyc_Kinds_bk;_TC= (struct Cyc_Absyn_Kind*)_TB;
# 206
return _TC;case 82: _TD= loc;_TE= 
# 208
_tag_fat("Region kind ::R is deprecated; use effect kind ::E instead",sizeof(char),59U);_TF= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_TD,_TE,_TF);_T10= & Cyc_Kinds_ek;_T11= (struct Cyc_Absyn_Kind*)_T10;
return _T11;case 69: _T12= & Cyc_Kinds_ek;_T13= (struct Cyc_Absyn_Kind*)_T12;
# 211
return _T13;case 73: _T14= & Cyc_Kinds_ik;_T15= (struct Cyc_Absyn_Kind*)_T14;
# 213
return _T15;case 81: _T16= & Cyc_Kinds_aqk;_T17= (struct Cyc_Absyn_Kind*)_T16;
# 215
return _T17;default: _T18= 
# 217
Cyc_strlen(s);if(_T18!=2UL)goto _TLC;{struct Cyc_Warn_String_Warn_Warg_struct _T5D;_T5D.tag= 0;
({__typeof__(_tag_fat("Usage of deprecated kind: ",sizeof(char),27U))_T5E=_tag_fat("Usage of deprecated kind: ",sizeof(char),27U);_T5D.f1= _T5E;});_T19= _T5D;}{struct Cyc_Warn_String_Warn_Warg_struct _T5D=_T19;{struct Cyc_Warn_String_Warn_Warg_struct _T5E;_T5E.tag= 0;_T5E.f1= s;_T1A= _T5E;}{struct Cyc_Warn_String_Warn_Warg_struct _T5E=_T1A;void*_T5F[2];_T5F[0]= & _T5D;_T5F[1]= & _T5E;_T1B= loc;_T1C= _tag_fat(_T5F,sizeof(void*),2);Cyc_Warn_warn2(_T1B,_T1C);}}_T1D= s;_T1E= _T1D.curr;_T1F= (const char*)_T1E;_T20= _T1F[1];_T21= (int)_T20;
if(_T21!=66)goto _TLE;_T22= s;_T23= _T22.curr;_T24= (const char*)_T23;{
char _T5D=_T24[0];_T25= (int)_T5D;switch(_T25){case 85: _T26= & Cyc_Kinds_bk_uhint;_T27= (struct Cyc_Absyn_Kind*)_T26;
# 222
return _T27;case 84: _T28= & Cyc_Kinds_bk_rhint;_T29= (struct Cyc_Absyn_Kind*)_T28;
# 224
return _T29;case 67: _T2A= & Cyc_Kinds_bk_rchint;_T2B= (struct Cyc_Absyn_Kind*)_T2A;
# 226
return _T2B;default: goto _LL11;}_LL11:;}goto _TLF;_TLE: _TLF: _T2C= s;_T2D= _T2C.curr;_T2E= (const char*)_T2D;_T2F= _T2E[1];_T30= (int)_T2F;
# 231
if(_T30!=77)goto _TL11;_T31= s;_T32= _T31.curr;_T33= (const char*)_T32;{
char _T5D=_T33[0];_T34= (int)_T5D;switch(_T34){case 85: _T35= & Cyc_Kinds_mk_uhint;_T36= (struct Cyc_Absyn_Kind*)_T35;
# 234
return _T36;case 84: _T37= & Cyc_Kinds_mk_rhint;_T38= (struct Cyc_Absyn_Kind*)_T37;
# 236
return _T38;case 67: _T39= & Cyc_Kinds_mk_rchint;_T3A= (struct Cyc_Absyn_Kind*)_T39;
# 238
return _T3A;default: goto _LL1A;}_LL1A:;}goto _TL12;_TL11: _TL12: _T3B= s;_T3C= _T3B.curr;_T3D= (const char*)_T3C;_T3E= _T3D[1];_T3F= (int)_T3E;
# 243
if(_T3F!=65)goto _TL14;_T40= s;_T41= _T40.curr;_T42= (const char*)_T41;{
char _T5D=_T42[0];_T43= (int)_T5D;switch(_T43){case 85: _T44= & Cyc_Kinds_ak_uhint;_T45= (struct Cyc_Absyn_Kind*)_T44;
# 246
return _T45;case 84: _T46= & Cyc_Kinds_ak_rhint;_T47= (struct Cyc_Absyn_Kind*)_T46;
# 248
return _T47;case 67: _T48= & Cyc_Kinds_ak_rchint;_T49= (struct Cyc_Absyn_Kind*)_T48;
# 250
return _T49;default: goto _LL23;}_LL23:;}goto _TL15;_TL14: _TL15: _T4A= s;_T4B= _T4A.curr;_T4C= (const char*)_T4B;_T4D= _T4C[1];_T4E= (int)_T4D;
# 255
if(_T4E!=82)goto _TL17;_T4F= loc;_T50= 
_tag_fat("Region kind ::R is deprecated; use effect kind ::E instead",sizeof(char),59U);_T51= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T4F,_T50,_T51);_T52= & Cyc_Kinds_ek;_T53= (struct Cyc_Absyn_Kind*)_T52;
return _T53;_TL17: goto _TLD;_TLC: _TLD: goto _LL0;}_LL0:;}goto _TL8;_TL7: _TL8:{struct Cyc_Warn_String_Warn_Warg_struct _T5C;_T5C.tag= 0;
# 263
({__typeof__(_tag_fat("bad kind: ",sizeof(char),11U))_T5D=_tag_fat("bad kind: ",sizeof(char),11U);_T5C.f1= _T5D;});_T54= _T5C;}{struct Cyc_Warn_String_Warn_Warg_struct _T5C=_T54;{struct Cyc_Warn_String_Warn_Warg_struct _T5D;_T5D.tag= 0;_T5D.f1= s;_T55= _T5D;}{struct Cyc_Warn_String_Warn_Warg_struct _T5D=_T55;{struct Cyc_Warn_String_Warn_Warg_struct _T5E;_T5E.tag= 0;({__typeof__(_tag_fat(" strlen=",sizeof(char),9U))_T5F=_tag_fat(" strlen=",sizeof(char),9U);_T5E.f1= _T5F;});_T56= _T5E;}{struct Cyc_Warn_String_Warn_Warg_struct _T5E=_T56;{struct Cyc_Warn_Int_Warn_Warg_struct _T5F;_T5F.tag= 12;({__typeof__(Cyc_strlen(s))_T60=Cyc_strlen(s);_T5F.f1= _T60;});_T57= _T5F;}{struct Cyc_Warn_Int_Warn_Warg_struct _T5F=_T57;void*_T60[4];_T60[0]= & _T5C;_T60[1]= & _T5D;_T60[2]= & _T5E;_T60[3]= & _T5F;_T58= loc;_T59= _tag_fat(_T60,sizeof(void*),4);Cyc_Warn_err2(_T58,_T59);}}}}_T5A= & Cyc_Kinds_bk;_T5B= (struct Cyc_Absyn_Kind*)_T5A;
return _T5B;}
# 267
struct _fat_ptr Cyc_Kinds_kind2string(struct Cyc_Absyn_Kind*kh){struct Cyc_Absyn_Kind*_T0;enum Cyc_Absyn_AliasHint _T1;int _T2;enum Cyc_Absyn_KindQual _T3;int _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;enum Cyc_Absyn_KindQual _TD;int _TE;enum Cyc_Absyn_AliasHint _TF;int _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;enum Cyc_Absyn_AliasHint _T14;int _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;enum Cyc_Absyn_AliasHint _T19;int _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc_Warn_String_Warn_Warg_struct _T1E;struct _fat_ptr _T1F;enum Cyc_Absyn_AliasHint _T20;enum Cyc_Absyn_KindQual _T21;_T0= kh;{struct Cyc_Absyn_Kind _T22=*_T0;_T21= _T22.kind;_T20= _T22.aliashint;}{enum Cyc_Absyn_KindQual k=_T21;enum Cyc_Absyn_AliasHint h=_T20;_T1= h;_T2= (int)_T1;
# 270
if(_T2!=3)goto _TL19;_T3= k;_T4= (int)_T3;switch(_T4){case Cyc_Absyn_AnyKind: _T5= 
# 273
_tag_fat("A",sizeof(char),2U);return _T5;case Cyc_Absyn_MemKind: _T6= 
# 275
_tag_fat("M",sizeof(char),2U);return _T6;case Cyc_Absyn_BoxKind: _T7= 
# 277
_tag_fat("B",sizeof(char),2U);return _T7;case Cyc_Absyn_AqualKind: _T8= 
# 282
_tag_fat("Q",sizeof(char),2U);return _T8;case Cyc_Absyn_EffKind: _T9= 
# 284
_tag_fat("E",sizeof(char),2U);return _T9;case Cyc_Absyn_IntKind: _TA= 
# 286
_tag_fat("I",sizeof(char),2U);return _TA;case Cyc_Absyn_BoolKind: _TB= 
# 288
_tag_fat("BOOL",sizeof(char),5U);return _TB;case Cyc_Absyn_PtrBndKind: goto _LL15;default: _LL15: _TC= 
# 291
_tag_fat("PTRBND",sizeof(char),7U);return _TC;}goto _TL1A;
# 294
_TL19: _TD= k;_TE= (int)_TD;switch(_TE){case Cyc_Absyn_BoxKind: _TF= h;_T10= (int)_TF;switch(_T10){case Cyc_Absyn_RestrictedHint: _T11= 
# 298
_tag_fat("TB",sizeof(char),3U);return _T11;case Cyc_Absyn_UniqueHint: _T12= 
# 300
_tag_fat("UB",sizeof(char),3U);return _T12;default: _T13= 
# 302
_tag_fat("CB",sizeof(char),3U);return _T13;};case Cyc_Absyn_MemKind: _T14= h;_T15= (int)_T14;switch(_T15){case Cyc_Absyn_RestrictedHint: _T16= 
# 307
_tag_fat("TM",sizeof(char),3U);return _T16;case Cyc_Absyn_UniqueHint: _T17= 
# 309
_tag_fat("UM",sizeof(char),3U);return _T17;default: _T18= 
# 311
_tag_fat("CM",sizeof(char),3U);return _T18;};case Cyc_Absyn_AnyKind: _T19= h;_T1A= (int)_T19;switch(_T1A){case Cyc_Absyn_RestrictedHint: _T1B= 
# 316
_tag_fat("TA",sizeof(char),3U);return _T1B;case Cyc_Absyn_UniqueHint: _T1C= 
# 318
_tag_fat("UA",sizeof(char),3U);return _T1C;default: _T1D= 
# 320
_tag_fat("CA",sizeof(char),3U);return _T1D;};default:{struct Cyc_Warn_String_Warn_Warg_struct _T22;_T22.tag= 0;
# 323
({__typeof__(_tag_fat("Bad kind",sizeof(char),9U))_T23=_tag_fat("Bad kind",sizeof(char),9U);_T22.f1= _T23;});_T1E= _T22;}{struct Cyc_Warn_String_Warn_Warg_struct _T22=_T1E;void*_T23[1];_T23[0]= & _T22;_T1F= _tag_fat(_T23,sizeof(void*),1);Cyc_Warn_impos2(_T1F);}}_TL1A:;}}
# 328
void*Cyc_Kinds_compress_kb(void*k){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T4;struct Cyc_Core_Opt*_T5;void*_T6;struct Cyc_Core_Opt*_T7;void*_T8;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T9;struct Cyc_Core_Opt*_TA;void**_TB;void*_TC;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TD;struct Cyc_Core_Opt*_TE;void*_TF;void*_T10;struct Cyc_Core_Opt*_T11;void*_T12;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T13;struct Cyc_Core_Opt*_T14;void**_T15;void**_T16;void**_T17;void*_T18;void**_T19;void*_T1A;void*_T1B;_T0= k;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 1: _T3= k;_T4= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T3;_T5= _T4->f1;if(_T5!=0)goto _TL21;_LL4: goto _LL6;_TL21: _T6= k;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T1C=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T6;_T7= _T1C->f1;{struct Cyc_Core_Opt _T1D=*_T7;_T8= k;_T9= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T8;_TA= _T9->f1;_TB= & _TA->v;_T1B= (void**)_TB;}}{void**k2=_T1B;_T1B= k2;goto _LLA;}default: _TC= k;_TD= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TC;_TE= _TD->f1;if(_TE!=0)goto _TL23;_LL6: _TF= k;
# 333
return _TF;_TL23: _T10= k;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T1C=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T10;_T11= _T1C->f1;{struct Cyc_Core_Opt _T1D=*_T11;_T12= k;_T13= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T12;_T14= _T13->f1;_T15= & _T14->v;_T1B= (void**)_T15;}}_LLA: {void**k2=(void**)_T1B;_T16= k2;_T17= k2;_T18= *_T17;
# 338
({__typeof__(Cyc_Kinds_compress_kb(_T18))_T1C=Cyc_Kinds_compress_kb(_T18);*_T16= _T1C;});_T19= k2;_T1A= *_T19;
return _T1A;}};}
# 343
struct Cyc_Absyn_Kind*Cyc_Kinds_force_kb(void*kb){int*_T0;unsigned _T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T3;struct Cyc_Core_Opt**_T4;struct Cyc_Absyn_Kind*_T5;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T6;struct Cyc_Core_Opt**_T7;struct Cyc_Core_Opt**_T8;struct Cyc_Core_Opt*_T9;struct Cyc_Absyn_Kind*_TA;
void*_TB=Cyc_Kinds_compress_kb(kb);struct Cyc_Absyn_Kind*_TC;void*_TD;_T0= (int*)_TB;_T1= *_T0;switch(_T1){case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TE=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TB;_TD= _TE->f1;}{struct Cyc_Absyn_Kind*k=_TD;_T2= k;
# 346
return _T2;}case 1:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_TE=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_TB;_T3= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_TB;_T4= & _T3->f1;_TD= (struct Cyc_Core_Opt**)_T4;}{struct Cyc_Core_Opt**f=_TD;_TD= f;_T5= & Cyc_Kinds_bk;_TC= (struct Cyc_Absyn_Kind*)_T5;goto _LL6;}default:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TE=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TB;_T6= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TB;_T7= & _T6->f1;_TD= (struct Cyc_Core_Opt**)_T7;_TC= _TE->f2;}_LL6: {struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_TD;struct Cyc_Absyn_Kind*k=_TC;_T8= f;{struct Cyc_Core_Opt*_TE=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 350
({__typeof__(Cyc_Kinds_kind_to_bound(k))_TF=Cyc_Kinds_kind_to_bound(k);_TE->v= _TF;});_T9= (struct Cyc_Core_Opt*)_TE;}*_T8= _T9;_TA= k;
return _TA;}};}
# 358
void*Cyc_Kinds_copy_kindbound(void*kb){int*_T0;unsigned _T1;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T2;void*_T3;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T4;void*_T5;void*_T6;
void*_T7=Cyc_Kinds_compress_kb(kb);struct Cyc_Absyn_Kind*_T8;_T0= (int*)_T7;_T1= *_T0;switch(_T1){case 1:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T9=_cycalloc(sizeof(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct));_T9->tag= 1;
# 361
_T9->f1= 0;_T2= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T9;}_T3= (void*)_T2;return _T3;case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T9=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T7;_T8= _T9->f2;}{struct Cyc_Absyn_Kind*k=_T8;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T9=_cycalloc(sizeof(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct));_T9->tag= 2;
# 363
_T9->f1= 0;_T9->f2= k;_T4= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T9;}_T5= (void*)_T4;return _T5;}default: _T6= kb;
# 365
return _T6;};}struct _tuple13{enum Cyc_Absyn_KindQual f0;enum Cyc_Absyn_KindQual f1;};
# 377
intptr_t Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*ka1,struct Cyc_Absyn_Kind*ka2){struct Cyc_Absyn_Kind*_T0;struct Cyc_Absyn_Kind*_T1;enum Cyc_Absyn_KindQual _T2;int _T3;enum Cyc_Absyn_KindQual _T4;int _T5;struct _tuple13 _T6;enum Cyc_Absyn_KindQual _T7;int _T8;enum Cyc_Absyn_KindQual _T9;int _TA;enum Cyc_Absyn_KindQual _TB;intptr_t _TC;intptr_t _TD;enum Cyc_Absyn_KindQual _TE;_T0= ka1;{struct Cyc_Absyn_Kind _TF=*_T0;_TE= _TF.kind;}{enum Cyc_Absyn_KindQual k1=_TE;enum Cyc_Absyn_KindQual _TF;_T1= ka2;{struct Cyc_Absyn_Kind _T10=*_T1;_TF= _T10.kind;}{enum Cyc_Absyn_KindQual k2=_TF;_T2= k1;_T3= (int)_T2;_T4= k2;_T5= (int)_T4;
# 382
if(_T3==_T5)goto _TL27;{struct _tuple13 _T10;
_T10.f0= k1;_T10.f1= k2;_T6= _T10;}{struct _tuple13 _T10=_T6;_T7= _T10.f0;_T8= (int)_T7;switch(_T8){case Cyc_Absyn_BoxKind: _T9= _T10.f1;_TA= (int)_T9;switch(_TA){case Cyc_Absyn_MemKind: goto _LLA;case Cyc_Absyn_AnyKind: _LLA: goto _LLC;default: goto _LLD;};case Cyc_Absyn_MemKind: _TB= _T10.f1;if(_TB!=Cyc_Absyn_AnyKind)goto _TL2B;_LLC: goto _LL6;_TL2B: goto _LLD;default: _LLD: _TC= (intptr_t)0;
# 389
return _TC;}_LL6:;}goto _TL28;_TL27: _TL28: _TD= (intptr_t)1;
# 403 "cyclone/library/compiler/kinds.cyc"
return _TD;}}}
# 406
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*tv,struct Cyc_Absyn_Kind*def){struct Cyc_Absyn_Tvar*_T0;void*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Kind*_T4;struct Cyc_Absyn_Kind*_T5;struct Cyc_Absyn_Tvar*_T6;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T7;struct Cyc_Absyn_Kind*_T8;_T0= tv;_T1= _T0->kind;{
void*_T9=Cyc_Kinds_compress_kb(_T1);struct Cyc_Absyn_Kind*_TA;_T2= (int*)_T9;_T3= *_T2;switch(_T3){case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TB=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T9;_TA= _TB->f1;}{struct Cyc_Absyn_Kind*k=_TA;_T4= k;
# 409
return _T4;}case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TB=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T9;_TA= _TB->f2;}{struct Cyc_Absyn_Kind*k=_TA;_T5= k;
# 411
return _T5;}default: _T6= tv;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TB=_cycalloc(sizeof(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct));_TB->tag= 2;
# 413
_TB->f1= 0;_TB->f2= def;_T7= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TB;}_T6->kind= (void*)_T7;_T8= def;
return _T8;};}}
# 418
struct Cyc_Core_Opt Cyc_Kinds_tvar_kind_opt(struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;void*_T1;int*_T2;unsigned _T3;struct Cyc_Core_Opt _T4;struct Cyc_Core_Opt _T5;struct Cyc_Core_Opt _T6;_T0= tv;_T1= _T0->kind;{
void*_T7=Cyc_Kinds_compress_kb(_T1);struct Cyc_Absyn_Kind*_T8;_T2= (int*)_T7;_T3= *_T2;switch(_T3){case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T9=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T7;_T8= _T9->f1;}{struct Cyc_Absyn_Kind*k=_T8;{struct Cyc_Core_Opt _T9;
# 421
_T9.v= k;_T4= _T9;}return _T4;}case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T9=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T7;_T8= _T9->f2;}{struct Cyc_Absyn_Kind*k=_T8;{struct Cyc_Core_Opt _T9;
# 423
_T9.v= k;_T5= _T9;}return _T5;}default:{struct Cyc_Core_Opt _T9;
# 425
_T9.v= 0;_T6= _T9;}return _T6;};}}struct _tuple14{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 429
struct _tuple14 Cyc_Kinds_swap_kind(void*t,void*kb){int*_T0;int _T1;struct Cyc_Absyn_Tvar*_T2;struct Cyc_Absyn_Tvar*_T3;struct _tuple14 _T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct Cyc_Warn_Typ_Warn_Warg_struct _T6;struct _fat_ptr _T7;
void*_T8=Cyc_Absyn_compress(t);struct Cyc_Absyn_Tvar*_T9;_T0= (int*)_T8;_T1= *_T0;if(_T1!=2)goto _TL2F;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T8;_T9= _TA->f1;}{struct Cyc_Absyn_Tvar*tv=_T9;_T2= tv;{
# 432
void*oldkb=_T2->kind;_T3= tv;
_T3->kind= kb;{struct _tuple14 _TA;
_TA.f0= tv;_TA.f1= oldkb;_T4= _TA;}return _T4;}}_TL2F:{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
# 436
({__typeof__(_tag_fat("swap_kind: cannot update the kind of ",sizeof(char),38U))_TB=_tag_fat("swap_kind: cannot update the kind of ",sizeof(char),38U);_TA.f1= _TB;});_T5= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T5;{struct Cyc_Warn_Typ_Warn_Warg_struct _TB;_TB.tag= 2;_TB.f1= t;_T6= _TB;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TB=_T6;void*_TC[2];_TC[0]= & _TA;_TC[1]= & _TB;_T7= _tag_fat(_TC,sizeof(void*),2);Cyc_Warn_impos2(_T7);}};}
# 440
intptr_t Cyc_Kinds_kind_eq(struct Cyc_Absyn_Kind*k1,struct Cyc_Absyn_Kind*k2){int _T0;int _T1;struct Cyc_Absyn_Kind*_T2;enum Cyc_Absyn_KindQual _T3;int _T4;struct Cyc_Absyn_Kind*_T5;enum Cyc_Absyn_KindQual _T6;int _T7;struct Cyc_Absyn_Kind*_T8;enum Cyc_Absyn_AliasHint _T9;int _TA;struct Cyc_Absyn_Kind*_TB;enum Cyc_Absyn_AliasHint _TC;int _TD;intptr_t _TE;
if(k1!=k2)goto _TL31;_T0= 1;goto _TL32;_TL31: _T2= k1;_T3= _T2->kind;_T4= (int)_T3;_T5= k2;_T6= _T5->kind;_T7= (int)_T6;if(_T4!=_T7)goto _TL33;_T8= k1;_T9= _T8->aliashint;_TA= (int)_T9;_TB= k2;_TC= _TB->aliashint;_TD= (int)_TC;_T1= _TA==_TD;goto _TL34;_TL33: _T1= 0;_TL34: _T0= _T1;_TL32: _TE= (intptr_t)_T0;return _TE;}struct _tuple15{void*f0;void*f1;};
# 447
intptr_t Cyc_Kinds_constrain_kinds(void*c1,void*c2){intptr_t _T0;struct _tuple15 _T1;void*_T2;int*_T3;int _T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;int _TA;intptr_t _TB;void*_TC;void*_TD;void*_TE;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TF;struct Cyc_Core_Opt**_T10;intptr_t _T11;intptr_t _T12;struct Cyc_Core_Opt**_T13;struct Cyc_Core_Opt*_T14;intptr_t _T15;void*_T16;int*_T17;int _T18;void*_T19;void*_T1A;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T1B;struct Cyc_Core_Opt**_T1C;struct Cyc_Core_Opt**_T1D;struct Cyc_Core_Opt*_T1E;intptr_t _T1F;void*_T20;int*_T21;int _T22;void*_T23;void*_T24;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T25;struct Cyc_Core_Opt**_T26;struct Cyc_Core_Opt**_T27;struct Cyc_Core_Opt*_T28;intptr_t _T29;void*_T2A;int*_T2B;int _T2C;void*_T2D;void*_T2E;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T2F;struct Cyc_Core_Opt**_T30;void*_T31;intptr_t _T32;intptr_t _T33;struct Cyc_Core_Opt**_T34;struct Cyc_Core_Opt*_T35;intptr_t _T36;void*_T37;void*_T38;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T39;struct Cyc_Core_Opt**_T3A;void*_T3B;void*_T3C;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3D;struct Cyc_Core_Opt**_T3E;intptr_t _T3F;struct Cyc_Core_Opt**_T40;struct Cyc_Core_Opt*_T41;intptr_t _T42;intptr_t _T43;struct Cyc_Core_Opt**_T44;struct Cyc_Core_Opt*_T45;intptr_t _T46;intptr_t _T47;
c1= Cyc_Kinds_compress_kb(c1);
c2= Cyc_Kinds_compress_kb(c2);
# 451
if(c1!=c2)goto _TL35;_T0= (intptr_t)1;
return _T0;_TL35:{struct _tuple15 _T48;
# 454
_T48.f0= c1;_T48.f1= c2;_T1= _T48;}{struct _tuple15 _T48=_T1;struct Cyc_Absyn_Kind*_T49;struct Cyc_Absyn_Kind*_T4A;void*_T4B;void*_T4C;_T2= _T48.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=0)goto _TL37;_T5= _T48.f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 0: _T8= _T48.f0;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T8;_T4C= _T4D->f1;}_T9= _T48.f1;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T9;_T4B= _T4D->f1;}{struct Cyc_Absyn_Kind*k1=_T4C;struct Cyc_Absyn_Kind*k2=_T4B;_TA= k1==k2;_TB= (intptr_t)_TA;
# 456
return _TB;}case 1: goto _LL3;default: _TC= _T48.f0;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TC;_T4C= _T4D->f1;}_TD= _T48.f1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TD;_TE= _T48.f1;_TF= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TE;_T10= & _TF->f1;_T4B= (struct Cyc_Core_Opt**)_T10;_T4A= _T4D->f2;}{struct Cyc_Absyn_Kind*k1=_T4C;struct Cyc_Core_Opt**f=_T4B;struct Cyc_Absyn_Kind*k2=_T4A;_T11= 
# 472
Cyc_Kinds_kind_leq(k1,k2);if(_T11)goto _TL3A;else{goto _TL3C;}
_TL3C: _T12= (intptr_t)0;return _T12;_TL3A: _T13= f;{struct Cyc_Core_Opt*_T4D=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T4D->v= c1;_T14= (struct Cyc_Core_Opt*)_T4D;}*_T13= _T14;_T15= (intptr_t)1;
return _T15;}}goto _TL38;_TL37: _T16= _T48.f1;_T17= (int*)_T16;_T18= *_T17;if(_T18!=1)goto _TL3D;_LL3: _T19= _T48.f1;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T19;_T1A= _T48.f1;_T1B= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T1A;_T1C= & _T1B->f1;_T4C= (struct Cyc_Core_Opt**)_T1C;}{struct Cyc_Core_Opt**f=_T4C;_T1D= f;{struct Cyc_Core_Opt*_T4D=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 459
_T4D->v= c1;_T1E= (struct Cyc_Core_Opt*)_T4D;}*_T1D= _T1E;_T1F= (intptr_t)1;
return _T1F;}_TL3D: _T20= _T48.f0;_T21= (int*)_T20;_T22= *_T21;if(_T22!=1)goto _TL3F;_T23= _T48.f0;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T23;_T24= _T48.f0;_T25= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T24;_T26= & _T25->f1;_T4C= (struct Cyc_Core_Opt**)_T26;}{struct Cyc_Core_Opt**f=_T4C;_T27= f;{struct Cyc_Core_Opt*_T4D=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 462
_T4D->v= c2;_T28= (struct Cyc_Core_Opt*)_T4D;}*_T27= _T28;_T29= (intptr_t)1;
return _T29;}_TL3F: _T2A= _T48.f1;_T2B= (int*)_T2A;_T2C= *_T2B;if(_T2C!=0)goto _TL41;_T2D= _T48.f0;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2D;_T2E= _T48.f0;_T2F= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2E;_T30= & _T2F->f1;_T4C= (struct Cyc_Core_Opt**)_T30;_T4A= _T4D->f2;}_T31= _T48.f1;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T31;_T4B= _T4D->f1;}{struct Cyc_Core_Opt**f=_T4C;struct Cyc_Absyn_Kind*k1=_T4A;struct Cyc_Absyn_Kind*k2=_T4B;_T32= 
# 466
Cyc_Kinds_kind_leq(k2,k1);if(_T32)goto _TL43;else{goto _TL45;}
_TL45: _T33= (intptr_t)0;return _T33;_TL43: _T34= f;{struct Cyc_Core_Opt*_T4D=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T4D->v= c2;_T35= (struct Cyc_Core_Opt*)_T4D;}*_T34= _T35;_T36= (intptr_t)1;
return _T36;}_TL41: _T37= _T48.f0;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T37;_T38= _T48.f0;_T39= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T38;_T3A= & _T39->f1;_T4C= (struct Cyc_Core_Opt**)_T3A;_T4A= _T4D->f2;}_T3B= _T48.f1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3B;_T3C= _T48.f1;_T3D= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3C;_T3E= & _T3D->f1;_T4B= (struct Cyc_Core_Opt**)_T3E;_T49= _T4D->f2;}{struct Cyc_Core_Opt**f1=(struct Cyc_Core_Opt**)_T4C;struct Cyc_Absyn_Kind*k1=_T4A;struct Cyc_Core_Opt**f2=(struct Cyc_Core_Opt**)_T4B;struct Cyc_Absyn_Kind*k2=_T49;_T3F= 
# 478
Cyc_Kinds_kind_leq(k1,k2);if(!_T3F)goto _TL46;_T40= f2;{struct Cyc_Core_Opt*_T4D=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T4D->v= c1;_T41= (struct Cyc_Core_Opt*)_T4D;}*_T40= _T41;_T42= (intptr_t)1;
return _T42;_TL46: _T43= 
# 482
Cyc_Kinds_kind_leq(k2,k1);if(!_T43)goto _TL48;_T44= f1;{struct Cyc_Core_Opt*_T4D=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T4D->v= c2;_T45= (struct Cyc_Core_Opt*)_T4D;}*_T44= _T45;_T46= (intptr_t)1;
return _T46;_TL48: _T47= (intptr_t)0;
# 486
return _T47;}_TL38:;}}
# 490
void*Cyc_Kinds_consistent_aliashint(uintptr_t loc,void*kb,void*aq){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_Kind*_T4;enum Cyc_Absyn_AliasHint _T5;int _T6;void*_T7;void*_T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;uintptr_t _TA;struct _fat_ptr _TB;void*_TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;uintptr_t _TE;struct _fat_ptr _TF;void*_T10;struct Cyc_Warn_String_Warn_Warg_struct _T11;uintptr_t _T12;struct _fat_ptr _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;uintptr_t _T15;struct _fat_ptr _T16;void*_T17;{enum Cyc_Absyn_AliasHint _T18;_T0= kb;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL4A;_T3= kb;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T19=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T3;_T4= _T19->f1;{struct Cyc_Absyn_Kind _T1A=*_T4;_T18= _T1A.aliashint;}}{enum Cyc_Absyn_AliasHint ah=_T18;_T5= ah;_T6= (int)_T5;switch(_T6){case Cyc_Absyn_NoHint: _T7= aq;
# 495
return _T7;case Cyc_Absyn_RestrictedHint:
# 497
 if(aq==0)goto _TL4F;else{goto _TL50;}_TL50: if(aq==Cyc_Absyn_rtd_qual_type)goto _TL4F;else{goto _TL4D;}
_TL4F: _T8= Cyc_Absyn_rtd_qual_type;return _T8;_TL4D:{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
({__typeof__(_tag_fat("Inconsistent qualifier bounds",sizeof(char),30U))_T1A=_tag_fat("Inconsistent qualifier bounds",sizeof(char),30U);_T19.f1= _T1A;});_T9= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T9;void*_T1A[1];_T1A[0]= & _T19;_TA= loc;_TB= _tag_fat(_T1A,sizeof(void*),1);Cyc_Warn_err2(_TA,_TB);}goto _LL5;case Cyc_Absyn_UniqueHint:
# 502
 if(aq==0)goto _TL53;else{goto _TL54;}_TL54: if(aq==Cyc_Absyn_un_qual_type)goto _TL53;else{goto _TL51;}
_TL53: _TC= Cyc_Absyn_un_qual_type;return _TC;_TL51:{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
({__typeof__(_tag_fat("Inconsistent qualifier bounds",sizeof(char),30U))_T1A=_tag_fat("Inconsistent qualifier bounds",sizeof(char),30U);_T19.f1= _T1A;});_TD= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_TD;void*_T1A[1];_T1A[0]= & _T19;_TE= loc;_TF= _tag_fat(_T1A,sizeof(void*),1);Cyc_Warn_err2(_TE,_TF);}goto _LL5;case Cyc_Absyn_RefcntHint:
# 507
 if(aq==0)goto _TL57;else{goto _TL58;}_TL58: if(aq==Cyc_Absyn_rc_qual_type)goto _TL57;else{goto _TL55;}
_TL57: _T10= Cyc_Absyn_rc_qual_type;return _T10;_TL55:{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
({__typeof__(_tag_fat("Inconsistent qualifier bounds",sizeof(char),30U))_T1A=_tag_fat("Inconsistent qualifier bounds",sizeof(char),30U);_T19.f1= _T1A;});_T11= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T11;void*_T1A[1];_T1A[0]= & _T19;_T12= loc;_T13= _tag_fat(_T1A,sizeof(void*),1);Cyc_Warn_err2(_T12,_T13);}goto _LL5;default:{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
# 512
({__typeof__(_tag_fat("Inconsistent qualifier bounds",sizeof(char),30U))_T1A=_tag_fat("Inconsistent qualifier bounds",sizeof(char),30U);_T19.f1= _T1A;});_T14= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T14;void*_T1A[1];_T1A[0]= & _T19;_T15= loc;_T16= _tag_fat(_T1A,sizeof(void*),1);Cyc_Warn_err2(_T15,_T16);}}_LL5: goto _LL0;}_TL4A: goto _LL0;_LL0:;}_T17= aq;
# 518
return _T17;}
