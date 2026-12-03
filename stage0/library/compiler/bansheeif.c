#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Not_found[10U];struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 134
extern void Cyc_List_iter(const struct _CycFn*,struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 258
extern intptr_t Cyc_List_exists_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 349
extern struct Cyc_List_List*Cyc_List_delete_cmp(const struct _CycFn*,struct Cyc_List_List*,void*);
# 389
extern struct Cyc_List_List*Cyc_List_filter_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 37 "./cyclone/library/std/position.h"
extern struct _fat_ptr Cyc_Position_string_of_loc(uintptr_t);
# 211 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 218
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;void*f4;const char*f5;const char*f6;intptr_t f7;};
# 1072
void*Cyc_Absyn_compress(void*);
# 1107
extern void*Cyc_Absyn_join_eff(struct Cyc_List_List*);
# 1136
void*Cyc_Absyn_cvar_type(struct Cyc_Core_Opt*);
# 1138
void*Cyc_Absyn_fatconst (void);
void*Cyc_Absyn_thinconst (void);struct Cyc___cycFILE;
# 96 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stdout;
# 98
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 235
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);
# 34 "cyclone/library/compiler/bansheeif.h"
intptr_t Cyc_BansheeIf_resolve(void*);struct Cyc___cycFILE;
# 51 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stdout;
# 53
extern struct Cyc___cycFILE*Cyc_stderr;
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 157
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);
# 63 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 28 "cyclone/library/compiler/flags.h"
extern intptr_t Cyc_Flags_verbose;
# 42
extern intptr_t Cyc_Flags_resolve;
# 65 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_ptrbko;
# 271 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_cvar_type(void*);
# 42 "cyclone/library/compiler/warn.h"
void Cyc_Warn_flush_warnings (void);
# 51
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};
# 79
void Cyc_Warn_err2(uintptr_t,struct _fat_ptr);
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 29 "./cyclone/library/std/assert.h"
extern void*Cyc___assert_fail(struct _fat_ptr,struct _fat_ptr,unsigned);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);
# 84
extern int Cyc_Hashtable_hash_string(struct _fat_ptr);
# 91
extern void Cyc_Hashtable_iter(const struct _CycFn*,struct Cyc_Hashtable_Table*);
# 94
extern void Cyc_Hashtable_iter_c(const struct _CycFn*,struct Cyc_Hashtable_Table*,void*);
# 102
extern void Cyc_Hashtable_print_table_map(struct Cyc_Hashtable_Table*,const struct _CycFn*,const struct _CycFn*);struct ptrbnd_;struct effect_;struct intbound_;struct list;
# 70 "cyclone/library/compiler/bansheeif.cyc"
extern void cycinf_init (void);
# 78
extern struct ptrbnd_*ptrbnd_fresh(const char*);
extern struct ptrbnd_*ptrbnd_constant(const char*);
# 81
extern void ptrbnd_unify(struct ptrbnd_*,struct ptrbnd_*);
extern void ptrbnd_cunify(struct ptrbnd_*,struct ptrbnd_*);
extern struct ptrbnd_*ptrbnd_ecr(struct ptrbnd_*);
# 85
extern intptr_t ptrbnd_eq(struct ptrbnd_*,struct ptrbnd_*);struct numelts_decon{struct intbound_*f0;};
# 100
extern struct effect_*effect_list_head(struct list*);
extern struct list*effect_list_tail(struct list*);
# 105
extern struct effect_*effect_fresh(const char*);
# 108
extern struct effect_*effect_constant(const char*);
extern intptr_t effect_eq(struct effect_*,struct effect_*);
# 114
extern struct list*effect_tlb(struct effect_*);
# 119
extern void cycinf_print_graph(struct Cyc___cycFILE*);struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct{int tag;struct ptrbnd_*f1;};struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct{int tag;struct effect_*f1;};
# 139
static struct Cyc_List_List*Cyc_BansheeIf_pbconsts;
static struct Cyc_List_List*Cyc_BansheeIf_effconsts;
# 142
intptr_t Cyc_BansheeIf_banshee_init (void){intptr_t _T0;
cycinf_init();_T0= (intptr_t)1;
return _T0;}
# 147
void Cyc_BansheeIf_add_variable(void*cvar){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T5;void**_T6;void**_T7;void*_T8;uintptr_t _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct _fat_ptr _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct _fat_ptr _TD;struct Cyc_Core_Opt*_TE;void*_TF;struct Cyc_Absyn_Kind*_T10;enum Cyc_Absyn_KindQual _T11;int _T12;void**_T13;struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T14;void**_T15;struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct*_T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct _fat_ptr _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Warn_Typ_Warn_Warg_struct _T1A;struct _fat_ptr _T1B;const char*_T1C;void*_T1D;struct Cyc_Core_Opt*_T1E;_T0= cvar;_T1= (int*)_T0;_T2= *_T1;if(_T2!=3)goto _TL0;_T3= cvar;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1F=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3;_T1E= _T1F->f1;_T4= cvar;_T5= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T4;_T6= & _T5->f4;_T1D= (void**)_T6;_T1C= _T1F->f5;}{struct Cyc_Core_Opt*ok=_T1E;void**bv=(void**)_T1D;const char*name=_T1C;_T7= bv;_T8= *_T7;_T9= (uintptr_t)_T8;
# 150
if(!_T9)goto _TL2;{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;
({__typeof__(_tag_fat("add_variable: Multiple add",sizeof(char),27U))_T20=_tag_fat("add_variable: Multiple add",sizeof(char),27U);_T1F.f1= _T20;});_TA= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_TA;void*_T20[1];_T20[0]= & _T1F;_TB= _tag_fat(_T20,sizeof(void*),1);Cyc_Warn_impos2(_TB);}goto _TL3;_TL2: _TL3:
 if(name!=0)goto _TL4;{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;
({__typeof__(_tag_fat("add_variable: empty name",sizeof(char),25U))_T20=_tag_fat("add_variable: empty name",sizeof(char),25U);_T1F.f1= _T20;});_TC= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_TC;void*_T20[1];_T20[0]= & _T1F;_TD= _tag_fat(_T20,sizeof(void*),1);Cyc_Warn_impos2(_TD);}goto _TL5;_TL4: _TL5: _TE= 
_check_null(ok);_TF= _TE->v;{struct Cyc_Absyn_Kind*_T1F=(struct Cyc_Absyn_Kind*)_TF;_T10= (struct Cyc_Absyn_Kind*)_T1F;_T11= _T10->kind;_T12= (int)_T11;switch(_T12){case Cyc_Absyn_PtrBndKind: _T13= bv;{struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T20=_cycalloc(sizeof(struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct));_T20->tag= 0;
# 156
({__typeof__(ptrbnd_fresh(name))_T21=ptrbnd_fresh(name);_T20->f1= _T21;});_T14= (struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*)_T20;}*_T13= (void*)_T14;goto _LL5;case Cyc_Absyn_EffKind: _T15= bv;{struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct*_T20=_cycalloc(sizeof(struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct));_T20->tag= 1;
# 159
({__typeof__(effect_fresh(name))_T21=effect_fresh(name);_T20->f1= _T21;});_T16= (struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct*)_T20;}*_T15= (void*)_T16;goto _LL5;default:{struct Cyc_Warn_String_Warn_Warg_struct _T20;_T20.tag= 0;
# 167
({__typeof__(_tag_fat("add_variable: Unsupported or null cvar kind",sizeof(char),44U))_T21=_tag_fat("add_variable: Unsupported or null cvar kind",sizeof(char),44U);_T20.f1= _T21;});_T17= _T20;}{struct Cyc_Warn_String_Warn_Warg_struct _T20=_T17;void*_T21[1];_T21[0]= & _T20;_T18= _tag_fat(_T21,sizeof(void*),1);Cyc_Warn_impos2(_T18);}}_LL5:;}goto _LL0;}_TL0:{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;
# 171
({__typeof__(_tag_fat("add_variable: Bad type",sizeof(char),23U))_T20=_tag_fat("add_variable: Bad type",sizeof(char),23U);_T1F.f1= _T20;});_T19= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_T19;{struct Cyc_Warn_Typ_Warn_Warg_struct _T20;_T20.tag= 2;_T20.f1= cvar;_T1A= _T20;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T20=_T1A;void*_T21[2];_T21[0]= & _T1F;_T21[1]= & _T20;_T1B= _tag_fat(_T21,sizeof(void*),2);Cyc_Warn_impos2(_T1B);}}_LL0:;}struct _tuple13{void*f0;struct ptrbnd_*f1;};struct _tuple14{void*f0;struct effect_*f1;};
# 175
void Cyc_BansheeIf_add_constant(struct _fat_ptr name,void*cvar){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T5;void**_T6;void**_T7;void*_T8;uintptr_t _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct _fat_ptr _TB;struct Cyc_Core_Opt*_TC;void*_TD;struct Cyc_Absyn_Kind*_TE;enum Cyc_Absyn_KindQual _TF;int _T10;struct _fat_ptr _T11;unsigned char*_T12;const char*_T13;void**_T14;struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T15;struct Cyc_List_List*_T16;struct _tuple13*_T17;struct _fat_ptr _T18;unsigned char*_T19;const char*_T1A;void**_T1B;struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct*_T1C;struct Cyc_List_List*_T1D;struct _tuple14*_T1E;struct Cyc_Warn_String_Warn_Warg_struct _T1F;struct _fat_ptr _T20;struct Cyc_Warn_String_Warn_Warg_struct _T21;struct Cyc_Warn_Typ_Warn_Warg_struct _T22;struct _fat_ptr _T23;void*_T24;struct Cyc_Core_Opt*_T25;_T0= cvar;_T1= (int*)_T0;_T2= *_T1;if(_T2!=3)goto _TL7;_T3= cvar;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T26=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3;_T25= _T26->f1;_T4= cvar;_T5= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T4;_T6= & _T5->f4;_T24= (void**)_T6;}{struct Cyc_Core_Opt*ok=_T25;void**bv=(void**)_T24;_T7= bv;_T8= *_T7;_T9= (uintptr_t)_T8;
# 178
if(!_T9)goto _TL9;{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;
({__typeof__(_tag_fat("add_constant: Multiple add",sizeof(char),27U))_T27=_tag_fat("add_constant: Multiple add",sizeof(char),27U);_T26.f1= _T27;});_TA= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_TA;void*_T27[1];_T27[0]= & _T26;_TB= _tag_fat(_T27,sizeof(void*),1);Cyc_Warn_impos2(_TB);}goto _TLA;_TL9: _TLA: _TC= 
_check_null(ok);_TD= _TC->v;{struct Cyc_Absyn_Kind*_T26=(struct Cyc_Absyn_Kind*)_TD;_TE= (struct Cyc_Absyn_Kind*)_T26;_TF= _TE->kind;_T10= (int)_TF;switch(_T10){case Cyc_Absyn_PtrBndKind: _T11= name;_T12= _untag_fat_ptr_check_bound(_T11,sizeof(char),1U);_T13= (const char*)_T12;{
# 182
struct ptrbnd_*pbc=ptrbnd_constant(_T13);_T14= bv;{struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T27=_cycalloc(sizeof(struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct));_T27->tag= 0;
_T27->f1= pbc;_T15= (struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*)_T27;}*_T14= (void*)_T15;{struct Cyc_List_List*_T27=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple13*_T28=_cycalloc(sizeof(struct _tuple13));
_T28->f0= cvar;_T28->f1= pbc;_T17= (struct _tuple13*)_T28;}_T27->hd= _T17;_T27->tl= Cyc_BansheeIf_pbconsts;_T16= (struct Cyc_List_List*)_T27;}Cyc_BansheeIf_pbconsts= _T16;goto _LL5;}case Cyc_Absyn_EffKind: _T18= name;_T19= _untag_fat_ptr_check_bound(_T18,sizeof(char),1U);_T1A= (const char*)_T19;{
# 187
struct effect_*effc=effect_constant(_T1A);_T1B= bv;{struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct*_T27=_cycalloc(sizeof(struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct));_T27->tag= 1;
_T27->f1= effc;_T1C= (struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct*)_T27;}*_T1B= (void*)_T1C;{struct Cyc_List_List*_T27=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple14*_T28=_cycalloc(sizeof(struct _tuple14));
_T28->f0= cvar;_T28->f1= effc;_T1E= (struct _tuple14*)_T28;}_T27->hd= _T1E;_T27->tl= Cyc_BansheeIf_effconsts;_T1D= (struct Cyc_List_List*)_T27;}Cyc_BansheeIf_effconsts= _T1D;goto _LL5;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T27;_T27.tag= 0;
# 197
({__typeof__(_tag_fat("add_constant: Unsupported or null cvar kind",sizeof(char),44U))_T28=_tag_fat("add_constant: Unsupported or null cvar kind",sizeof(char),44U);_T27.f1= _T28;});_T1F= _T27;}{struct Cyc_Warn_String_Warn_Warg_struct _T27=_T1F;void*_T28[1];_T28[0]= & _T27;_T20= _tag_fat(_T28,sizeof(void*),1);Cyc_Warn_impos2(_T20);}}_LL5:;}goto _LL0;}_TL7:{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;
# 201
({__typeof__(_tag_fat("add_constant: Bad type",sizeof(char),23U))_T27=_tag_fat("add_constant: Bad type",sizeof(char),23U);_T26.f1= _T27;});_T21= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_T21;{struct Cyc_Warn_Typ_Warn_Warg_struct _T27;_T27.tag= 2;_T27.f1= cvar;_T22= _T27;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T27=_T22;void*_T28[2];_T28[0]= & _T26;_T28[1]= & _T27;_T23= _tag_fat(_T28,sizeof(void*),2);Cyc_Warn_impos2(_T23);}}_LL0:;}
# 205
enum Cyc_BansheeIf_ConstraintOperator{Cyc_BansheeIf_AndOp =0U,Cyc_BansheeIf_OrOp =1U,Cyc_BansheeIf_NegOp =2U,Cyc_BansheeIf_EqOp =3U,Cyc_BansheeIf_SubsetOp =4U};struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct{int tag;void*f1;struct _fat_ptr f2;};struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct{int tag;enum Cyc_BansheeIf_ConstraintOperator f1;void*f2;void*f3;struct _fat_ptr f4;};struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct{int tag;void*f1;void*f2;intptr_t f3;struct _fat_ptr f4;};struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct{int tag;void*f1;void*f2;struct _fat_ptr f3;};struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct{int tag;void*f1;void*f2;struct _fat_ptr f3;};struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct{int tag;enum Cyc_BansheeIf_ConstraintOperator f1;void*f2;void*f3;struct _fat_ptr f4;};
# 220
void*Cyc_BansheeIf_check_constraint(void*c){struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T0;void*_T1;{struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T2=_cycalloc(sizeof(struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct));_T2->tag= 0;_T2->f1= c;({__typeof__(_tag_fat(0,0,0))_T3=_tag_fat(0,0,0);_T2->f2= _T3;});_T0= (struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T2;}_T1= (void*)_T0;return _T1;}struct _tuple15{void*f0;void*f1;};
# 222
void*Cyc_BansheeIf_cmpeq_constraint(void*t1,void*t2){struct _tuple15 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T9;void**_TA;void*_TB;void*_TC;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TD;void**_TE;void**_TF;void*_T10;void**_T11;void*_T12;struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T13;void*_T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Warn_Typ_Warn_Warg_struct _T16;struct Cyc_Warn_Typ_Warn_Warg_struct _T17;struct _fat_ptr _T18;{struct _tuple15 _T19;
_T19.f0= t1;_T19.f1= t2;_T0= _T19;}{struct _tuple15 _T19=_T0;void*_T1A;void*_T1B;_T1= _T19.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=3)goto _TLC;_T4= _T19.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=3)goto _TLE;_T7= _T19.f0;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T7;_T8= _T19.f0;_T9= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T8;_TA= & _T9->f4;_T1B= (void**)_TA;}_TB= _T19.f1;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TB;_TC= _T19.f1;_TD= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TC;_TE= & _TD->f4;_T1A= (void**)_TE;}{void**bv1=(void**)_T1B;void**bv2=(void**)_T1A;_TF= bv1;_T10= *_TF;
# 225
if(_T10!=0)goto _TL10;
Cyc_BansheeIf_add_variable(t1);goto _TL11;_TL10: _TL11: _T11= bv2;_T12= *_T11;
if(_T12!=0)goto _TL12;
Cyc_BansheeIf_add_variable(t2);goto _TL13;_TL12: _TL13:{struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T1C=_cycalloc(sizeof(struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct));_T1C->tag= 1;
_T1C->f1= 3U;_T1C->f2= t1;_T1C->f3= t2;({__typeof__(_tag_fat(0,0,0))_T1D=_tag_fat(0,0,0);_T1C->f4= _T1D;});_T13= (struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T1C;}_T14= (void*)_T13;return _T14;}_TLE: goto _LL3;_TLC: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;
# 231
({__typeof__(_tag_fat("cmpeq_constraint: Bad types for constraint - ",sizeof(char),46U))_T1D=_tag_fat("cmpeq_constraint: Bad types for constraint - ",sizeof(char),46U);_T1C.f1= _T1D;});_T15= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_T15;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D;_T1D.tag= 2;_T1D.f1= t1;_T16= _T1D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D=_T16;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1E;_T1E.tag= 2;_T1E.f1= t2;_T17= _T1E;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1E=_T17;void*_T1F[3];_T1F[0]= & _T1C;_T1F[1]= & _T1D;_T1F[2]= & _T1E;_T18= _tag_fat(_T1F,sizeof(void*),3);Cyc_Warn_impos2(_T18);}}};}}
# 235
void*Cyc_BansheeIf_cmpsubset_constraint(void*t1,void*t2){struct Cyc_Warn_String_Warn_Warg_struct _T0;struct _fat_ptr _T1;struct _tuple15 _T2;void*_T3;int*_T4;int _T5;void*_T6;int*_T7;int _T8;void*_T9;void*_TA;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TB;void**_TC;void*_TD;void*_TE;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TF;void**_T10;void**_T11;void*_T12;void**_T13;void*_T14;struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T15;void*_T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Warn_Typ_Warn_Warg_struct _T18;struct Cyc_Warn_Typ_Warn_Warg_struct _T19;struct _fat_ptr _T1A;{struct Cyc_Warn_String_Warn_Warg_struct _T1B;_T1B.tag= 0;
({__typeof__(_tag_fat("cmpsubset_constraint: Not yet supported",sizeof(char),40U))_T1C=_tag_fat("cmpsubset_constraint: Not yet supported",sizeof(char),40U);_T1B.f1= _T1C;});_T0= _T1B;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B=_T0;void*_T1C[1];_T1C[0]= & _T1B;_T1= _tag_fat(_T1C,sizeof(void*),1);Cyc_Warn_impos2(_T1);}{struct _tuple15 _T1B;
_T1B.f0= t1;_T1B.f1= t2;_T2= _T1B;}{struct _tuple15 _T1B=_T2;void*_T1C;void*_T1D;_T3= _T1B.f0;_T4= (int*)_T3;_T5= *_T4;if(_T5!=3)goto _TL14;_T6= _T1B.f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=3)goto _TL16;_T9= _T1B.f0;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T9;_TA= _T1B.f0;_TB= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TA;_TC= & _TB->f4;_T1D= (void**)_TC;}_TD= _T1B.f1;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TD;_TE= _T1B.f1;_TF= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TE;_T10= & _TF->f4;_T1C= (void**)_T10;}{void**bv1=(void**)_T1D;void**bv2=(void**)_T1C;_T11= bv1;_T12= *_T11;
# 240
if(_T12!=0)goto _TL18;
Cyc_BansheeIf_add_variable(t1);goto _TL19;_TL18: _TL19: _T13= bv2;_T14= *_T13;
if(_T14!=0)goto _TL1A;
Cyc_BansheeIf_add_variable(t2);goto _TL1B;_TL1A: _TL1B:{struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T1E=_cycalloc(sizeof(struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct));_T1E->tag= 1;
_T1E->f1= 4U;_T1E->f2= t1;_T1E->f3= t2;({__typeof__(_tag_fat(0,0,0))_T1F=_tag_fat(0,0,0);_T1E->f4= _T1F;});_T15= (struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T1E;}_T16= (void*)_T15;return _T16;}_TL16: goto _LL3;_TL14: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _T1E;_T1E.tag= 0;
# 246
({__typeof__(_tag_fat("cmpsubset_constraint: Bad types for constraint - ",sizeof(char),50U))_T1F=_tag_fat("cmpsubset_constraint: Bad types for constraint - ",sizeof(char),50U);_T1E.f1= _T1F;});_T17= _T1E;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E=_T17;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1F;_T1F.tag= 2;_T1F.f1= t1;_T18= _T1F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1F=_T18;{struct Cyc_Warn_Typ_Warn_Warg_struct _T20;_T20.tag= 2;_T20.f1= t2;_T19= _T20;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T20=_T19;void*_T21[3];_T21[0]= & _T1E;_T21[1]= & _T1F;_T21[2]= & _T20;_T1A= _tag_fat(_T21,sizeof(void*),3);Cyc_Warn_impos2(_T1A);}}};}}
# 250
static void*Cyc_BansheeIf_internal_equality_constraint(void*t1,void*t2,intptr_t c){struct _tuple15 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T9;void**_TA;void*_TB;void*_TC;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TD;void**_TE;void**_TF;void*_T10;void**_T11;void*_T12;struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T13;void*_T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Warn_Typ_Warn_Warg_struct _T16;struct Cyc_Warn_Typ_Warn_Warg_struct _T17;struct _fat_ptr _T18;{struct _tuple15 _T19;
_T19.f0= t1;_T19.f1= t2;_T0= _T19;}{struct _tuple15 _T19=_T0;void*_T1A;void*_T1B;_T1= _T19.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=3)goto _TL1C;_T4= _T19.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=3)goto _TL1E;_T7= _T19.f0;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T7;_T8= _T19.f0;_T9= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T8;_TA= & _T9->f4;_T1B= (void**)_TA;}_TB= _T19.f1;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TB;_TC= _T19.f1;_TD= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TC;_TE= & _TD->f4;_T1A= (void**)_TE;}{void**bv1=(void**)_T1B;void**bv2=(void**)_T1A;_TF= bv1;_T10= *_TF;
# 253
if(_T10!=0)goto _TL20;
Cyc_BansheeIf_add_variable(t1);goto _TL21;_TL20: _TL21: _T11= bv2;_T12= *_T11;
if(_T12!=0)goto _TL22;
Cyc_BansheeIf_add_variable(t2);goto _TL23;_TL22: _TL23:{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T1C=_cycalloc(sizeof(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct));_T1C->tag= 2;
_T1C->f1= t1;_T1C->f2= t2;_T1C->f3= c;({__typeof__(_tag_fat(0,0,0))_T1D=_tag_fat(0,0,0);_T1C->f4= _T1D;});_T13= (struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T1C;}_T14= (void*)_T13;return _T14;}_TL1E: goto _LL3;_TL1C: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;
# 259
({__typeof__(_tag_fat("equality_constraint: Bad types for constraint - ",sizeof(char),49U))_T1D=_tag_fat("equality_constraint: Bad types for constraint - ",sizeof(char),49U);_T1C.f1= _T1D;});_T15= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_T15;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D;_T1D.tag= 2;_T1D.f1= t1;_T16= _T1D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D=_T16;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1E;_T1E.tag= 2;_T1E.f1= t2;_T17= _T1E;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1E=_T17;void*_T1F[3];_T1F[0]= & _T1C;_T1F[1]= & _T1D;_T1F[2]= & _T1E;_T18= _tag_fat(_T1F,sizeof(void*),3);Cyc_Warn_impos2(_T18);}}};}}
# 263
void*Cyc_BansheeIf_equality_constraint(void*t1,void*t2){void*_T0;void*_T1;intptr_t _T2;void*_T3;_T0= t1;_T1= t2;_T2= (intptr_t)0;_T3= 
Cyc_BansheeIf_internal_equality_constraint(_T0,_T1,_T2);return _T3;}
# 267
void*Cyc_BansheeIf_cond_equality_constraint(void*t1,void*t2){void*_T0;void*_T1;intptr_t _T2;void*_T3;_T0= t1;_T1= t2;_T2= (intptr_t)1;_T3= 
Cyc_BansheeIf_internal_equality_constraint(_T0,_T1,_T2);return _T3;}
# 271
void*Cyc_BansheeIf_inclusion_constraint(void*t1,void*t2){struct _tuple15 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T9;void**_TA;void*_TB;void*_TC;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TD;void**_TE;void**_TF;void*_T10;void**_T11;void*_T12;struct _tuple15 _T13;void**_T14;void**_T15;void*_T16;void*_T17;int*_T18;int _T19;void*_T1A;void*_T1B;int*_T1C;int _T1D;struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T1E;void*_T1F;struct Cyc_Warn_String_Warn_Warg_struct _T20;struct _fat_ptr _T21;struct Cyc_Warn_String_Warn_Warg_struct _T22;struct Cyc_Warn_Typ_Warn_Warg_struct _T23;struct Cyc_Warn_Typ_Warn_Warg_struct _T24;struct _fat_ptr _T25;{struct _tuple15 _T26;
_T26.f0= t1;_T26.f1= t2;_T0= _T26;}{struct _tuple15 _T26=_T0;void*_T27;void*_T28;_T1= _T26.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=3)goto _TL24;_T4= _T26.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=3)goto _TL26;_T7= _T26.f0;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T29=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T7;_T8= _T26.f0;_T9= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T8;_TA= & _T9->f4;_T28= (void**)_TA;}_TB= _T26.f1;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T29=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TB;_TC= _T26.f1;_TD= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TC;_TE= & _TD->f4;_T27= (void**)_TE;}{void**bv1=(void**)_T28;void**bv2=(void**)_T27;_TF= bv1;_T10= *_TF;
# 274
if(_T10!=0)goto _TL28;
Cyc_BansheeIf_add_variable(t1);goto _TL29;_TL28: _TL29: _T11= bv2;_T12= *_T11;
if(_T12!=0)goto _TL2A;
Cyc_BansheeIf_add_variable(t2);goto _TL2B;_TL2A: _TL2B:{struct _tuple15 _T29;_T14= bv1;
_T29.f0= *_T14;_T15= bv2;_T29.f1= *_T15;_T13= _T29;}{struct _tuple15 _T29=_T13;_T16= _T29.f0;if(_T16==0)goto _TL2C;_T17= _T29.f0;_T18= (int*)_T17;_T19= *_T18;if(_T19!=1)goto _TL2E;_T1A= _T29.f1;if(_T1A==0)goto _TL30;_T1B= _T29.f1;_T1C= (int*)_T1B;_T1D= *_T1C;if(_T1D!=1)goto _TL32;{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T2A=_cycalloc(sizeof(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct));_T2A->tag= 2;
# 281
_T2A->f1= t1;_T2A->f2= t2;_T2A->f3= (intptr_t)0;({__typeof__(_tag_fat(0,0,0))_T2B=_tag_fat(0,0,0);_T2A->f4= _T2B;});_T1E= (struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T2A;}_T1F= (void*)_T1E;return _T1F;_TL32: goto _LL8;_TL30: goto _LL8;_TL2E: goto _LL8;_TL2C: _LL8:{struct Cyc_Warn_String_Warn_Warg_struct _T2A;_T2A.tag= 0;
# 285
({__typeof__(_tag_fat("inclusion_constraint: Term sort doesn't permit inclusion constraints",sizeof(char),69U))_T2B=_tag_fat("inclusion_constraint: Term sort doesn't permit inclusion constraints",sizeof(char),69U);_T2A.f1= _T2B;});_T20= _T2A;}{struct Cyc_Warn_String_Warn_Warg_struct _T2A=_T20;void*_T2B[1];_T2B[0]= & _T2A;_T21= _tag_fat(_T2B,sizeof(void*),1);Cyc_Warn_impos2(_T21);};}}goto _TL27;_TL26: goto _LL3;_TL27: goto _TL25;_TL24: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;
# 288
({__typeof__(_tag_fat("inclusion_constraint: Bad types for constraint - ",sizeof(char),50U))_T2A=_tag_fat("inclusion_constraint: Bad types for constraint - ",sizeof(char),50U);_T29.f1= _T2A;});_T22= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_T22;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2A;_T2A.tag= 2;_T2A.f1= t1;_T23= _T2A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2A=_T23;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2B;_T2B.tag= 2;_T2B.f1= t2;_T24= _T2B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2B=_T24;void*_T2C[3];_T2C[0]= & _T29;_T2C[1]= & _T2A;_T2C[2]= & _T2B;_T25= _tag_fat(_T2C,sizeof(void*),3);Cyc_Warn_impos2(_T25);}}}_TL25:;}}
# 292
void*Cyc_BansheeIf_implication_constraint(void*t1,void*t2){struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T0;void*_T1;{struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T2=_cycalloc(sizeof(struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct));_T2->tag= 4;
_T2->f1= t1;_T2->f2= t2;({__typeof__(_tag_fat(0,0,0))_T3=_tag_fat(0,0,0);_T2->f3= _T3;});_T0= (struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 296
static void*Cyc_BansheeIf_composite_constraint(enum Cyc_BansheeIf_ConstraintOperator op,void*t1,void*t2){enum Cyc_BansheeIf_ConstraintOperator _T0;struct Cyc_Warn_String_Warn_Warg_struct _T1;struct _fat_ptr _T2;struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T3;void*_T4;void*_T5;uintptr_t _T6;void*_T7;uintptr_t _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct _fat_ptr _TA;struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_TB;void*_TC;_T0= op;if(_T0!=Cyc_BansheeIf_NegOp)goto _TL34;
# 299
if(t2==0)goto _TL36;{struct Cyc_Warn_String_Warn_Warg_struct _TD;_TD.tag= 0;
({__typeof__(_tag_fat("composite_constraint: Neg constraint is unary",sizeof(char),46U))_TE=_tag_fat("composite_constraint: Neg constraint is unary",sizeof(char),46U);_TD.f1= _TE;});_T1= _TD;}{struct Cyc_Warn_String_Warn_Warg_struct _TD=_T1;void*_TE[1];_TE[0]= & _TD;_T2= _tag_fat(_TE,sizeof(void*),1);Cyc_Warn_impos2(_T2);}goto _TL37;_TL36: _TL37:{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_TD=_cycalloc(sizeof(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct));_TD->tag= 5;
_TD->f1= op;_TD->f2= t1;_TD->f3= 0;({__typeof__(_tag_fat(0,0,0))_TE=_tag_fat(0,0,0);_TD->f4= _TE;});_T3= (struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_TD;}_T4= (void*)_T3;return _T4;_TL34: _T5= t1;_T6= (uintptr_t)_T5;
# 303
if(_T6)goto _TL3B;else{goto _TL3A;}_TL3B: _T7= t2;_T8= (uintptr_t)_T7;if(_T8)goto _TL38;else{goto _TL3A;}
_TL3A:{struct Cyc_Warn_String_Warn_Warg_struct _TD;_TD.tag= 0;({__typeof__(_tag_fat("composite_constraint: Binary constraint missing argument",sizeof(char),57U))_TE=_tag_fat("composite_constraint: Binary constraint missing argument",sizeof(char),57U);_TD.f1= _TE;});_T9= _TD;}{struct Cyc_Warn_String_Warn_Warg_struct _TD=_T9;void*_TE[1];_TE[0]= & _TD;_TA= _tag_fat(_TE,sizeof(void*),1);Cyc_Warn_impos2(_TA);}goto _TL39;_TL38: _TL39:{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_TD=_cycalloc(sizeof(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct));_TD->tag= 5;
_TD->f1= op;_TD->f2= t1;_TD->f3= t2;({__typeof__(_tag_fat(0,0,0))_TE=_tag_fat(0,0,0);_TD->f4= _TE;});_TB= (struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_TD;}_TC= (void*)_TB;return _TC;;}
# 309
void*Cyc_BansheeIf_and_constraint(void*c1,void*c2){void*_T0;_T0= 
Cyc_BansheeIf_composite_constraint(0U,c1,c2);return _T0;}
# 313
void*Cyc_BansheeIf_not_constraint(void*b){void*_T0;_T0= Cyc_BansheeIf_composite_constraint(2U,b,0);return _T0;}
# 315
void*Cyc_BansheeIf_or_constraint(void*c1,void*c2){void*_T0;_T0= 
Cyc_BansheeIf_composite_constraint(1U,c1,c2);return _T0;}
# 319
void*Cyc_BansheeIf_neg_constraint(void*c1){void*_T0;_T0= Cyc_BansheeIf_composite_constraint(2U,c1,0);return _T0;}
# 321
static void*Cyc_BansheeIf_match_ptrbnd_constant(struct ptrbnd_*pb){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple13*_T4;struct ptrbnd_*_T5;struct ptrbnd_*_T6;intptr_t _T7;struct Cyc_List_List*_T8;void*_T9;struct _tuple13*_TA;void*_TB;struct Cyc_List_List*_TC;{
struct Cyc_List_List*l=Cyc_BansheeIf_pbconsts;_TL3F: _T0= l;_T1= (uintptr_t)_T0;if(_T1)goto _TL3D;else{goto _TL3E;}
_TL3D: _T2= l;_T3= _T2->hd;_T4= (struct _tuple13*)_T3;_T5= _T4->f1;_T6= pb;_T7= ptrbnd_eq(_T5,_T6);if(!_T7)goto _TL40;_T8= l;_T9= _T8->hd;_TA= (struct _tuple13*)_T9;_TB= _TA->f0;
return _TB;_TL40: _TC= l;
# 322
l= _TC->tl;goto _TL3F;_TL3E:;}
# 326
return 0;}
# 329
static intptr_t Cyc_BansheeIf_is_constant(void*t){void*_T0;int*_T1;int _T2;void*_T3;int _T4;intptr_t _T5;intptr_t _T6;int _T7;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=3)goto _TL42;_T3= t;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T8=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3;_T7= _T8->f3;}{int id=_T7;
# 332
if(id!=1)goto _TL44;_T4= 1;goto _TL45;_TL44: _T4= id==2;_TL45: _T5= (intptr_t)_T4;return _T5;}_TL42: _T6= (intptr_t)0;
# 334
return _T6;;}
# 338
static struct _fat_ptr Cyc_BansheeIf_op2string(enum Cyc_BansheeIf_ConstraintOperator op){enum Cyc_BansheeIf_ConstraintOperator _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;_T0= op;_T1= (int)_T0;switch(_T1){case Cyc_BansheeIf_AndOp: _T2= 
# 341
_tag_fat("A",sizeof(char),2U);return _T2;case Cyc_BansheeIf_OrOp: _T3= 
# 343
_tag_fat("V",sizeof(char),2U);return _T3;case Cyc_BansheeIf_NegOp: _T4= 
# 345
_tag_fat("!",sizeof(char),2U);return _T4;case Cyc_BansheeIf_EqOp: _T5= 
# 347
_tag_fat("=",sizeof(char),2U);return _T5;case Cyc_BansheeIf_SubsetOp: _T6= 
# 349
_tag_fat("<",sizeof(char),2U);return _T6;default: _T7= 
# 351
_tag_fat("ERR",sizeof(char),4U);return _T7;};}
# 384 "cyclone/library/compiler/bansheeif.cyc"
static struct _fat_ptr Cyc_BansheeIf_cvar2string(void*t1,intptr_t xc){intptr_t _T0;intptr_t _T1;intptr_t _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct Cyc_String_pa_PrintArg_struct _T5;void*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;_T0= 
Cyc_Tcutil_is_cvar_type(t1);if(_T0)goto _TL49;else{goto _TL4A;}_TL4A: _T1= xc;if(_T1)goto _TL47;else{goto _TL4B;}_TL4B: _T2= Cyc_BansheeIf_is_constant(t1);if(_T2)goto _TL47;else{goto _TL49;}
_TL49: _T3= Cyc_Absynpp_typ2string(t1);return _T3;_TL47:{struct Cyc_String_pa_PrintArg_struct _T9;_T9.tag= 0;_T6= 
Cyc_Absyn_compress(t1);({__typeof__(Cyc_Absynpp_typ2string(_T6))_TA=Cyc_Absynpp_typ2string(_T6);_T9.f1= _TA;});_T5= _T9;}{struct Cyc_String_pa_PrintArg_struct _T9=_T5;void*_TA[1];_TA[0]= & _T9;_T7= _tag_fat("\"%s\"",sizeof(char),5U);_T8= _tag_fat(_TA,sizeof(void*),1);_T4= Cyc_aprintf(_T7,_T8);}return _T4;}
# 390
static const char*Cyc_BansheeIf_cvarloc(void*cv){void*_T0;int*_T1;int _T2;void*_T3;const char*_T4;const char*_T5;_T0= cv;_T1= (int*)_T0;_T2= *_T1;if(_T2!=3)goto _TL4C;_T3= cv;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T6=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3;_T5= _T6->f6;}{const char*l=_T5;_T4= l;
# 393
return _T4;}_TL4C:
# 395
 return 0;;}
# 399
static const char*Cyc_BansheeIf_cvarorigfat(void*cv){void*_T0;int*_T1;int _T2;void*_T3;const char*_T4;intptr_t _T5;intptr_t _T6;_T0= cv;_T1= (int*)_T0;_T2= *_T1;if(_T2!=3)goto _TL4E;_T3= cv;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T7=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3;_T6= _T7->f7;}{intptr_t o=_T6;_T5= o;
# 402
if(!_T5)goto _TL50;_T4= "true";goto _TL51;_TL50: _T4= "false";_TL51: return _T4;}_TL4E:
# 404
 return 0;;}
# 408
static struct _fat_ptr Cyc_BansheeIf__constraint2string(void*c,intptr_t xcvar){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct _fat_ptr _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct Cyc_String_pa_PrintArg_struct _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;void*_TA;void*_TB;void*_TC;struct _fat_ptr _TD;struct Cyc_String_pa_PrintArg_struct _TE;struct Cyc_String_pa_PrintArg_struct _TF;struct Cyc_String_pa_PrintArg_struct _T10;struct Cyc_String_pa_PrintArg_struct _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;void*_T14;void*_T15;void*_T16;intptr_t _T17;struct _fat_ptr _T18;struct Cyc_String_pa_PrintArg_struct _T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct Cyc_String_pa_PrintArg_struct _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;struct Cyc_String_pa_PrintArg_struct _T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct Cyc_String_pa_PrintArg_struct _T21;struct _fat_ptr _T22;struct _fat_ptr _T23;void*_T24;void*_T25;void*_T26;struct _fat_ptr _T27;struct Cyc_String_pa_PrintArg_struct _T28;struct Cyc_String_pa_PrintArg_struct _T29;struct Cyc_String_pa_PrintArg_struct _T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;void*_T2D;void*_T2E;void*_T2F;struct _fat_ptr _T30;struct Cyc_String_pa_PrintArg_struct _T31;struct Cyc_String_pa_PrintArg_struct _T32;struct Cyc_String_pa_PrintArg_struct _T33;struct _fat_ptr _T34;struct _fat_ptr _T35;void*_T36;void*_T37;void*_T38;struct _fat_ptr _T39;struct Cyc_String_pa_PrintArg_struct _T3A;struct Cyc_String_pa_PrintArg_struct _T3B;struct Cyc_String_pa_PrintArg_struct _T3C;struct Cyc_String_pa_PrintArg_struct _T3D;void*_T3E;intptr_t _T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;intptr_t _T42;void*_T43;enum Cyc_BansheeIf_ConstraintOperator _T44;struct _fat_ptr _T45;void*_T46;_T0= c;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= c;{struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T47=(struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T3;_T4= _T47->f1;_T46= (void*)_T4;_T45= _T47->f2;}{void*c1=_T46;struct _fat_ptr loc=_T45;{struct Cyc_String_pa_PrintArg_struct _T47;_T47.tag= 0;
# 411
_T47.f1= loc;_T6= _T47;}{struct Cyc_String_pa_PrintArg_struct _T47=_T6;{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;({__typeof__(Cyc_BansheeIf__constraint2string(c1,xcvar))_T49=Cyc_BansheeIf__constraint2string(c1,xcvar);_T48.f1= _T49;});_T7= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T7;void*_T49[2];_T49[0]= & _T47;_T49[1]= & _T48;_T8= _tag_fat("\"%s\"!(%s)",sizeof(char),10U);_T9= _tag_fat(_T49,sizeof(void*),2);_T5= Cyc_aprintf(_T8,_T9);}}return _T5;}case 1: _TA= c;{struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T47=(struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_TA;_T44= _T47->f1;_TB= _T47->f2;_T46= (void*)_TB;_TC= _T47->f3;_T43= (void*)_TC;_T45= _T47->f4;}{enum Cyc_BansheeIf_ConstraintOperator op=_T44;void*t1=_T46;void*t2=_T43;struct _fat_ptr loc=_T45;{struct Cyc_String_pa_PrintArg_struct _T47;_T47.tag= 0;
# 413
_T47.f1= loc;_TE= _T47;}{struct Cyc_String_pa_PrintArg_struct _T47=_TE;{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;({__typeof__(Cyc_BansheeIf_op2string(op))_T49=Cyc_BansheeIf_op2string(op);_T48.f1= _T49;});_TF= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_TF;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;({__typeof__(Cyc_BansheeIf_cvar2string(t1,xcvar))_T4A=Cyc_BansheeIf_cvar2string(t1,xcvar);_T49.f1= _T4A;});_T10= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T10;{struct Cyc_String_pa_PrintArg_struct _T4A;_T4A.tag= 0;
({__typeof__(Cyc_BansheeIf_cvar2string(t2,xcvar))_T4B=Cyc_BansheeIf_cvar2string(t2,xcvar);_T4A.f1= _T4B;});_T11= _T4A;}{struct Cyc_String_pa_PrintArg_struct _T4A=_T11;void*_T4B[4];_T4B[0]= & _T47;_T4B[1]= & _T48;_T4B[2]= & _T49;_T4B[3]= & _T4A;_T12= 
# 413
_tag_fat("\"%s\"^(%s,%s,%s)",sizeof(char),16U);_T13= _tag_fat(_T4B,sizeof(void*),4);_TD= Cyc_aprintf(_T12,_T13);}}}}return _TD;}case 2: _T14= c;{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T47=(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T14;_T15= _T47->f1;_T46= (void*)_T15;_T16= _T47->f2;_T43= (void*)_T16;_T42= _T47->f3;_T45= _T47->f4;}{void*t1=_T46;void*t2=_T43;intptr_t b=_T42;struct _fat_ptr loc=_T45;_T17= b;
# 416
if(!_T17)goto _TL53;{struct Cyc_String_pa_PrintArg_struct _T47;_T47.tag= 0;
_T47.f1= loc;_T19= _T47;}{struct Cyc_String_pa_PrintArg_struct _T47=_T19;{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;({__typeof__(Cyc_BansheeIf_cvar2string(t1,xcvar))_T49=Cyc_BansheeIf_cvar2string(t1,xcvar);_T48.f1= _T49;});_T1A= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T1A;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;({__typeof__(Cyc_BansheeIf_cvar2string(t2,xcvar))_T4A=Cyc_BansheeIf_cvar2string(t2,xcvar);_T49.f1= _T4A;});_T1B= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T1B;void*_T4A[3];_T4A[0]= & _T47;_T4A[1]= & _T48;_T4A[2]= & _T49;_T1C= _tag_fat("\"%s\"?(%s,%s)",sizeof(char),13U);_T1D= _tag_fat(_T4A,sizeof(void*),3);_T18= Cyc_aprintf(_T1C,_T1D);}}}return _T18;
# 419
_TL53:{struct Cyc_String_pa_PrintArg_struct _T47;_T47.tag= 0;_T47.f1= loc;_T1F= _T47;}{struct Cyc_String_pa_PrintArg_struct _T47=_T1F;{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;({__typeof__(Cyc_BansheeIf_cvar2string(t1,xcvar))_T49=Cyc_BansheeIf_cvar2string(t1,xcvar);_T48.f1= _T49;});_T20= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T20;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;({__typeof__(Cyc_BansheeIf_cvar2string(t2,xcvar))_T4A=Cyc_BansheeIf_cvar2string(t2,xcvar);_T49.f1= _T4A;});_T21= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T21;void*_T4A[3];_T4A[0]= & _T47;_T4A[1]= & _T48;_T4A[2]= & _T49;_T22= _tag_fat("\"%s\"=(%s,%s)",sizeof(char),13U);_T23= _tag_fat(_T4A,sizeof(void*),3);_T1E= Cyc_aprintf(_T22,_T23);}}}return _T1E;}case 3: _T24= c;{struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*_T47=(struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*)_T24;_T25= _T47->f1;_T46= (void*)_T25;_T26= _T47->f2;_T43= (void*)_T26;_T45= _T47->f3;}{void*t1=_T46;void*t2=_T43;struct _fat_ptr loc=_T45;{struct Cyc_String_pa_PrintArg_struct _T47;_T47.tag= 0;
# 421
_T47.f1= loc;_T28= _T47;}{struct Cyc_String_pa_PrintArg_struct _T47=_T28;{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;({__typeof__(Cyc_BansheeIf_cvar2string(t1,xcvar))_T49=Cyc_BansheeIf_cvar2string(t1,xcvar);_T48.f1= _T49;});_T29= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T29;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;({__typeof__(Cyc_BansheeIf_cvar2string(t2,xcvar))_T4A=Cyc_BansheeIf_cvar2string(t2,xcvar);_T49.f1= _T4A;});_T2A= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T2A;void*_T4A[3];_T4A[0]= & _T47;_T4A[1]= & _T48;_T4A[2]= & _T49;_T2B= _tag_fat("\"%s\"<(%s,%s)",sizeof(char),13U);_T2C= _tag_fat(_T4A,sizeof(void*),3);_T27= Cyc_aprintf(_T2B,_T2C);}}}return _T27;}case 4: _T2D= c;{struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T47=(struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T2D;_T2E= _T47->f1;_T46= (void*)_T2E;_T2F= _T47->f2;_T43= (void*)_T2F;_T45= _T47->f3;}{void*c1=_T46;void*c2=_T43;struct _fat_ptr loc=_T45;{struct Cyc_String_pa_PrintArg_struct _T47;_T47.tag= 0;
# 423
_T47.f1= loc;_T31= _T47;}{struct Cyc_String_pa_PrintArg_struct _T47=_T31;{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;({__typeof__(Cyc_BansheeIf__constraint2string(c1,xcvar))_T49=Cyc_BansheeIf__constraint2string(c1,xcvar);_T48.f1= _T49;});_T32= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T32;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;
({__typeof__(Cyc_BansheeIf__constraint2string(c2,xcvar))_T4A=Cyc_BansheeIf__constraint2string(c2,xcvar);_T49.f1= _T4A;});_T33= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T33;void*_T4A[3];_T4A[0]= & _T47;_T4A[1]= & _T48;_T4A[2]= & _T49;_T34= 
# 423
_tag_fat("\"%s\">(%s,%s)",sizeof(char),13U);_T35= _tag_fat(_T4A,sizeof(void*),3);_T30= Cyc_aprintf(_T34,_T35);}}}return _T30;}default: _T36= c;{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T47=(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T36;_T44= _T47->f1;_T37= _T47->f2;_T46= (void*)_T37;_T38= _T47->f3;_T43= (void*)_T38;_T45= _T47->f4;}{enum Cyc_BansheeIf_ConstraintOperator op=_T44;void*c1=_T46;void*c2=_T43;struct _fat_ptr loc=_T45;{struct Cyc_String_pa_PrintArg_struct _T47;_T47.tag= 0;
# 427
_T47.f1= loc;_T3A= _T47;}{struct Cyc_String_pa_PrintArg_struct _T47=_T3A;{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;({__typeof__(Cyc_BansheeIf__constraint2string(c1,xcvar))_T49=Cyc_BansheeIf__constraint2string(c1,xcvar);_T48.f1= _T49;});_T3B= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T3B;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;({__typeof__(Cyc_BansheeIf_op2string(op))_T4A=Cyc_BansheeIf_op2string(op);_T49.f1= _T4A;});_T3C= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T3C;{struct Cyc_String_pa_PrintArg_struct _T4A;_T4A.tag= 0;_T3E= 
_check_null(c2);_T3F= xcvar;({__typeof__(Cyc_BansheeIf__constraint2string(_T3E,_T3F))_T4B=Cyc_BansheeIf__constraint2string(_T3E,_T3F);_T4A.f1= _T4B;});_T3D= _T4A;}{struct Cyc_String_pa_PrintArg_struct _T4A=_T3D;void*_T4B[4];_T4B[0]= & _T47;_T4B[1]= & _T48;_T4B[2]= & _T49;_T4B[3]= & _T4A;_T40= 
# 427
_tag_fat("\"%s\"+(%s,%s,%s)",sizeof(char),16U);_T41= _tag_fat(_T4B,sizeof(void*),4);_T39= Cyc_aprintf(_T40,_T41);}}}}return _T39;}};}
# 432
struct _fat_ptr Cyc_BansheeIf_constraint2string(void*c){void*_T0;intptr_t _T1;struct _fat_ptr _T2;_T0= c;_T1= (intptr_t)1;_T2= Cyc_BansheeIf__constraint2string(_T0,_T1);return _T2;}
# 434
static void Cyc_BansheeIf_print_constraints(struct Cyc_List_List*c){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_List_List*_T8;
_TL58: _T0= c;_T1= (uintptr_t)_T0;if(_T1)goto _TL56;else{goto _TL57;}
_TL56:{struct Cyc_String_pa_PrintArg_struct _T9;_T9.tag= 0;_T3= c;_T4= _T3->hd;({__typeof__(Cyc_BansheeIf_constraint2string(_T4))_TA=Cyc_BansheeIf_constraint2string(_T4);_T9.f1= _TA;});_T2= _T9;}{struct Cyc_String_pa_PrintArg_struct _T9=_T2;void*_TA[1];_TA[0]= & _T9;_T5= Cyc_stderr;_T6= _tag_fat("%s\n",sizeof(char),4U);_T7= _tag_fat(_TA,sizeof(void*),1);Cyc_fprintf(_T5,_T6,_T7);}_T8= c;
# 435
c= _T8->tl;goto _TL58;_TL57:;}
# 443
static int Cyc_BansheeIf_nodelay_add_constraint(void*c){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T4;void*_T5;int*_T6;int _T7;void*_T8;struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T9;void*_TA;int*_TB;int _TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;struct _tuple15 _T12;void*_T13;void*_T14;int*_T15;int _T16;void*_T17;void*_T18;int*_T19;int _T1A;void*_T1B;void*_T1C;intptr_t _T1D;void*_T1E;uintptr_t _T1F;void*_T20;uintptr_t _T21;struct Cyc_Warn_String_Warn_Warg_struct _T22;struct Cyc_Warn_String_Warn_Warg_struct _T23;void*_T24;intptr_t _T25;uintptr_t _T26;struct _fat_ptr _T27;intptr_t _T28;struct Cyc___cycFILE*_T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;intptr_t _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;void*_T2F;void*_T30;void*_T31;enum Cyc_BansheeIf_ConstraintOperator _T32;int _T33;struct _fat_ptr _T34;struct _fat_ptr _T35;int _T36;int _T37;void*_T38;void*_T39;void*_T3A;void*_T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;struct _fat_ptr _T3F;enum Cyc_BansheeIf_ConstraintOperator _T40;intptr_t _T41;void*_T42;void*_T43;void*_T44;void*_T45;_T0= c;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= c;_T4= (struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=3)goto _TL5A;_T8= c;_T9= (struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T8;_TA= _T9->f2;_TB= (int*)_TA;_TC= *_TB;if(_TC!=3)goto _TL5C;_TD= c;{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T46=(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_TD;_TE= _T46->f1;_T45= (void*)_TE;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T47=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T45;_TF= _T47->f4;_T44= (void*)_TF;}_T10= _T46->f2;_T43= (void*)_T10;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T47=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T43;_T11= _T47->f4;_T42= (void*)_T11;}_T41= _T46->f3;}{void*t1=_T45;void*bv1=_T44;void*t2=_T43;void*bv2=_T42;intptr_t b=_T41;{struct _tuple15 _T46;
# 447
_T46.f0= bv1;_T46.f1= bv2;_T12= _T46;}{struct _tuple15 _T46=_T12;struct ptrbnd_*_T47;struct ptrbnd_*_T48;_T13= _T46.f0;if(_T13==0)goto _TL5E;_T14= _T46.f0;_T15= (int*)_T14;_T16= *_T15;if(_T16!=0)goto _TL60;_T17= _T46.f1;if(_T17==0)goto _TL62;_T18= _T46.f1;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=0)goto _TL64;_T1B= _T46.f0;{struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T49=(struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*)_T1B;_T48= _T49->f1;}_T1C= _T46.f1;{struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T49=(struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*)_T1C;_T47= _T49->f1;}{struct ptrbnd_*pb1=_T48;struct ptrbnd_*pb2=_T47;
# 449
struct ptrbnd_*ecr1=ptrbnd_ecr(pb1);
struct ptrbnd_*ecr2=ptrbnd_ecr(pb2);_T1D= 
ptrbnd_eq(ecr1,ecr2);if(_T1D)goto _TL66;else{goto _TL68;}_TL68: _T1E= Cyc_BansheeIf_match_ptrbnd_constant(ecr1);_T1F= (uintptr_t)_T1E;if(!_T1F)goto _TL66;_T20= 
Cyc_BansheeIf_match_ptrbnd_constant(ecr2);_T21= (uintptr_t)_T20;
# 451
if(!_T21)goto _TL66;
# 454
Cyc_BansheeIf_resolve(t1);
Cyc_BansheeIf_resolve(t2);{struct Cyc_Warn_String_Warn_Warg_struct _T49;_T49.tag= 0;
# 457
({__typeof__(_tag_fat("Unsatisfiable constraint ",sizeof(char),26U))_T4A=_tag_fat("Unsatisfiable constraint ",sizeof(char),26U);_T49.f1= _T4A;});_T22= _T49;}{struct Cyc_Warn_String_Warn_Warg_struct _T49=_T22;{struct Cyc_Warn_String_Warn_Warg_struct _T4A;_T4A.tag= 0;_T24= c;_T25= (intptr_t)0;({__typeof__(Cyc_BansheeIf__constraint2string(_T24,_T25))_T4B=Cyc_BansheeIf__constraint2string(_T24,_T25);_T4A.f1= _T4B;});_T23= _T4A;}{struct Cyc_Warn_String_Warn_Warg_struct _T4A=_T23;void*_T4B[2];_T4B[0]= & _T49;_T4B[1]= & _T4A;_T26= (uintptr_t)0U;_T27= _tag_fat(_T4B,sizeof(void*),2);Cyc_Warn_err2(_T26,_T27);}}
# 461
return 0;_TL66: _T28= Cyc_Flags_verbose;
# 463
if(!_T28)goto _TL69;_T29= Cyc_stderr;_T2A= 
_tag_fat("***Added\n",sizeof(char),10U);_T2B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T29,_T2A,_T2B);goto _TL6A;_TL69: _TL6A: _T2C= b;
if(!_T2C)goto _TL6B;
ptrbnd_cunify(pb1,pb2);goto _TL6C;
# 468
_TL6B: ptrbnd_unify(pb1,pb2);_TL6C:
 return 1;}_TL64: goto _LLC;_TL62: goto _LLC;_TL60: goto _LLC;_TL5E: _LLC: _T2D= 
# 471
_tag_fat("Kind not yet supported",sizeof(char),23U);_T2E= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2D,_T2E);;}goto _LL0;}_TL5C: goto _LL7;_TL5A: goto _LL7;case 5: _T2F= c;{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T46=(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T2F;_T40= _T46->f1;_T30= _T46->f2;_T45= (void*)_T30;_T31= _T46->f3;_T44= (void*)_T31;}{enum Cyc_BansheeIf_ConstraintOperator op=_T40;void*c1=_T45;void*c2=_T44;_T32= op;_T33= (int)_T32;
# 475
if(_T33==0)goto _TL6D;_T34= 
_tag_fat("Disjunctions and negations require a delay",sizeof(char),43U);_T35= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T34,_T35);goto _TL6E;_TL6D: _TL6E: _T37= 
Cyc_BansheeIf_nodelay_add_constraint(c1);if(!_T37)goto _TL6F;_T38= _check_null(c2);_T36= Cyc_BansheeIf_nodelay_add_constraint(_T38);goto _TL70;_TL6F: _T36= 0;_TL70: return _T36;}case 3: _T39= c;{struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*_T46=(struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*)_T39;_T3A= _T46->f1;_T45= (void*)_T3A;_T3B= _T46->f2;_T44= (void*)_T3B;}{void*bv1=_T45;void*bv2=_T44;_T3C= 
# 479
_tag_fat("setIF sort not yet supported",sizeof(char),29U);_T3D= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3C,_T3D);}default: _LL7: _T3E= 
# 481
_tag_fat("No implications allowed",sizeof(char),24U);_T3F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3E,_T3F);}_LL0:;}
# 485
static intptr_t Cyc_BansheeIf_requires_delay(void*c){void*_T0;int*_T1;unsigned _T2;intptr_t _T3;void*_T4;void*_T5;void*_T6;int _T7;enum Cyc_BansheeIf_ConstraintOperator _T8;int _T9;intptr_t _TA;void*_TB;intptr_t _TC;intptr_t _TD;void*_TE;void*_TF;enum Cyc_BansheeIf_ConstraintOperator _T10;_T0= c;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 1: _LL4: goto _LL6;case 4: _LL6: _T3= (intptr_t)1;
# 490
return _T3;case 5: _T4= c;{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T11=(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T4;_T10= _T11->f1;_T5= _T11->f2;_TF= (void*)_T5;_T6= _T11->f3;_TE= (void*)_T6;}{enum Cyc_BansheeIf_ConstraintOperator op=_T10;void*c1=_TF;void*c2=_TE;_T8= op;_T9= (int)_T8;
# 492
if(_T9!=0)goto _TL74;else{goto _TL75;}_TL75: _TA= Cyc_BansheeIf_requires_delay(c1);if(_TA)goto _TL74;else{goto _TL72;}_TL74: _T7= 1;goto _TL73;_TL72: _TB= _check_null(c2);_T7= Cyc_BansheeIf_requires_delay(_TB);_TL73: _TC= (intptr_t)_T7;return _TC;}default: _TD= (intptr_t)0;
# 494
return _TD;};}
# 498
static struct Cyc_List_List*Cyc_BansheeIf_delayed_constraints;
# 502
static int Cyc_BansheeIf_internal_add_constraint(void*c){intptr_t _T0;struct Cyc_List_List*_T1;int _T2;_T0= 
Cyc_BansheeIf_requires_delay(c);if(!_T0)goto _TL76;{struct Cyc_List_List*_T3=_cycalloc(sizeof(struct Cyc_List_List));
_T3->hd= c;_T3->tl= Cyc_BansheeIf_delayed_constraints;_T1= (struct Cyc_List_List*)_T3;}Cyc_BansheeIf_delayed_constraints= _T1;
return 2;_TL76: _T2= 
# 507
Cyc_BansheeIf_nodelay_add_constraint(c);return _T2;}
# 510
static int Cyc_BansheeIf_insert_into_map(void*);
# 512
void*Cyc_BansheeIf_add_location(struct _fat_ptr loc,void*c){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T5;struct _fat_ptr*_T6;void*_T7;void*_T8;struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T9;struct _fat_ptr*_TA;void*_TB;void*_TC;struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_TD;struct _fat_ptr*_TE;void*_TF;void*_T10;struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*_T11;struct _fat_ptr*_T12;void*_T13;void*_T14;struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T15;struct _fat_ptr*_T16;void*_T17;void*_T18;struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T19;struct _fat_ptr*_T1A;struct _fat_ptr*_T1B;void*_T1C;{void*_T1D;_T0= c;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= c;{struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T1E=(struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T3;_T4= c;_T5= (struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T4;_T6= & _T5->f2;_T1D= (struct _fat_ptr*)_T6;}{struct _fat_ptr*l=_T1D;_T1D= l;goto _LL4;}case 1: _T7= c;{struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T1E=(struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T7;_T8= c;_T9= (struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T8;_TA= & _T9->f4;_T1D= (struct _fat_ptr*)_TA;}_LL4: {struct _fat_ptr*l=_T1D;_T1D= l;goto _LL6;}case 2: _TB= c;{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T1E=(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_TB;_TC= c;_TD= (struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_TC;_TE= & _TD->f4;_T1D= (struct _fat_ptr*)_TE;}_LL6: {struct _fat_ptr*l=_T1D;_T1D= l;goto _LL8;}case 3: _TF= c;{struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*_T1E=(struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*)_TF;_T10= c;_T11= (struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*)_T10;_T12= & _T11->f3;_T1D= (struct _fat_ptr*)_T12;}_LL8: {struct _fat_ptr*l=_T1D;_T1D= l;goto _LLA;}case 4: _T13= c;{struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T1E=(struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T13;_T14= c;_T15= (struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T14;_T16= & _T15->f3;_T1D= (struct _fat_ptr*)_T16;}_LLA: {struct _fat_ptr*l=_T1D;_T1D= l;goto _LLC;}default: _T17= c;{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T1E=(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T17;_T18= c;_T19= (struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T18;_T1A= & _T19->f4;_T1D= (struct _fat_ptr*)_T1A;}_LLC: {struct _fat_ptr*l=(struct _fat_ptr*)_T1D;_T1B= l;
# 525
*_T1B= loc;}};}_T1C= c;
# 527
return _T1C;}
# 530
intptr_t Cyc_BansheeIf_add_constraint(uintptr_t loc,void*c){struct _fat_ptr _T0;void*_T1;intptr_t _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct Cyc_String_pa_PrintArg_struct _T4;void*_T5;intptr_t _T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;int _TA;intptr_t _TB;struct Cyc___cycFILE*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;int _TF;intptr_t _T10;_T0= 
Cyc_Position_string_of_loc(loc);_T1= c;Cyc_BansheeIf_add_location(_T0,_T1);
Cyc_BansheeIf_insert_into_map(c);_T2= Cyc_Flags_verbose;
if(!_T2)goto _TL79;{struct Cyc_String_pa_PrintArg_struct _T11;_T11.tag= 0;
({__typeof__(Cyc_Position_string_of_loc(loc))_T12=Cyc_Position_string_of_loc(loc);_T11.f1= _T12;});_T3= _T11;}{struct Cyc_String_pa_PrintArg_struct _T11=_T3;{struct Cyc_String_pa_PrintArg_struct _T12;_T12.tag= 0;_T5= c;_T6= (intptr_t)0;
({__typeof__(Cyc_BansheeIf__constraint2string(_T5,_T6))_T13=Cyc_BansheeIf__constraint2string(_T5,_T6);_T12.f1= _T13;});_T4= _T12;}{struct Cyc_String_pa_PrintArg_struct _T12=_T4;void*_T13[2];_T13[0]= & _T11;_T13[1]= & _T12;_T7= Cyc_stderr;_T8= 
# 534
_tag_fat("-- (%s) Adding constraint : %s \t",sizeof(char),33U);_T9= _tag_fat(_T13,sizeof(void*),2);Cyc_fprintf(_T7,_T8,_T9);}}goto _TL7A;_TL79: _TL7A: _TA= 
# 536
Cyc_BansheeIf_internal_add_constraint(c);{int ret=_TA!=0;_TB= Cyc_Flags_verbose;
if(!_TB)goto _TL7B;_TC= Cyc_stderr;_TD= 
_tag_fat("\n",sizeof(char),2U);_TE= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TC,_TD,_TE);goto _TL7C;_TL7B: _TL7C: _TF= ret;_T10= (intptr_t)_TF;
return _T10;}}
# 542
static intptr_t Cyc_BansheeIf_eval_guard(void*g){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T4;void*_T5;int*_T6;int _T7;void*_T8;struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T9;void*_TA;int*_TB;int _TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;enum Cyc_BansheeIf_ConstraintOperator _T12;int _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _tuple15 _T16;void*_T17;void*_T18;int*_T19;int _T1A;void*_T1B;void*_T1C;int*_T1D;int _T1E;void*_T1F;void*_T20;intptr_t _T21;intptr_t _T22;void*_T23;void*_T24;void*_T25;intptr_t _T26;enum Cyc_BansheeIf_ConstraintOperator _T27;int _T28;enum Cyc_BansheeIf_ConstraintOperator _T29;int _T2A;void*_T2B;enum Cyc_BansheeIf_ConstraintOperator _T2C;int _T2D;int _T2E;intptr_t _T2F;intptr_t _T30;int _T31;intptr_t _T32;intptr_t _T33;int _T34;intptr_t _T35;intptr_t _T36;void*_T37;void*_T38;void*_T39;intptr_t _T3A;intptr_t _T3B;intptr_t _T3C;intptr_t _T3D;void*_T3E;void*_T3F;enum Cyc_BansheeIf_ConstraintOperator _T40;_T0= g;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= g;_T4= (struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T3;_T5= _T4->f2;_T6= (int*)_T5;_T7= *_T6;if(_T7!=3)goto _TL7E;_T8= g;_T9= (struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T8;_TA= _T9->f3;_TB= (int*)_TA;_TC= *_TB;if(_TC!=3)goto _TL80;_TD= g;{struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T41=(struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_TD;_T40= _T41->f1;_TE= _T41->f2;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T42=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TE;_TF= _T42->f4;_T3F= (void*)_TF;}_T10= _T41->f3;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T42=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T10;_T11= _T42->f4;_T3E= (void*)_T11;}}{enum Cyc_BansheeIf_ConstraintOperator op=_T40;void*bv1=_T3F;void*bv2=_T3E;_T12= op;_T13= (int)_T12;
# 545
if(_T13==3)goto _TL82;_T14= 
_tag_fat("Unsupported comparison operator",sizeof(char),32U);_T15= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T14,_T15);goto _TL83;_TL82: _TL83:{struct _tuple15 _T41;
_T41.f0= bv1;_T41.f1= bv2;_T16= _T41;}{struct _tuple15 _T41=_T16;struct ptrbnd_*_T42;struct ptrbnd_*_T43;_T17= _T41.f0;if(_T17==0)goto _TL84;_T18= _T41.f0;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=0)goto _TL86;_T1B= _T41.f1;if(_T1B==0)goto _TL88;_T1C= _T41.f1;_T1D= (int*)_T1C;_T1E= *_T1D;if(_T1E!=0)goto _TL8A;_T1F= _T41.f0;{struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T44=(struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*)_T1F;_T43= _T44->f1;}_T20= _T41.f1;{struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T44=(struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*)_T20;_T42= _T44->f1;}{struct ptrbnd_*pb1=_T43;struct ptrbnd_*pb2=_T42;_T21= 
# 549
ptrbnd_eq(pb1,pb2);return _T21;}_TL8A: goto _LLC;_TL88: goto _LLC;_TL86: goto _LLC;_TL84: _LLC: _T22= (intptr_t)0;
# 551
return _T22;;}}goto _TL81;_TL80: goto _LL7;_TL81: goto _TL7F;_TL7E: goto _LL7;_TL7F:;case 5: _T23= g;{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T41=(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T23;_T40= _T41->f1;_T24= _T41->f2;_T3F= (void*)_T24;_T25= _T41->f3;_T3E= (void*)_T25;}{enum Cyc_BansheeIf_ConstraintOperator op=_T40;void*c1=_T3F;void*c2=_T3E;
# 554
intptr_t c1g=Cyc_BansheeIf_eval_guard(c1);_T27= op;_T28= (int)_T27;
if(_T28==0)goto _TL8C;_T29= op;_T2A= (int)_T29;if(_T2A==1)goto _TL8C;_T26= (intptr_t)0;goto _TL8D;_TL8C: _T2B= _check_null(c2);_T26= Cyc_BansheeIf_eval_guard(_T2B);_TL8D: {intptr_t c2g=_T26;_T2C= op;_T2D= (int)_T2C;switch(_T2D){case Cyc_BansheeIf_AndOp: _T2F= c1g;
# 558
if(!_T2F)goto _TL8F;_T2E= c2g;goto _TL90;_TL8F: _T2E= 0;_TL90: _T30= (intptr_t)_T2E;return _T30;case Cyc_BansheeIf_OrOp: _T32= c1g;
# 560
if(!_T32)goto _TL91;_T31= 1;goto _TL92;_TL91: _T31= c2g;_TL92: _T33= (intptr_t)_T31;return _T33;case Cyc_BansheeIf_NegOp: _T34= !c1g;_T35= (intptr_t)_T34;
# 562
return _T35;default: _T36= (intptr_t)0;
# 564
return _T36;};}}case 4: _T37= g;{struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T41=(struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T37;_T38= _T41->f1;_T3F= (void*)_T38;_T39= _T41->f2;_T3E= (void*)_T39;}{void*c1=_T3F;void*c2=_T3E;_T3A= 
# 567
Cyc_BansheeIf_eval_guard(c1);if(_T3A)goto _TL93;else{goto _TL95;}
_TL95: _T3B= (intptr_t)1;return _T3B;_TL93: _T3C= 
Cyc_BansheeIf_eval_guard(c2);return _T3C;}default: _LL7: _T3D= (intptr_t)0;
# 571
return _T3D;};}
# 575
int Cyc_BansheeIf_discharge_implications (void){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;int*_T3;unsigned _T4;void*_T5;void*_T6;intptr_t _T7;intptr_t _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;uintptr_t _TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_List_List*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;intptr_t _T19;struct Cyc_List_List*_T1A;uintptr_t _T1B;struct Cyc_List_List*_T1C;int*_T1D;int _T1E;void*_T1F;intptr_t _T20;struct Cyc_Warn_String_Warn_Warg_struct _T21;struct Cyc_Warn_String_Warn_Warg_struct _T22;struct Cyc_List_List*_T23;void*_T24;uintptr_t _T25;struct _fat_ptr _T26;struct Cyc_List_List*_T27;
intptr_t changed=(intptr_t)0;
# 579
_TL96:{struct Cyc_List_List*prev=0;
struct Cyc_List_List*l=Cyc_BansheeIf_delayed_constraints;
intptr_t first=(intptr_t)1;
changed= (intptr_t)0;
_TL98: _T0= l;_T1= (uintptr_t)_T0;if(_T1)goto _TL99;else{goto _TL9A;}
_TL99: _T2= l;{void*_T28=_T2->hd;void*_T29;void*_T2A;_T3= (int*)_T28;_T4= *_T3;switch(_T4){case 4:{struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T2B=(struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T28;_T5= _T2B->f1;_T2A= (void*)_T5;_T6= _T2B->f2;_T29= (void*)_T6;}{void*c1=_T2A;void*c2=_T29;_T7= 
# 586
Cyc_BansheeIf_eval_guard(c1);if(!_T7)goto _TL9C;{
int result=Cyc_BansheeIf_internal_add_constraint(c2);
if(result!=0)goto _TL9E;
return 0;_TL9E:
 if(result!=1)goto _TLA0;
changed= (intptr_t)1;goto _TLA1;_TLA0: _TLA1: _T8= first;
# 595
if(!_T8)goto _TLA2;
if(result!=2)goto _TLA4;_T9= Cyc_BansheeIf_delayed_constraints;_TA= 
# 598
_check_null(Cyc_BansheeIf_delayed_constraints);_TB= _TA->tl;_TC= _check_null(_TB);_T9->tl= _TC->tl;
first= (intptr_t)0;goto _TLA5;
# 601
_TLA4: _TD= _check_null(Cyc_BansheeIf_delayed_constraints);Cyc_BansheeIf_delayed_constraints= _TD->tl;_TLA5: goto _TLA3;
_TLA2: _TE= prev;_TF= (uintptr_t)_TE;if(!_TF)goto _TLA6;_T10= prev;_T11= l;
_T10->tl= _T11->tl;goto _TLA7;_TLA6: _TLA7: _TLA3: {
struct Cyc_List_List*tmp=l;_T12= l;
l= _T12->tl;_T13= tmp;
_T13->tl= 0;}}goto _TL9D;
# 608
_TL9C: prev= l;_T14= l;
l= _T14->tl;
first= (intptr_t)0;_TL9D: goto _LL0;}case 0:{struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T2B=(struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T28;_T15= _T2B->f1;_T2A= (void*)_T15;}{void*c1=_T2A;
# 616
first= (intptr_t)0;
prev= l;_T16= l;
l= _T16->tl;goto _LL0;}default: _T17= 
# 637 "cyclone/library/compiler/bansheeif.cyc"
_tag_fat("Malformed delayed constraint; only implications permitted",sizeof(char),58U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T17,_T18);}_LL0:;}goto _TL98;_TL9A:;}_T19= changed;
# 578 "cyclone/library/compiler/bansheeif.cyc"
if(_T19)goto _TL96;else{goto _TL97;}_TL97:{
# 642 "cyclone/library/compiler/bansheeif.cyc"
struct Cyc_List_List*dc=Cyc_BansheeIf_delayed_constraints;_TLAB: _T1A= dc;_T1B= (uintptr_t)_T1A;if(_T1B)goto _TLA9;else{goto _TLAA;}
_TLA9: _T1C= dc;{void*_T28=_T1C->hd;void*_T29;_T1D= (int*)_T28;_T1E= *_T1D;if(_T1E!=0)goto _TLAC;{struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T2A=(struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T28;_T1F= _T2A->f1;_T29= (void*)_T1F;}{void*c1=_T29;_T20= 
# 645
Cyc_BansheeIf_eval_guard(c1);if(_T20)goto _TLAE;else{goto _TLB0;}
_TLB0:{struct Cyc_Warn_String_Warn_Warg_struct _T2A;_T2A.tag= 0;({__typeof__(_tag_fat("Constraint could not be proved: ",sizeof(char),33U))_T2B=_tag_fat("Constraint could not be proved: ",sizeof(char),33U);_T2A.f1= _T2B;});_T21= _T2A;}{struct Cyc_Warn_String_Warn_Warg_struct _T2A=_T21;{struct Cyc_Warn_String_Warn_Warg_struct _T2B;_T2B.tag= 0;_T23= dc;_T24= _T23->hd;({__typeof__(Cyc_BansheeIf_constraint2string(_T24))_T2C=Cyc_BansheeIf_constraint2string(_T24);_T2B.f1= _T2C;});_T22= _T2B;}{struct Cyc_Warn_String_Warn_Warg_struct _T2B=_T22;void*_T2C[2];_T2C[0]= & _T2A;_T2C[1]= & _T2B;_T25= (uintptr_t)0U;_T26= _tag_fat(_T2C,sizeof(void*),2);Cyc_Warn_err2(_T25,_T26);}}goto _TLAF;_TLAE: _TLAF: goto _LL7;}_TLAC: goto _LL7;_LL7:;}_T27= dc;
# 642
dc= _T27->tl;goto _TLAB;_TLAA:;}
# 652
return 1;}
# 655
intptr_t Cyc_BansheeIf_resolve(void*cvar){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T5;void**_T6;void*_T7;void**_T8;void*_T9;uintptr_t _TA;intptr_t _TB;void*_TC;int*_TD;unsigned _TE;void*_TF;void*_T10;uintptr_t _T11;void**_T12;intptr_t _T13;intptr_t _T14;void*_T15;struct list*_T16;uintptr_t _T17;struct Cyc_List_List*_T18;uintptr_t _T19;struct Cyc_List_List*_T1A;void*_T1B;struct _tuple14*_T1C;struct effect_*_T1D;struct effect_*_T1E;intptr_t _T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;void*_T22;struct _tuple14*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;uintptr_t _T26;void**_T27;intptr_t _T28;intptr_t _T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct Cyc_Warn_String_Warn_Warg_struct _T2C;struct Cyc_Warn_Typ_Warn_Warg_struct _T2D;struct _fat_ptr _T2E;void*_T2F;void*_T30;_T0= cvar;_T1= (int*)_T0;_T2= *_T1;if(_T2!=3)goto _TLB1;_T3= cvar;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T31=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3;_T4= cvar;_T5= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T4;_T6= & _T5->f2;_T30= (void**)_T6;_T7= _T31->f4;_T2F= (void*)_T7;}{void**t=(void**)_T30;void*bv=_T2F;_T8= t;_T9= *_T8;_TA= (uintptr_t)_T9;
# 658
if(!_TA)goto _TLB3;_TB= (intptr_t)1;
return _TB;_TLB3:{struct effect_*_T31;struct ptrbnd_*_T32;if(bv==0)goto _TLB5;_TC= bv;_TD= (int*)_TC;_TE= *_TD;switch(_TE){case 0: _TF= bv;{struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T33=(struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*)_TF;_T32= _T33->f1;}{struct ptrbnd_*pb=_T32;
# 662
struct ptrbnd_*pb2=ptrbnd_ecr(pb);
void*tmp=Cyc_BansheeIf_match_ptrbnd_constant(pb2);_T10= tmp;_T11= (uintptr_t)_T10;
if(!_T11)goto _TLB8;_T12= t;
*_T12= tmp;_T13= (intptr_t)1;
return _T13;_TLB8: _T14= (intptr_t)0;
# 668
return _T14;}case 1: _T15= bv;{struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct*_T33=(struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct*)_T15;_T31= _T33->f1;}{struct effect_*ef=_T31;
# 671
struct list*efl=effect_tlb(ef);
struct Cyc_List_List*set=0;
_TLBD: _T16= efl;_T17= (uintptr_t)_T16;if(_T17)goto _TLBB;else{goto _TLBC;}
_TLBB:{struct Cyc_List_List*l=Cyc_BansheeIf_effconsts;_TLC1: _T18= l;_T19= (uintptr_t)_T18;if(_T19)goto _TLBF;else{goto _TLC0;}
_TLBF: _T1A= l;_T1B= _T1A->hd;_T1C= (struct _tuple14*)_T1B;_T1D= _T1C->f1;_T1E= effect_list_head(efl);_T1F= effect_eq(_T1D,_T1E);if(!_T1F)goto _TLC2;{struct Cyc_List_List*_T33=_cycalloc(sizeof(struct Cyc_List_List));_T21= l;_T22= _T21->hd;_T23= (struct _tuple14*)_T22;
_T33->hd= _T23->f0;_T33->tl= set;_T20= (struct Cyc_List_List*)_T33;}set= _T20;goto _TLC3;_TLC2: _TLC3: _T24= l;
# 674
l= _T24->tl;goto _TLC1;_TLC0:;}
# 673
efl= effect_list_tail(efl);goto _TLBD;_TLBC: _T25= set;_T26= (uintptr_t)_T25;
# 678
if(!_T26)goto _TLC4;_T27= t;
({__typeof__(Cyc_Absyn_join_eff(set))_T33=Cyc_Absyn_join_eff(set);*_T27= _T33;});goto _TLC5;
# 681
_TLC4: _T28= (intptr_t)0;return _T28;_TLC5: _T29= (intptr_t)1;
return _T29;}default: goto _LLA;}goto _TLB6;_TLB5: _LLA: _T2A= 
# 685
_tag_fat("Attempt to resolve a variable that was never added",sizeof(char),51U);_T2B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2A,_T2B);_TLB6:;}goto _LL0;}_TLB1:{struct Cyc_Warn_String_Warn_Warg_struct _T31;_T31.tag= 0;
# 690
({__typeof__(_tag_fat("Bad type to resolve; expect Cvar only",sizeof(char),38U))_T32=_tag_fat("Bad type to resolve; expect Cvar only",sizeof(char),38U);_T31.f1= _T32;});_T2C= _T31;}{struct Cyc_Warn_String_Warn_Warg_struct _T31=_T2C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T32;_T32.tag= 2;_T32.f1= cvar;_T2D= _T32;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T32=_T2D;void*_T33[2];_T33[0]= & _T31;_T33[1]= & _T32;_T2E= _tag_fat(_T33,sizeof(void*),2);Cyc_Warn_impos2(_T2E);}}_LL0:;}
# 699
enum Cyc_BansheeIf_CvarRecordState{Cyc_BansheeIf_LOCAL =0U,Cyc_BansheeIf_PERSIST_INIT =1U,Cyc_BansheeIf_PERSIST_INPROCESS =2U,Cyc_BansheeIf_PERSIST_REINTRO =3U,Cyc_BansheeIf_PERSIST_DONE =4U};
# 708
static struct Cyc_Hashtable_Table*Cyc_BansheeIf_cvarmap;struct _tuple16{void*f0;struct Cyc_List_List*f1;enum Cyc_BansheeIf_CvarRecordState f2;};struct _try_envF0{int exit;struct Cyc_List_List*ret;void**v0;};static void _try_bodyF0(void*env_void){void*_T0;struct Cyc_Hashtable_Table*_T1;struct _try_envF0*_T2;void**_T3;void*_T4;void*_T5;struct _tuple16*_T6;struct _try_envF0*_T7;struct _try_envF0*_T8;_T0= env_void;{struct _try_envF0*env=(struct _try_envF0*)_T0;_T1= Cyc_BansheeIf_cvarmap;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= Cyc_Hashtable_lookup(_T1,_T4);_T6= (struct _tuple16*)_T5;{struct Cyc_List_List*_T9=_T6->f1;_npop_handler(0);_T7= env;_T7->ret= _T9;_T8= env;_T8->exit= 1;return;}_pop_handler();}}
static struct Cyc_List_List*Cyc_BansheeIf_lookup_cvar_constraints(void*t){struct Cyc_Hashtable_Table*_T0;uintptr_t _T1;void(*_T2)(void*env_void);struct _try_envF0*_T3;int _T4;void*_T5;char**_T6;char*_T7;char*_T8;int _T9;struct Cyc_List_List*_TA;_T0= Cyc_BansheeIf_cvarmap;_T1= (uintptr_t)_T0;
if(!_T1)goto _TLC6;{struct _try_envF0 _TB;_TB.exit= 0;_TB.v0= & t;_T2= _try_bodyF0;_T3= & _TB;_T4= _cyc_try(_T2,_T3);if(!_T4)goto _TLC8;_T5= Cyc_Core_get_exn_thrown();{void*_TC=(void*)_T5;void*_TD;_T6= (char**)_TC;_T7= *_T6;_T8= Cyc_Core_Not_found;if(_T7!=_T8)goto _TLCA;
# 715
return 0;_TLCA: _TD= _TC;{void*exn=_TD;_rethrow(exn);};}goto _TLC9;_TLC8: _T9= _TB.exit;if(_T9!=1)goto _TLCC;_TA= _TB.ret;return _TA;_TLCC: _TLC9:;}goto _TLC7;_TLC6: _TLC7:
# 718
 return 0;}
# 721
static int Cyc_BansheeIf_cvarcmp(void*c1,void*c2){struct _tuple15 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;struct _fat_ptr _T9;void*_TA;void*_TB;unsigned _TC;struct _fat_ptr _TD;void*_TE;void*_TF;unsigned _T10;int _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;{struct _tuple15 _T14;
_T14.f0= c1;_T14.f1= c2;_T0= _T14;}{struct _tuple15 _T14=_T0;const char*_T15;const char*_T16;_T1= _T14.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=3)goto _TLCE;_T4= _T14.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=3)goto _TLD0;_T7= _T14.f0;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T17=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T7;_T16= _T17->f5;}_T8= _T14.f1;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T17=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T8;_T15= _T17->f5;}{const char*n1=_T16;const char*n2=_T15;{const char*_T17=n1;_TA= (void*)_T17;_TB= (void*)_T17;_TC= _get_zero_arr_size_char(_TB,1U);_T9= _tag_fat(_TA,sizeof(char),_TC);}{const char*_T17=n2;_TE= (void*)_T17;_TF= (void*)_T17;_T10= _get_zero_arr_size_char(_TF,1U);_TD= _tag_fat(_TE,sizeof(char),_T10);}_T11= 
# 724
Cyc_strcmp(_T9,_TD);return _T11;}_TLD0: goto _LL3;_TLCE: _LL3: _T12= 
# 726
_tag_fat("Expecting cvar types only",sizeof(char),26U);_T13= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T12,_T13);;}}
# 730
static intptr_t Cyc_BansheeIf_cvareq(void*c1,void*c2){struct _tuple15 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;void*_T9;void*_TA;struct _fat_ptr _TB;void*_TC;void*_TD;unsigned _TE;struct _fat_ptr _TF;void*_T10;void*_T11;unsigned _T12;int _T13;int _T14;intptr_t _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;{struct _tuple15 _T18;
_T18.f0= c1;_T18.f1= c2;_T0= _T18;}{struct _tuple15 _T18=_T0;const char*_T19;void*_T1A;const char*_T1B;void*_T1C;_T1= _T18.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=3)goto _TLD2;_T4= _T18.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=3)goto _TLD4;_T7= _T18.f0;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1D=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T7;_T8= _T1D->f4;_T1C= (void*)_T8;_T1B= _T1D->f5;}_T9= _T18.f1;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1D=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T9;_TA= _T1D->f4;_T1A= (void*)_TA;_T19= _T1D->f5;}{void*b1=_T1C;const char*n1=_T1B;void*b2=_T1A;const char*n2=_T19;{const char*_T1D=n1;_TC= (void*)_T1D;_TD= (void*)_T1D;_TE= _get_zero_arr_size_char(_TD,1U);_TB= _tag_fat(_TC,sizeof(char),_TE);}{const char*_T1D=n2;_T10= (void*)_T1D;_T11= (void*)_T1D;_T12= _get_zero_arr_size_char(_T11,1U);_TF= _tag_fat(_T10,sizeof(char),_T12);}_T13= 
# 733
Cyc_strcmp(_TB,_TF);_T14= !_T13;_T15= (intptr_t)_T14;return _T15;}_TLD4: goto _LL3;_TLD2: _LL3: _T16= 
# 735
_tag_fat("Expecting cvar types only",sizeof(char),26U);_T17= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T16,_T17);;}}
# 739
static int Cyc_BansheeIf_cvarhash(void*c){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct _fat_ptr _T5;void*_T6;void*_T7;unsigned _T8;int _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;const char*_TC;void*_TD;_T0= c;_T1= (int*)_T0;_T2= *_T1;if(_T2!=3)goto _TLD6;_T3= c;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TE=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3;_T4= _TE->f4;_TD= (void*)_T4;_TC= _TE->f5;}{void*b1=_TD;const char*name=_TC;{const char*_TE=name;_T6= (void*)_TE;_T7= (void*)_TE;_T8= _get_zero_arr_size_char(_T7,1U);_T5= _tag_fat(_T6,sizeof(char),_T8);}_T9= 
# 745
Cyc_Hashtable_hash_string(_T5);return _T9;}_TLD6: _TA= 
# 747
_tag_fat("Expecting cvar types only",sizeof(char),26U);_TB= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TA,_TB);;}static intptr_t Cyc_BansheeIf_cvareq(void*,void*);static void*Cyc_BansheeIf_cvareq__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_BansheeIf_cvareq(a0,a1));}static const struct _CycFn Cyc_BansheeIf_cvareq__fn={(void(*)(void))Cyc_BansheeIf_cvareq__entry,(void(*)(void))Cyc_BansheeIf_cvareq};
# 751
static intptr_t Cyc_BansheeIf_not_in_list(struct Cyc_List_List*l,void*e){const struct _CycFn*_T0;void*_T1;struct Cyc_List_List*_T2;intptr_t _T3;int _T4;intptr_t _T5;_T0= & Cyc_BansheeIf_cvareq__fn;_T1= e;_T2= l;_T3= Cyc_List_exists_c(_T0,_T1,_T2);_T4= !_T3;_T5= (intptr_t)_T4;return _T5;}static intptr_t Cyc_BansheeIf_not_in_list(struct Cyc_List_List*,void*);static void*Cyc_BansheeIf_not_in_list__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_BansheeIf_not_in_list((struct Cyc_List_List*)a0,a1));}static const struct _CycFn Cyc_BansheeIf_not_in_list__fn={(void(*)(void))Cyc_BansheeIf_not_in_list__entry,(void(*)(void))Cyc_BansheeIf_not_in_list};
# 753
static struct Cyc_List_List*Cyc_BansheeIf_cvars_in_constraint(void*c){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;void*_T6;void*_T7;void*_T8;void*_T9;void*_TA;void*_TB;intptr_t _TC;struct Cyc_List_List*_TD;struct _fat_ptr _TE;int _TF;intptr_t _T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;void*_T13;void*_T14;struct Cyc_List_List*_T15;void*_T16;void*_T17;void*_T18;void*_T19;void*_T1A;void*_T1B;struct Cyc_List_List*_T1C;const struct _CycFn*_T1D;struct Cyc_List_List*_T1E;void*_T1F;void*_T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;void*_T24;void*_T25;_T0= c;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= c;{struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T26=(struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T3;_T4= _T26->f2;_T25= (void*)_T4;_T5= _T26->f3;_T24= (void*)_T5;}{void*cv1=_T25;void*cv2=_T24;_T25= cv1;_T24= cv2;goto _LL4;}case 2: _T6= c;{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T26=(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T6;_T7= _T26->f1;_T25= (void*)_T7;_T8= _T26->f2;_T24= (void*)_T8;}_LL4: {void*cv1=_T25;void*cv2=_T24;_T25= cv1;_T24= cv2;goto _LL6;}case 3: _T9= c;{struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*_T26=(struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*)_T9;_TA= _T26->f1;_T25= (void*)_TA;_TB= _T26->f2;_T24= (void*)_TB;}_LL6: {void*cv1=_T25;void*cv2=_T24;
# 760
struct Cyc_List_List*ret=0;_TC= 
Cyc_BansheeIf_is_constant(cv1);if(_TC)goto _TLD9;else{goto _TLDB;}
_TLDB:{void*_T26[1];_T26[0]= cv1;_TE= _tag_fat(_T26,sizeof(void*),1);_TD= Cyc_List_list(_TE);}ret= _TD;goto _TLDA;_TLD9: _TLDA: _TF= 
Cyc_BansheeIf_cvarcmp(cv1,cv2);if(!_TF)goto _TLDC;_T10= Cyc_BansheeIf_is_constant(cv2);if(_T10)goto _TLDC;else{goto _TLDE;}
_TLDE:{struct Cyc_List_List*_T26=_cycalloc(sizeof(struct Cyc_List_List));_T26->hd= cv2;_T26->tl= ret;_T11= (struct Cyc_List_List*)_T26;}ret= _T11;goto _TLDD;_TLDC: _TLDD: _T12= ret;
return _T12;}case 0: _T13= c;{struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T26=(struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T13;_T14= _T26->f1;_T25= (void*)_T14;}{void*c1=_T25;_T15= 
# 767
Cyc_BansheeIf_cvars_in_constraint(c1);return _T15;}case 4: _T16= c;{struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T26=(struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T16;_T17= _T26->f1;_T25= (void*)_T17;_T18= _T26->f2;_T24= (void*)_T18;}{void*c1=_T25;void*c2=_T24;_T25= c1;_T24= c2;goto _LLC;}default: _T19= c;{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T26=(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T19;_T1A= _T26->f2;_T25= (void*)_T1A;_T1B= _T26->f3;_T24= (void*)_T1B;}_LLC: {void*c1=_T25;void*c2=_T24;
# 771
struct Cyc_List_List*l1=Cyc_BansheeIf_cvars_in_constraint(c1);_T1C= l1;_T1D= & Cyc_BansheeIf_not_in_list__fn;_T1E= l1;_T1F= (void*)_T1E;_T20= 
_check_null(c2);_T21= Cyc_BansheeIf_cvars_in_constraint(_T20);_T22= Cyc_List_filter_c(_T1D,_T1F,_T21);_T23= Cyc_List_append(_T1C,_T22);return _T23;}};}static int Cyc_BansheeIf_cvarcmp(void*,void*);static int Cyc_BansheeIf_cvarcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_BansheeIf_cvarcmp(a0,a1);}static const struct _CycFn Cyc_BansheeIf_cvarcmp__fn={(void(*)(void))Cyc_BansheeIf_cvarcmp__entry,(void(*)(void))Cyc_BansheeIf_cvarcmp};static int Cyc_BansheeIf_cvarhash(void*);static int Cyc_BansheeIf_cvarhash__entry(const struct _CycFn*self,void*a0){return Cyc_BansheeIf_cvarhash(a0);}static const struct _CycFn Cyc_BansheeIf_cvarhash__fn={(void(*)(void))Cyc_BansheeIf_cvarhash__entry,(void(*)(void))Cyc_BansheeIf_cvarhash};
# 776
static void Cyc_BansheeIf_init_map (void){struct Cyc_Hashtable_Table*_T0;uintptr_t _T1;const struct _CycFn*_T2;const struct _CycFn*_T3;_T0= Cyc_BansheeIf_cvarmap;_T1= (uintptr_t)_T0;
if(_T1)goto _TLDF;else{goto _TLE1;}
_TLE1: _T2= & Cyc_BansheeIf_cvarcmp__fn;_T3= & Cyc_BansheeIf_cvarhash__fn;Cyc_BansheeIf_cvarmap= Cyc_Hashtable_create(101,_T2,_T3);goto _TLE0;_TLDF: _TLE0:;}
# 781
static intptr_t Cyc_BansheeIf_constraint_eq(void*c1,void*c2){struct _tuple15 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;void*_T9;void*_TA;void*_TB;void*_TC;int _TD;intptr_t _TE;intptr_t _TF;intptr_t _T10;void*_T11;int*_T12;int _T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;void*_T19;enum Cyc_BansheeIf_ConstraintOperator _T1A;int _T1B;enum Cyc_BansheeIf_ConstraintOperator _T1C;int _T1D;intptr_t _T1E;void*_T1F;int*_T20;int _T21;void*_T22;void*_T23;void*_T24;void*_T25;void*_T26;void*_T27;int _T28;intptr_t _T29;intptr_t _T2A;void*_T2B;int*_T2C;int _T2D;void*_T2E;void*_T2F;void*_T30;void*_T31;intptr_t _T32;void*_T33;int*_T34;int _T35;void*_T36;void*_T37;void*_T38;void*_T39;void*_T3A;void*_T3B;int _T3C;intptr_t _T3D;intptr_t _T3E;void*_T3F;int*_T40;int _T41;void*_T42;void*_T43;void*_T44;void*_T45;void*_T46;void*_T47;int _T48;enum Cyc_BansheeIf_ConstraintOperator _T49;int _T4A;enum Cyc_BansheeIf_ConstraintOperator _T4B;int _T4C;intptr_t _T4D;intptr_t _T4E;void*_T4F;uintptr_t _T50;void*_T51;void*_T52;int _T53;intptr_t _T54;intptr_t _T55;{struct _tuple15 _T56;
_T56.f0= c1;_T56.f1= c2;_T0= _T56;}{struct _tuple15 _T56=_T0;enum Cyc_BansheeIf_ConstraintOperator _T57;enum Cyc_BansheeIf_ConstraintOperator _T58;intptr_t _T59;void*_T5A;void*_T5B;intptr_t _T5C;void*_T5D;void*_T5E;_T1= _T56.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 2: _T4= _T56.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=2)goto _TLE3;_T7= _T56.f0;{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T5F=(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T7;_T8= _T5F->f1;_T5E= (void*)_T8;_T9= _T5F->f2;_T5D= (void*)_T9;_T5C= _T5F->f3;}_TA= _T56.f1;{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T5F=(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_TA;_TB= _T5F->f1;_T5B= (void*)_TB;_TC= _T5F->f2;_T5A= (void*)_TC;_T59= _T5F->f3;}{void*cv11=_T5E;void*cv12=_T5D;intptr_t f1=_T5C;void*cv21=_T5B;void*cv22=_T5A;intptr_t f2=_T59;
# 784
if(f1!=f2)goto _TLE5;_TE= 
Cyc_BansheeIf_cvareq(cv11,cv21);if(!_TE)goto _TLE7;_TD= Cyc_BansheeIf_cvareq(cv12,cv22);goto _TLE8;_TLE7: _TD= 0;_TLE8: _TF= (intptr_t)_TD;return _TF;_TLE5: _T10= (intptr_t)0;
return _T10;}_TLE3: goto _LLD;case 1: _T11= _T56.f1;_T12= (int*)_T11;_T13= *_T12;if(_T13!=1)goto _TLE9;_T14= _T56.f0;{struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T5F=(struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T14;_T58= _T5F->f1;_T15= _T5F->f2;_T5E= (void*)_T15;_T16= _T5F->f3;_T5D= (void*)_T16;}_T17= _T56.f1;{struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T5F=(struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T17;_T57= _T5F->f1;_T18= _T5F->f2;_T5B= (void*)_T18;_T19= _T5F->f3;_T5A= (void*)_T19;}{enum Cyc_BansheeIf_ConstraintOperator op1=_T58;void*cv11=_T5E;void*cv12=_T5D;enum Cyc_BansheeIf_ConstraintOperator op2=_T57;void*cv21=_T5B;void*cv22=_T5A;_T1A= op1;_T1B= (int)_T1A;_T1C= op2;_T1D= (int)_T1C;
# 788
if(_T1B!=_T1D)goto _TLEB;_T5E= cv11;_T5D= cv12;_T5B= cv21;_T5A= cv22;goto _LL6;_TLEB: _T1E= (intptr_t)0;
# 790
return _T1E;}_TLE9: goto _LLD;case 3: _T1F= _T56.f1;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=3)goto _TLED;_T22= _T56.f0;{struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*_T5F=(struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*)_T22;_T23= _T5F->f1;_T5E= (void*)_T23;_T24= _T5F->f2;_T5D= (void*)_T24;}_T25= _T56.f1;{struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*_T5F=(struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*)_T25;_T26= _T5F->f1;_T5B= (void*)_T26;_T27= _T5F->f2;_T5A= (void*)_T27;}_LL6:{void*cv11=_T5E;void*cv12=_T5D;void*cv21=_T5B;void*cv22=_T5A;_T29= 
# 792
Cyc_BansheeIf_cvareq(cv11,cv21);if(!_T29)goto _TLEF;_T28= Cyc_BansheeIf_cvareq(cv12,cv22);goto _TLF0;_TLEF: _T28= 0;_TLF0: _T2A= (intptr_t)_T28;return _T2A;}_TLED: goto _LLD;case 0: _T2B= _T56.f1;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=0)goto _TLF1;_T2E= _T56.f0;{struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T5F=(struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T2E;_T2F= _T5F->f1;_T5E= (void*)_T2F;}_T30= _T56.f1;{struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T5F=(struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T30;_T31= _T5F->f1;_T5D= (void*)_T31;}{void*c11=_T5E;void*c21=_T5D;_T32= 
# 794
Cyc_BansheeIf_constraint_eq(c11,c21);return _T32;}_TLF1: goto _LLD;case 4: _T33= _T56.f1;_T34= (int*)_T33;_T35= *_T34;if(_T35!=4)goto _TLF3;_T36= _T56.f0;{struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T5F=(struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T36;_T37= _T5F->f1;_T5E= (void*)_T37;_T38= _T5F->f2;_T5D= (void*)_T38;}_T39= _T56.f1;{struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T5F=(struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T39;_T3A= _T5F->f1;_T5B= (void*)_T3A;_T3B= _T5F->f2;_T5A= (void*)_T3B;}{void*c11=_T5E;void*c12=_T5D;void*c21=_T5B;void*c22=_T5A;_T3D= 
# 796
Cyc_BansheeIf_constraint_eq(c11,c21);if(!_T3D)goto _TLF5;_T3C= Cyc_BansheeIf_constraint_eq(c12,c22);goto _TLF6;_TLF5: _T3C= 0;_TLF6: _T3E= (intptr_t)_T3C;return _T3E;}_TLF3: goto _LLD;default: _T3F= _T56.f1;_T40= (int*)_T3F;_T41= *_T40;if(_T41!=5)goto _TLF7;_T42= _T56.f0;{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T5F=(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T42;_T58= _T5F->f1;_T43= _T5F->f2;_T5E= (void*)_T43;_T44= _T5F->f3;_T5D= (void*)_T44;}_T45= _T56.f1;{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T5F=(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T45;_T57= _T5F->f1;_T46= _T5F->f2;_T5B= (void*)_T46;_T47= _T5F->f3;_T5A= (void*)_T47;}{enum Cyc_BansheeIf_ConstraintOperator op1=_T58;void*c11=_T5E;void*c12=_T5D;enum Cyc_BansheeIf_ConstraintOperator op2=_T57;void*c21=_T5B;void*c22=_T5A;_T49= op1;_T4A= (int)_T49;_T4B= op2;_T4C= (int)_T4B;
# 798
if(_T4A!=_T4C)goto _TLF9;_T4D= Cyc_BansheeIf_constraint_eq(c11,c21);if(!_T4D)goto _TLF9;_T4F= c12;_T50= (uintptr_t)_T4F;
if(!_T50)goto _TLFB;_T51= c12;_T52= _check_null(c22);_T4E= Cyc_BansheeIf_constraint_eq(_T51,_T52);goto _TLFC;_TLFB: _T53= c22==0;_T4E= (intptr_t)_T53;_TLFC: _T48= _T4E;goto _TLFA;_TLF9: _T48= 0;_TLFA: _T54= (intptr_t)_T48;
# 798
return _T54;}_TLF7: _LLD: _T55= (intptr_t)0;
# 801
return _T55;};}}
# 805
static int Cyc_BansheeIf_constraint_cmp(void*c1,void*c2){intptr_t _T0;int _T1;_T0= Cyc_BansheeIf_constraint_eq(c1,c2);_T1= !_T0;return _T1;}
# 807
static int Cyc_BansheeIf_hash_constraint(void*c){struct _fat_ptr _T0;int _T1;_T0= 
Cyc_BansheeIf_constraint2string(c);_T1= Cyc_Hashtable_hash_string(_T0);return _T1;}static intptr_t Cyc_BansheeIf_constraint_eq(void*,void*);static void*Cyc_BansheeIf_constraint_eq__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_BansheeIf_constraint_eq(a0,a1));}static const struct _CycFn Cyc_BansheeIf_constraint_eq__fn={(void(*)(void))Cyc_BansheeIf_constraint_eq__entry,(void(*)(void))Cyc_BansheeIf_constraint_eq};struct _try_env131{int exit;struct Cyc_List_List**v0;void**v1;int*v2;};static void _try_body131(void*env_void){void*_T0;struct Cyc_Hashtable_Table*_T1;struct _try_env131*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;void*_T5;void*_T6;struct Cyc_List_List**_T7;const struct _CycFn*_T8;struct _try_env131*_T9;void**_TA;void*_TB;struct Cyc_List_List**_TC;struct Cyc_List_List*_TD;intptr_t _TE;struct Cyc_List_List**_TF;struct Cyc_List_List*_T10;struct _try_env131*_T11;void**_T12;struct Cyc_List_List**_T13;struct _try_env131*_T14;int*_T15;_T0= env_void;{struct _try_env131*env=(struct _try_env131*)_T0;_T1= 
# 816
_check_null(Cyc_BansheeIf_cvarmap);_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= _T4->hd;_T6= Cyc_Hashtable_lookup(_T1,_T5);{struct _tuple16*_T16=(struct _tuple16*)_T6;void*_T17;{struct _tuple16 _T18=*_T16;_T7= & _T16->f1;_T17= (struct Cyc_List_List**)_T7;}{struct Cyc_List_List**oc=(struct Cyc_List_List**)_T17;_T8= & Cyc_BansheeIf_constraint_eq__fn;_T9= env;_TA= _T9->v1;_TB= *_TA;_TC= oc;_TD= *_TC;_TE= 
Cyc_List_exists_c(_T8,_TB,_TD);if(_TE)goto _TLFD;else{goto _TLFF;}
# 819
_TLFF: _TF= oc;{struct Cyc_List_List*_T18=_cycalloc(sizeof(struct Cyc_List_List));_T11= env;_T12= _T11->v1;_T18->hd= *_T12;_T13= oc;_T18->tl= *_T13;_T10= (struct Cyc_List_List*)_T18;}*_TF= _T10;_T14= env;_T15= _T14->v2;
*_T15= *_T15 + 1;goto _TLFE;_TLFD: _TLFE:;}}_pop_handler();}}
# 811
static int Cyc_BansheeIf_insert_into_map(void*c){struct Cyc_List_List*_T0;uintptr_t _T1;void(*_T2)(void*env_void);struct _try_env131*_T3;int _T4;void*_T5;char**_T6;char*_T7;char*_T8;struct Cyc_List_List*_T9;int*_TA;int _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct Cyc_Hashtable_Table*_T10;struct Cyc_List_List*_T11;void*_T12;struct _tuple16*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_List_List*_T17;int _T18;
Cyc_BansheeIf_init_map();{
int added=0;{
struct Cyc_List_List*cvars=Cyc_BansheeIf_cvars_in_constraint(c);_TL103: _T0= cvars;_T1= (uintptr_t)_T0;if(_T1)goto _TL101;else{goto _TL102;}
_TL101:{struct _try_env131 _T19;_T19.exit= 0;_T19.v0= & cvars;_T19.v1= & c;_T19.v2= & added;_T2= _try_body131;_T3= & _T19;_T4= _cyc_try(_T2,_T3);if(!_T4)goto _TL104;_T5= Cyc_Core_get_exn_thrown();{void*_T1A=(void*)_T5;void*_T1B;_T6= (char**)_T1A;_T7= *_T6;_T8= Cyc_Core_Not_found;if(_T7!=_T8)goto _TL106;_T9= cvars;{
# 826
void*_T1C=_T9->hd;int _T1D;_TA= (int*)_T1C;_TB= *_TA;if(_TB!=3)goto _TL108;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T1C;_T1D= _T1E->f3;}{int id=_T1D;
# 829
if(id!=0)goto _TL10A;goto _TL10B;_TL10A: _TC= _tag_fat("id == 0",sizeof(char),8U);_TD= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_TC,_TD,829U);_TL10B: goto _LL8;}_TL108:
# 832
 if(!0)goto _TL10C;goto _TL10D;_TL10C: _TE= _tag_fat("0",sizeof(char),2U);_TF= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_TE,_TF,832U);_TL10D: goto _LL8;_LL8:;}_T10= 
# 835
_check_null(Cyc_BansheeIf_cvarmap);_T11= cvars;_T12= _T11->hd;{struct _tuple16*_T1C=_cycalloc(sizeof(struct _tuple16));_T14= cvars;_T1C->f0= _T14->hd;{struct Cyc_List_List*_T1D=_cycalloc(sizeof(struct Cyc_List_List));_T1D->hd= c;_T1D->tl= 0;_T15= (struct Cyc_List_List*)_T1D;}_T1C->f1= _T15;_T1C->f2= 0U;_T13= (struct _tuple16*)_T1C;}_T16= (void*)_T13;Cyc_Hashtable_insert(_T10,_T12,_T16);goto _LL3;_TL106: _T1B= _T1A;{void*exn=_T1B;_rethrow(exn);}_LL3:;}goto _TL105;_TL104: _TL105:;}_T17= cvars;
# 814
cvars= _T17->tl;goto _TL103;_TL102:;}_T18= added;
# 839
return _T18;}}
# 842
static void*Cyc_BansheeIf_eval_equality_constraint(void*cvar,struct Cyc_List_List*lc){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;uintptr_t _T4;struct Cyc_List_List*_T5;int*_T6;int _T7;struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T8;intptr_t _T9;void*_TA;void*_TB;int _TC;void*_TD;int _TE;void*_TF;_T0= lc;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL10E;_T2= lc;_T3= _T2->tl;_T4= (uintptr_t)_T3;if(_T4)goto _TL10E;else{goto _TL110;}
# 845
_TL110: _T5= lc;{void*_T10=_T5->hd;void*_T11;void*_T12;_T6= (int*)_T10;_T7= *_T6;if(_T7!=2)goto _TL111;_T8= (struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T10;_T9= _T8->f3;if(_T9!=0)goto _TL113;{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T13=(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T10;_TA= _T13->f1;_T12= (void*)_TA;_TB= _T13->f2;_T11= (void*)_TB;}{void*c1=_T12;void*c2=_T11;_TC= 
# 847
Cyc_BansheeIf_cvarcmp(cvar,c1);if(_TC)goto _TL115;else{goto _TL117;}
_TL117: _TD= Cyc_Absyn_compress(c2);return _TD;_TL115: _TE= 
Cyc_BansheeIf_cvarcmp(cvar,c2);if(_TE)goto _TL118;else{goto _TL11A;}
_TL11A: _TF= Cyc_Absyn_compress(c1);return _TF;_TL118: goto _LL4;}_TL113: goto _LL3;_TL111: _LL3: _LL4:
# 853
 return 0;;}goto _TL10F;_TL10E: _TL10F:
# 856
 return 0;}struct _try_env13C{int exit;struct _tuple16**v0;void**v1;};static void _try_body13C(void*env_void){void*_T0;struct _try_env13C*_T1;struct _tuple16**_T2;struct Cyc_Hashtable_Table*_T3;struct _try_env13C*_T4;void**_T5;void*_T6;void*_T7;_T0= env_void;{struct _try_env13C*env=(struct _try_env13C*)_T0;_T1= env;_T2= _T1->v0;_T3= 
# 863
_check_null(Cyc_BansheeIf_cvarmap);_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= Cyc_Hashtable_lookup(_T3,_T6);*_T2= (struct _tuple16*)_T7;_pop_handler();}}static void Cyc_BansheeIf_reintroduce_cvar(void*);static void Cyc_BansheeIf_reintroduce_cvar__entry(const struct _CycFn*self,void*a0){Cyc_BansheeIf_reintroduce_cvar(a0);}static const struct _CycFn Cyc_BansheeIf_reintroduce_cvar__fn={(void(*)(void))Cyc_BansheeIf_reintroduce_cvar__entry,(void(*)(void))Cyc_BansheeIf_reintroduce_cvar};
# 859
static void Cyc_BansheeIf_reintroduce_cvar(void*_cvar){void(*_T0)(void*env_void);struct _try_env13C*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_Typ_Warn_Warg_struct _T8;struct _fat_ptr _T9;struct _tuple16*_TA;struct _tuple16*_TB;enum Cyc_BansheeIf_CvarRecordState*_TC;enum Cyc_BansheeIf_CvarRecordState*_TD;enum Cyc_BansheeIf_CvarRecordState _TE;int _TF;enum Cyc_BansheeIf_CvarRecordState*_T10;void*_T11;int*_T12;int _T13;void*_T14;void*_T15;void*_T16;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T17;void**_T18;void**_T19;void*_T1A;uintptr_t _T1B;struct Cyc_List_List*_T1C;int _T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;struct Cyc_List_List*_T20;uintptr_t _T21;struct Cyc_List_List*_T22;void*_T23;int _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;intptr_t _T27;struct Cyc_String_pa_PrintArg_struct _T28;struct Cyc_List_List*_T29;void*_T2A;intptr_t _T2B;struct Cyc___cycFILE*_T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct Cyc_List_List*_T2F;void*_T30;const struct _CycFn*_T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;enum Cyc_BansheeIf_CvarRecordState*_T34;struct _fat_ptr _T35;struct _fat_ptr _T36;
struct _tuple16*val;{struct _try_env13C _T37;_T37.exit= 0;_T37.v0= & val;_T37.v1= & _cvar;_T0= _try_body13C;_T1= & _T37;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL11B;_T3= Cyc_Core_get_exn_thrown();{void*_T38=(void*)_T3;void*_T39;_T4= (char**)_T38;_T5= *_T4;_T6= Cyc_Core_Not_found;if(_T5!=_T6)goto _TL11D;{struct Cyc_Warn_String_Warn_Warg_struct _T3A;_T3A.tag= 0;
# 866
({__typeof__(_tag_fat("Constraint graph refers to an undefined constraint variable",sizeof(char),60U))_T3B=_tag_fat("Constraint graph refers to an undefined constraint variable",sizeof(char),60U);_T3A.f1= _T3B;});_T7= _T3A;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A=_T7;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B;_T3B.tag= 2;_T3B.f1= _cvar;_T8= _T3B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B=_T8;void*_T3C[2];_T3C[0]= & _T3A;_T3C[1]= & _T3B;_T9= _tag_fat(_T3C,sizeof(void*),2);Cyc_Warn_impos2(_T9);}}goto _TL11E;_TL11D: _T39= _T38;{void*exn=_T39;_rethrow(exn);}_TL11E:;}goto _TL11C;_TL11B: _TL11C:;}{void*_T37;struct Cyc_List_List*_T38;void*_T39;_TA= val;{struct _tuple16 _T3A=*_TA;_T39= _T3A.f0;_T38= _T3A.f1;_TB= val;_TC= & _TB->f2;_T37= (enum Cyc_BansheeIf_CvarRecordState*)_TC;}{void*cv=_T39;struct Cyc_List_List*cnstr=_T38;enum Cyc_BansheeIf_CvarRecordState*state=(enum Cyc_BansheeIf_CvarRecordState*)_T37;_TD= state;_TE= *_TD;_TF= (int)_TE;
# 871
if(_TF==1)goto _TL11F;
return;_TL11F: _T10= state;
*_T10= 2U;{const char*_T3A;const char*_T3B;void*_T3C;int _T3D;void*_T3E;struct Cyc_Core_Opt*_T3F;_T11= cv;_T12= (int*)_T11;_T13= *_T12;if(_T13!=3)goto _TL121;_T14= cv;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T40=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T14;_T3F= _T40->f1;_T15= _T40->f2;_T3E= (void*)_T15;_T3D= _T40->f3;_T16= cv;_T17= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T16;_T18= & _T17->f4;_T3C= (void**)_T18;_T3B= _T40->f5;_T3A= _T40->f6;}{struct Cyc_Core_Opt*ok=_T3F;void*topt=_T3E;int id=_T3D;void**bv=(void**)_T3C;const char*name=_T3B;const char*pos=_T3A;_T19= bv;_T1A= *_T19;_T1B= (uintptr_t)_T1A;
# 876
if(_T1B)goto _TL123;else{goto _TL125;}
# 879
_TL125: _T1C= cnstr;_T1D= (int)_T1C;if(_T1D!=0)goto _TL126;goto _TL127;_TL126: _T1E= _tag_fat("cnstr == 0",sizeof(char),11U);_T1F= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_T1E,_T1F,879U);_TL127:
 Cyc_BansheeIf_add_variable(cv);goto _TL124;_TL123: _TL124:
# 886
 _TL12B: _T20= cnstr;_T21= (uintptr_t)_T20;if(_T21)goto _TL129;else{goto _TL12A;}
_TL129: _T22= cnstr;_T23= _T22->hd;_T24= Cyc_BansheeIf_internal_add_constraint(_T23);if(_T24!=0)goto _TL12C;_T25= 
_tag_fat("Failed to reintroduce a constraint",sizeof(char),35U);_T26= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T25,_T26);goto _TL12D;_TL12C: _TL12D: _T27= Cyc_Flags_verbose;
if(!_T27)goto _TL12E;{struct Cyc_String_pa_PrintArg_struct _T40;_T40.tag= 0;_T29= cnstr;_T2A= _T29->hd;_T2B= (intptr_t)0;
# 891
({__typeof__(Cyc_BansheeIf__constraint2string(_T2A,_T2B))_T41=Cyc_BansheeIf__constraint2string(_T2A,_T2B);_T40.f1= _T41;});_T28= _T40;}{struct Cyc_String_pa_PrintArg_struct _T40=_T28;void*_T41[1];_T41[0]= & _T40;_T2C= Cyc_stderr;_T2D= 
# 890
_tag_fat("-- Reintro'd constraint : %s \n",sizeof(char),31U);_T2E= _tag_fat(_T41,sizeof(void*),1);Cyc_fprintf(_T2C,_T2D,_T2E);}goto _TL12F;_TL12E: _TL12F: _T2F= cnstr;_T30= _T2F->hd;{
# 893
struct Cyc_List_List*cvars=Cyc_BansheeIf_cvars_in_constraint(_T30);_T31= & Cyc_BansheeIf_reintroduce_cvar__fn;_T32= cvars;
Cyc_List_iter(_T31,_T32);}_T33= cnstr;
# 886
cnstr= _T33->tl;goto _TL12B;_TL12A: _T34= state;
# 896
*_T34= 3U;goto _LL8;}_TL121: _T35= 
# 899
_tag_fat("Unexpected type",sizeof(char),16U);_T36= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T35,_T36);_LL8:;}
# 901
return;}}}
# 904
static void Cyc_BansheeIf_copy_cvar_fields(void*src,void*dest){struct _tuple15 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;void*_T9;void*_TA;void*_TB;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TC;struct Cyc_Core_Opt**_TD;void*_TE;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TF;void**_T10;void*_T11;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T12;int*_T13;void*_T14;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T15;void**_T16;void*_T17;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T18;const char**_T19;void*_T1A;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1B;const char**_T1C;void*_T1D;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1E;intptr_t*_T1F;struct Cyc_Core_Opt**_T20;void**_T21;int*_T22;void**_T23;const char**_T24;const char**_T25;intptr_t*_T26;{struct _tuple15 _T27;
_T27.f0= src;_T27.f1= dest;_T0= _T27;}{struct _tuple15 _T27=_T0;void*_T28;void*_T29;void*_T2A;void*_T2B;void*_T2C;void*_T2D;void*_T2E;intptr_t _T2F;const char*_T30;const char*_T31;void*_T32;int _T33;void*_T34;struct Cyc_Core_Opt*_T35;_T1= _T27.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=3)goto _TL130;_T4= _T27.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=3)goto _TL132;_T7= _T27.f0;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T36=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T7;_T35= _T36->f1;_T8= _T36->f2;_T34= (void*)_T8;_T33= _T36->f3;_T9= _T36->f4;_T32= (void*)_T9;_T31= _T36->f5;_T30= _T36->f6;_T2F= _T36->f7;}_TA= _T27.f1;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T36=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TA;_TB= _T27.f1;_TC= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TB;_TD= & _TC->f1;_T2E= (struct Cyc_Core_Opt**)_TD;_TE= _T27.f1;_TF= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TE;_T10= & _TF->f2;_T2D= (void**)_T10;_T11= _T27.f1;_T12= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T11;_T13= & _T12->f3;_T2C= (int*)_T13;_T14= _T27.f1;_T15= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T14;_T16= & _T15->f4;_T2B= (void**)_T16;_T17= _T27.f1;_T18= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T17;_T19= & _T18->f5;_T2A= (const char**)_T19;_T1A= _T27.f1;_T1B= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T1A;_T1C= & _T1B->f6;_T29= (const char**)_T1C;_T1D= _T27.f1;_T1E= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T1D;_T1F= & _T1E->f7;_T28= (intptr_t*)_T1F;}{struct Cyc_Core_Opt*ok=_T35;void*topt=_T34;int id=_T33;void*bv=_T32;const char*name=_T31;const char*pos=_T30;intptr_t of=_T2F;struct Cyc_Core_Opt**okd=(struct Cyc_Core_Opt**)_T2E;void**toptd=(void**)_T2D;int*idd=(int*)_T2C;void**bvd=(void**)_T2B;const char**named=(const char**)_T2A;const char**posd=(const char**)_T29;intptr_t*ofd=(intptr_t*)_T28;_T20= okd;
# 908
*_T20= ok;_T21= toptd;
*_T21= topt;_T22= idd;
*_T22= id;_T23= bvd;
*_T23= bv;_T24= named;
*_T24= name;_T25= posd;
*_T25= pos;_T26= ofd;
*_T26= of;goto _LL0;}_TL132: goto _LL3;_TL130: _LL3: goto _LL0;_LL0:;}}struct _tuple17{struct Cyc___cycFILE*f0;intptr_t f1;};struct _try_env17F{int exit;struct Cyc_List_List**v0;intptr_t**v1;};static void _try_body17F(void*env_void){void*_T0;struct Cyc_Hashtable_Table*_T1;struct _try_env17F*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;void*_T5;void*_T6;enum Cyc_BansheeIf_CvarRecordState*_T7;enum Cyc_BansheeIf_CvarRecordState*_T8;enum Cyc_BansheeIf_CvarRecordState _T9;int _TA;enum Cyc_BansheeIf_CvarRecordState*_TB;struct _try_env17F*_TC;intptr_t**_TD;intptr_t*_TE;_T0= env_void;{struct _try_env17F*env=(struct _try_env17F*)_T0;_T1= 
# 950
_check_null(Cyc_BansheeIf_cvarmap);_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= _T4->hd;_T6= Cyc_Hashtable_lookup(_T1,_T5);{struct _tuple16*_TF=(struct _tuple16*)_T6;void*_T10;struct Cyc_List_List*_T11;void*_T12;{struct _tuple16 _T13=*_TF;_T12= _T13.f0;_T11= _T13.f1;_T7= & _TF->f2;_T10= (enum Cyc_BansheeIf_CvarRecordState*)_T7;}{void*cv=_T12;struct Cyc_List_List*cs=_T11;enum Cyc_BansheeIf_CvarRecordState*state=(enum Cyc_BansheeIf_CvarRecordState*)_T10;_T8= state;_T9= *_T8;_TA= (int)_T9;
if(_TA!=0)goto _TL134;_TB= state;
# 954
*_TB= 1U;_TC= env;_TD= _TC->v1;_TE= *_TD;
*_TE= (intptr_t)1;goto _TL135;_TL134: _TL135:;}}_pop_handler();}}
# 921
static void Cyc_BansheeIf_persist_cvar_entry(void*ig,struct _tuple16*entry,struct _tuple17*env){struct _tuple17*_T0;struct _tuple17*_T1;intptr_t*_T2;struct _tuple16*_T3;struct _tuple16*_T4;enum Cyc_BansheeIf_CvarRecordState*_T5;enum Cyc_BansheeIf_CvarRecordState*_T6;enum Cyc_BansheeIf_CvarRecordState _T7;int _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;enum Cyc_BansheeIf_CvarRecordState*_TB;enum Cyc_BansheeIf_CvarRecordState _TC;int _TD;enum Cyc_BansheeIf_CvarRecordState*_TE;enum Cyc_BansheeIf_CvarRecordState _TF;int _T10;struct Cyc_String_pa_PrintArg_struct _T11;void*_T12;intptr_t _T13;struct Cyc_String_pa_PrintArg_struct _T14;struct _fat_ptr _T15;void*_T16;void*_T17;unsigned _T18;struct Cyc_String_pa_PrintArg_struct _T19;struct _fat_ptr _T1A;void*_T1B;void*_T1C;unsigned _T1D;struct Cyc___cycFILE*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc_List_List*_T21;uintptr_t _T22;struct Cyc_String_pa_PrintArg_struct _T23;struct Cyc_List_List*_T24;void*_T25;intptr_t _T26;struct Cyc___cycFILE*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;uintptr_t _T2C;struct Cyc___cycFILE*_T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct Cyc_List_List*_T30;void*_T31;struct Cyc_List_List*_T32;uintptr_t _T33;void(*_T34)(void*env_void);struct _try_env17F*_T35;int _T36;void*_T37;char**_T38;char*_T39;char*_T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;struct Cyc_List_List*_T3D;struct Cyc_List_List*_T3E;struct Cyc___cycFILE*_T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;enum Cyc_BansheeIf_CvarRecordState*_T42;void*_T43;struct Cyc___cycFILE*_T44;_T0= env;{struct _tuple17 _T45=*_T0;_T44= _T45.f0;_T1= env;_T2= & _T1->f1;_T43= (intptr_t*)_T2;}{struct Cyc___cycFILE*f=_T44;intptr_t*changed=(intptr_t*)_T43;void*_T45;struct Cyc_List_List*_T46;void*_T47;_T3= entry;{struct _tuple16 _T48=*_T3;_T47= _T48.f0;_T46= _T48.f1;_T4= entry;_T5= & _T4->f2;_T45= (enum Cyc_BansheeIf_CvarRecordState*)_T5;}{void*cv=_T47;struct Cyc_List_List*cs=_T46;enum Cyc_BansheeIf_CvarRecordState*state=(enum Cyc_BansheeIf_CvarRecordState*)_T45;_T6= state;_T7= *_T6;_T8= (int)_T7;
# 926
if(_T8==2)goto _TL136;goto _TL137;_TL136: _T9= _tag_fat("*state != PERSIST_INPROCESS",sizeof(char),28U);_TA= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_T9,_TA,926U);_TL137: _TB= state;_TC= *_TB;_TD= (int)_TC;
if(_TD==0)goto _TL13A;else{goto _TL13B;}_TL13B: _TE= state;_TF= *_TE;_T10= (int)_TF;if(_T10==4)goto _TL13A;else{goto _TL138;}
_TL13A: return;_TL138:{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;_T12= cv;_T13= (intptr_t)0;
# 932
({__typeof__(Cyc_BansheeIf_cvar2string(_T12,_T13))_T49=Cyc_BansheeIf_cvar2string(_T12,_T13);_T48.f1= _T49;});_T11= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T11;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;{const char*_T4A=Cyc_BansheeIf_cvarloc(cv);_T16= (void*)_T4A;_T17= (void*)_T4A;_T18= _get_zero_arr_size_char(_T17,1U);_T15= _tag_fat(_T16,sizeof(char),_T18);}_T49.f1= _T15;_T14= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T14;{struct Cyc_String_pa_PrintArg_struct _T4A;_T4A.tag= 0;{const char*_T4B=Cyc_BansheeIf_cvarorigfat(cv);_T1B= (void*)_T4B;_T1C= (void*)_T4B;_T1D= _get_zero_arr_size_char(_T1C,1U);_T1A= _tag_fat(_T1B,sizeof(char),_T1D);}_T4A.f1= _T1A;_T19= _T4A;}{struct Cyc_String_pa_PrintArg_struct _T4A=_T19;void*_T4B[3];_T4B[0]= & _T48;_T4B[1]= & _T49;_T4B[2]= & _T4A;_T1E= f;_T1F= _tag_fat("%s \"%s\", \"%s\" (",sizeof(char),16U);_T20= _tag_fat(_T4B,sizeof(void*),3);Cyc_fprintf(_T1E,_T1F,_T20);}}}
# 936
_TL13F: _T21= cs;_T22= (uintptr_t)_T21;if(_T22)goto _TL13D;else{goto _TL13E;}
# 941
_TL13D:{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;_T24= cs;_T25= _T24->hd;_T26= (intptr_t)0;({__typeof__(Cyc_BansheeIf__constraint2string(_T25,_T26))_T49=Cyc_BansheeIf__constraint2string(_T25,_T26);_T48.f1= _T49;});_T23= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T23;void*_T49[1];_T49[0]= & _T48;_T27= f;_T28= _tag_fat("%s",sizeof(char),3U);_T29= _tag_fat(_T49,sizeof(void*),1);Cyc_fprintf(_T27,_T28,_T29);}_T2A= cs;_T2B= _T2A->tl;_T2C= (uintptr_t)_T2B;
if(!_T2C)goto _TL140;_T2D= f;_T2E= 
_tag_fat(";",sizeof(char),2U);_T2F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2D,_T2E,_T2F);goto _TL141;_TL140: _TL141: _T30= cs;_T31= _T30->hd;{
# 947
struct Cyc_List_List*cvars=Cyc_BansheeIf_cvars_in_constraint(_T31);
_TL145: _T32= cvars;_T33= (uintptr_t)_T32;if(_T33)goto _TL143;else{goto _TL144;}
_TL143:{struct _try_env17F _T48;_T48.exit= 0;_T48.v0= & cvars;_T48.v1= & changed;_T34= _try_body17F;_T35= & _T48;_T36= _cyc_try(_T34,_T35);if(!_T36)goto _TL146;_T37= Cyc_Core_get_exn_thrown();{void*_T49=(void*)_T37;void*_T4A;_T38= (char**)_T49;_T39= *_T38;_T3A= Cyc_Core_Not_found;if(_T39!=_T3A)goto _TL148;_T3B= 
# 959
_tag_fat("Constraint refers to an undeclared Cvar",sizeof(char),40U);_T3C= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3B,_T3C);goto _TL149;_TL148: _T4A= _T49;{void*exn=_T4A;_rethrow(exn);}_TL149:;}goto _TL147;_TL146: _TL147:;}_T3D= cvars;
# 948
cvars= _T3D->tl;goto _TL145;_TL144:;}_T3E= cs;
# 936
cs= _T3E->tl;goto _TL13F;_TL13E: _T3F= f;_T40= 
# 981 "cyclone/library/compiler/bansheeif.cyc"
_tag_fat(")\n",sizeof(char),3U);_T41= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3F,_T40,_T41);_T42= state;
*_T42= 4U;}}}
# 985
static void Cyc_BansheeIf_constrain_locals(void*cvar,struct _tuple16*val){struct _tuple16*_T0;enum Cyc_BansheeIf_CvarRecordState _T1;int _T2;intptr_t _T3;void*_T4;void*_T5;void*_T6;int _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;_T0= val;_T1= _T0->f2;_T2= (int)_T1;
if(_T2==0)goto _TL14A;
return;_TL14A: _T3= 
Cyc_Tcutil_is_cvar_type(cvar);if(!_T3)goto _TL14C;_T4= cvar;_T5= 
Cyc_Absyn_thinconst();_T6= Cyc_BansheeIf_equality_constraint(_T4,_T5);_T7= Cyc_BansheeIf_internal_add_constraint(_T6);if(_T7!=0)goto _TL14E;_T8= 
# 992
_tag_fat("Failed to add a default constraint on a local constraint variable",sizeof(char),66U);_T9= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T8,_T9);goto _TL14F;_TL14E: _TL14F: goto _TL14D;_TL14C: _TL14D:;}static void Cyc_BansheeIf_persist_cvar_entry(void*,struct _tuple16*,struct _tuple17*);static void Cyc_BansheeIf_persist_cvar_entry__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_BansheeIf_persist_cvar_entry(a0,(struct _tuple16*)a1,(struct _tuple17*)a2);}static const struct _CycFn Cyc_BansheeIf_persist_cvar_entry__fn={(void(*)(void))Cyc_BansheeIf_persist_cvar_entry__entry,(void(*)(void))Cyc_BansheeIf_persist_cvar_entry};static void Cyc_BansheeIf_constrain_locals(void*,struct _tuple16*);static void Cyc_BansheeIf_constrain_locals__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_BansheeIf_constrain_locals(a0,(struct _tuple16*)a1);}static const struct _CycFn Cyc_BansheeIf_constrain_locals__fn={(void(*)(void))Cyc_BansheeIf_constrain_locals__entry,(void(*)(void))Cyc_BansheeIf_constrain_locals};
# 996
void Cyc_BansheeIf_persist_cvarmap(struct Cyc___cycFILE*f){struct Cyc_Hashtable_Table*_T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc___cycFILE*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _tuple17*_T7;struct _tuple17*_T8;struct _tuple17*_T9;const struct _CycFn*_TA;struct Cyc_Hashtable_Table*_TB;struct _tuple17*_TC;void*_TD;struct _tuple17*_TE;intptr_t _TF;const struct _CycFn*_T10;struct Cyc_Hashtable_Table*_T11;
Cyc_BansheeIf_discharge_implications();_T0= Cyc_BansheeIf_cvarmap;_T1= (int)_T0;
if(_T1==0)goto _TL150;goto _TL151;_TL150: _T2= _tag_fat("cvarmap != 0",sizeof(char),13U);_T3= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_T2,_T3,998U);_TL151: _T4= f;_T5= 
_tag_fat("# 1 \"cvars\"\n",sizeof(char),13U);_T6= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4,_T5,_T6);{
struct _tuple17*env;env= _cycalloc(sizeof(struct _tuple17));_T7= env;_T7->f0= f;_T8= env;_T8->f1= (intptr_t)0;
# 1002
_TL152: _T9= env;_T9->f1= (intptr_t)0;_TA= & Cyc_BansheeIf_persist_cvar_entry__fn;_TB= 
_check_null(Cyc_BansheeIf_cvarmap);_TC= env;_TD= (void*)_TC;Cyc_Hashtable_iter_c(_TA,_TB,_TD);_TE= env;_TF= _TE->f1;
# 1001
if(_TF)goto _TL152;else{goto _TL153;}_TL153: _T10= & Cyc_BansheeIf_constrain_locals__fn;_T11= 
# 1006
_check_null(Cyc_BansheeIf_cvarmap);Cyc_Hashtable_iter(_T10,_T11);}}static int Cyc_BansheeIf_constraint_cmp(void*,void*);static int Cyc_BansheeIf_constraint_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_BansheeIf_constraint_cmp(a0,a1);}static const struct _CycFn Cyc_BansheeIf_constraint_cmp__fn={(void(*)(void))Cyc_BansheeIf_constraint_cmp__entry,(void(*)(void))Cyc_BansheeIf_constraint_cmp};struct _try_env18F{int exit;struct Cyc_List_List**v0;intptr_t*v1;void**v2;};static void _try_body18F(void*env_void){void*_T0;struct Cyc_Hashtable_Table*_T1;struct _try_env18F*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;void*_T5;void*_T6;struct Cyc_List_List**_T7;struct _try_env18F*_T8;intptr_t*_T9;struct Cyc_List_List**_TA;const struct _CycFn*_TB;struct Cyc_List_List**_TC;struct Cyc_List_List*_TD;struct _try_env18F*_TE;void**_TF;void*_T10;_T0= env_void;{struct _try_env18F*env=(struct _try_env18F*)_T0;_T1= 
# 1016
_check_null(Cyc_BansheeIf_cvarmap);_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= _T4->hd;_T6= Cyc_Hashtable_lookup(_T1,_T5);{struct _tuple16*_T11=(struct _tuple16*)_T6;void*_T12;{struct _tuple16 _T13=*_T11;_T7= & _T11->f1;_T12= (struct Cyc_List_List**)_T7;}{struct Cyc_List_List**constr=(struct Cyc_List_List**)_T12;_T8= env;_T9= _T8->v1;
*_T9= (intptr_t)1;_TA= constr;_TB= & Cyc_BansheeIf_constraint_cmp__fn;_TC= constr;_TD= *_TC;_TE= env;_TF= _TE->v2;_T10= *_TF;
({__typeof__(Cyc_List_delete_cmp(_TB,_TD,_T10))_T13=Cyc_List_delete_cmp(_TB,_TD,_T10);*_TA= _T13;});}}_pop_handler();}}
# 1009
static void Cyc_BansheeIf_remove_constraint(void*c){struct Cyc_List_List*_T0;uintptr_t _T1;void(*_T2)(void*env_void);struct _try_env18F*_T3;int _T4;void*_T5;char**_T6;char*_T7;char*_T8;intptr_t _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_List_List*_TC;
struct Cyc_List_List*cvars=Cyc_BansheeIf_cvars_in_constraint(c);
intptr_t tabOk=(intptr_t)0;
# 1013
_TL157: _T0= cvars;_T1= (uintptr_t)_T0;if(_T1)goto _TL155;else{goto _TL156;}
_TL155: tabOk= (intptr_t)0;{struct _try_env18F _TD;_TD.exit= 0;_TD.v0= & cvars;_TD.v1= & tabOk;_TD.v2= & c;_T2= _try_body18F;_T3= & _TD;_T4= _cyc_try(_T2,_T3);if(!_T4)goto _TL158;_T5= Cyc_Core_get_exn_thrown();{void*_TE=(void*)_T5;void*_TF;_T6= (char**)_TE;_T7= *_T6;_T8= Cyc_Core_Not_found;if(_T7!=_T8)goto _TL15A;_T9= tabOk;
# 1022
if(_T9)goto _TL15C;else{goto _TL15E;}
_TL15E: _TA= _tag_fat("remove_constraint: Constraint refers to an undeclared Cvar",sizeof(char),59U);_TB= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TA,_TB);goto _TL15D;_TL15C: _TL15D: goto _LL3;_TL15A: _TF= _TE;{void*exn=_TF;_rethrow(exn);}_LL3:;}goto _TL159;_TL158: _TL159:;}_TC= cvars;
# 1013
cvars= _TC->tl;goto _TL157;_TL156:;}struct _try_env197{int exit;void**v0;};static void _try_body197(void*env_void){void*_T0;struct Cyc_Hashtable_Table*_T1;struct _try_env197*_T2;void**_T3;void*_T4;void*_T5;struct Cyc_List_List**_T6;struct Cyc_List_List**_T7;struct Cyc_List_List**_T8;struct Cyc_List_List*_T9;uintptr_t _TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List*_TD;_T0= env_void;{struct _try_env197*env=(struct _try_env197*)_T0;_T1= Cyc_BansheeIf_cvarmap;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= Cyc_Hashtable_lookup(_T1,_T4);{
# 1032
struct _tuple16*_TE=(struct _tuple16*)_T5;void*_TF;{struct _tuple16 _T10=*_TE;_T6= & _TE->f1;_TF= (struct Cyc_List_List**)_T6;}{struct Cyc_List_List**constr=(struct Cyc_List_List**)_TF;_T7= constr;{
struct Cyc_List_List*l=*_T7;_T8= constr;
*_T8= 0;
_TL162: _T9= l;_TA= (uintptr_t)_T9;if(_TA)goto _TL160;else{goto _TL161;}
_TL160: _TB= l;_TC= _TB->hd;Cyc_BansheeIf_remove_constraint(_TC);_TD= l;
# 1035
l= _TD->tl;goto _TL162;_TL161:;}}}_pop_handler();}}
# 1029
void Cyc_BansheeIf_reset_local_cvar(void*cvar){struct Cyc_Hashtable_Table*_T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;void(*_T4)(void*env_void);struct _try_env197*_T5;int _T6;void*_T7;char**_T8;char*_T9;char*_TA;struct Cyc_Hashtable_Table*_TB;void*_TC;struct _tuple16*_TD;void*_TE;_T0= Cyc_BansheeIf_cvarmap;_T1= (int)_T0;
if(_T1==0)goto _TL163;goto _TL164;_TL163: _T2= _tag_fat("cvarmap != 0",sizeof(char),13U);_T3= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_T2,_T3,1030U);_TL164: {struct _try_env197 _TF;_TF.exit= 0;_TF.v0= & cvar;_T4= _try_body197;_T5= & _TF;_T6= _cyc_try(_T4,_T5);if(!_T6)goto _TL165;_T7= Cyc_Core_get_exn_thrown();{void*_T10=(void*)_T7;void*_T11;_T8= (char**)_T10;_T9= *_T8;_TA= Cyc_Core_Not_found;if(_T9!=_TA)goto _TL167;_TB= 
# 1039
_check_null(Cyc_BansheeIf_cvarmap);_TC= cvar;{struct _tuple16*_T12=_cycalloc(sizeof(struct _tuple16));_T12->f0= cvar;_T12->f1= 0;_T12->f2= 0U;_TD= (struct _tuple16*)_T12;}_TE= (void*)_TD;Cyc_Hashtable_insert(_TB,_TC,_TE);goto _LL3;_TL167: _T11= _T10;{void*exn=_T11;_rethrow(exn);}_LL3:;}goto _TL166;_TL165: _TL166:;}}struct _try_env1A9{int exit;void**v0;};static void _try_body1A9(void*env_void){void*_T0;struct Cyc_Hashtable_Table*_T1;struct _try_env1A9*_T2;void**_T3;void*_T4;void*_T5;enum Cyc_BansheeIf_CvarRecordState _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;intptr_t _T9;void*_TA;struct _try_env1A9*_TB;void**_TC;void*_TD;_T0= env_void;{struct _try_env1A9*env=(struct _try_env1A9*)_T0;_T1= Cyc_BansheeIf_cvarmap;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= Cyc_Hashtable_lookup(_T1,_T4);{
# 1053
struct _tuple16*_TE=(struct _tuple16*)_T5;enum Cyc_BansheeIf_CvarRecordState _TF;struct Cyc_List_List*_T10;void*_T11;{struct _tuple16 _T12=*_TE;_T11= _T12.f0;_T10= _T12.f1;_TF= _T12.f2;}{void*cv=_T11;struct Cyc_List_List*constr=_T10;enum Cyc_BansheeIf_CvarRecordState p=_TF;_T6= p;
if(!_T6)goto _TL169;goto _TL16A;_TL169: _T7= _tag_fat("p",sizeof(char),2U);_T8= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_T7,_T8,1054U);_TL16A: _T9= Cyc_Flags_resolve;
if(!_T9)goto _TL16B;
# 1063
Cyc_BansheeIf_reintroduce_cvar(cv);goto _TL16C;_TL16B: _TL16C: _TA= cv;_TB= env;_TC= _TB->v0;_TD= *_TC;
# 1065
Cyc_BansheeIf_copy_cvar_fields(_TA,_TD);}}_pop_handler();}}
# 1048
void Cyc_BansheeIf_register_toplevel_cvar(void*cvar){struct Cyc_Hashtable_Table*_T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T9;void**_TA;void*_TB;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TC;void**_TD;void(*_TE)(void*env_void);struct _try_env1A9*_TF;int _T10;void*_T11;char**_T12;char*_T13;char*_T14;struct Cyc_Hashtable_Table*_T15;void*_T16;struct _tuple16*_T17;void*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;_T0= Cyc_BansheeIf_cvarmap;_T1= (int)_T0;
if(_T1==0)goto _TL16D;goto _TL16E;_TL16D: _T2= _tag_fat("cvarmap != 0",sizeof(char),13U);_T3= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_T2,_T3,1049U);_TL16E: {const char*_T1B;void*_T1C;int _T1D;void*_T1E;struct Cyc_Core_Opt*_T1F;_T4= cvar;_T5= (int*)_T4;_T6= *_T5;if(_T6!=3)goto _TL16F;_T7= cvar;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T20=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T7;_T1F= _T20->f1;_T8= cvar;_T9= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T8;_TA= & _T9->f2;_T1E= (void**)_TA;_T1D= _T20->f3;_TB= cvar;_TC= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TB;_TD= & _TC->f4;_T1C= (void**)_TD;_T1B= _T20->f5;}{struct Cyc_Core_Opt*ok=_T1F;void**topt=(void**)_T1E;int id=_T1D;void**bv=(void**)_T1C;const char*name=_T1B;{struct _try_env1A9 _T20;_T20.exit= 0;_T20.v0= & cvar;_TE= _try_body1A9;_TF= & _T20;_T10= _cyc_try(_TE,_TF);if(!_T10)goto _TL171;_T11= Cyc_Core_get_exn_thrown();{void*_T21=(void*)_T11;void*_T22;_T12= (char**)_T21;_T13= *_T12;_T14= Cyc_Core_Not_found;if(_T13!=_T14)goto _TL173;
# 1068
Cyc_BansheeIf_add_variable(cvar);_T15= 
# 1070
_check_null(Cyc_BansheeIf_cvarmap);_T16= cvar;{struct _tuple16*_T23=_cycalloc(sizeof(struct _tuple16));_T23->f0= cvar;_T23->f1= 0;_T23->f2= 1U;_T17= (struct _tuple16*)_T23;}_T18= (void*)_T17;Cyc_Hashtable_insert(_T15,_T16,_T18);goto _LL8;_TL173: _T22= _T21;{void*exn=_T22;_rethrow(exn);}_LL8:;}goto _TL172;_TL171: _TL172:;}goto _LL0;}_TL16F: _T19= 
# 1075
_tag_fat("expected cvar only",sizeof(char),19U);_T1A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T19,_T1A);_LL0:;}}
# 1079
static void Cyc_BansheeIf_default_unconstrained_cvar(void*cv,struct _tuple16*entry,void*def){struct _tuple16*_T0;enum Cyc_BansheeIf_CvarRecordState _T1;int _T2;intptr_t _T3;void*_T4;int _T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct Cyc_Warn_Typ_Warn_Warg_struct _T7;uintptr_t _T8;struct _fat_ptr _T9;_T0= entry;_T1= _T0->f2;_T2= (int)_T1;
# 1082
if(_T2!=3)goto _TL175;_T3= 
Cyc_Tcutil_is_cvar_type(cv);if(!_T3)goto _TL177;_T4= 
Cyc_BansheeIf_equality_constraint(cv,def);_T5= Cyc_BansheeIf_internal_add_constraint(_T4);if(_T5!=0)goto _TL179;{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
({__typeof__(_tag_fat("Resolution failed while applying default to Cvar: ",sizeof(char),51U))_TB=_tag_fat("Resolution failed while applying default to Cvar: ",sizeof(char),51U);_TA.f1= _TB;});_T6= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T6;{struct Cyc_Warn_Typ_Warn_Warg_struct _TB;_TB.tag= 2;_TB.f1= cv;_T7= _TB;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TB=_T7;void*_TC[2];_TC[0]= & _TA;_TC[1]= & _TB;_T8= (uintptr_t)0U;_T9= _tag_fat(_TC,sizeof(void*),2);Cyc_Warn_err2(_T8,_T9);}}goto _TL17A;_TL179: _TL17A: goto _TL178;_TL177: _TL178: goto _TL176;_TL175: _TL176:;}static void Cyc_BansheeIf_default_unconstrained_cvar(void*,struct _tuple16*,void*);static void Cyc_BansheeIf_default_unconstrained_cvar__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_BansheeIf_default_unconstrained_cvar(a0,(struct _tuple16*)a1,a2);}static const struct _CycFn Cyc_BansheeIf_default_unconstrained_cvar__fn={(void(*)(void))Cyc_BansheeIf_default_unconstrained_cvar__entry,(void(*)(void))Cyc_BansheeIf_default_unconstrained_cvar};
# 1088
void Cyc_BansheeIf_resolve_or_default(void*def){int _T0;const struct _CycFn*_T1;struct Cyc_Hashtable_Table*_T2;void*_T3;_T0= 
Cyc_BansheeIf_discharge_implications();if(!_T0)goto _TL17B;
return;_TL17B: _T1= & Cyc_BansheeIf_default_unconstrained_cvar__fn;_T2= 
_check_null(Cyc_BansheeIf_cvarmap);_T3= def;Cyc_Hashtable_iter_c(_T1,_T2,_T3);
Cyc_BansheeIf_discharge_implications();}struct _tuple18{void*f0;struct Cyc_List_List*f1;};
# 1098
void Cyc_BansheeIf_init_toplevel_cvars(struct Cyc_List_List*assoc){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Hashtable_Table*_T4;void*_T5;struct _tuple16*_T6;void*_T7;struct Cyc_List_List*_T8;
Cyc_BansheeIf_init_map();
_TL180: _T0= assoc;_T1= (uintptr_t)_T0;if(_T1)goto _TL17E;else{goto _TL17F;}
_TL17E: _T2= assoc;_T3= _T2->hd;{struct _tuple18*_T9=(struct _tuple18*)_T3;struct Cyc_List_List*_TA;void*_TB;{struct _tuple18 _TC=*_T9;_TB= _TC.f0;_TA= _TC.f1;}{void*cvar=_TB;struct Cyc_List_List*lc=_TA;_T4= 
# 1104
_check_null(Cyc_BansheeIf_cvarmap);_T5= cvar;{struct _tuple16*_TC=_cycalloc(sizeof(struct _tuple16));_TC->f0= cvar;_TC->f1= lc;_TC->f2= 1U;_T6= (struct _tuple16*)_TC;}_T7= (void*)_T6;Cyc_Hashtable_insert(_T4,_T5,_T7);}}_T8= assoc;
# 1100
assoc= _T8->tl;goto _TL180;_TL17F:;}
# 1108
int Cyc_BansheeIf_add_all_constraints(struct Cyc_List_List*g){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List*_T4;uintptr_t _T5;struct Cyc_List_List*_T6;void*_T7;int _T8;int _T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;int _TC;int _TD;
_TL184: _T0= g;_T1= (uintptr_t)_T0;if(_T1)goto _TL182;else{goto _TL183;}
_TL182: _T2= g;_T3= _T2->hd;{struct _tuple18*_TE=(struct _tuple18*)_T3;struct Cyc_List_List*_TF;{struct _tuple18 _T10=*_TE;_TF= _T10.f1;}{struct Cyc_List_List*c=_TF;
_TL188: _T4= c;_T5= (uintptr_t)_T4;if(_T5)goto _TL186;else{goto _TL187;}
_TL186: _T6= c;_T7= _T6->hd;_T8= Cyc_BansheeIf_internal_add_constraint(_T7);if(_T8!=0)goto _TL189;_T9= - 1;
return _T9;_TL189: _TA= c;
# 1111
c= _TA->tl;goto _TL188;_TL187:;}}_TB= g;
# 1109
g= _TB->tl;goto _TL184;_TL183: _TC= 
# 1115
Cyc_BansheeIf_discharge_implications();if(_TC!=0)goto _TL18B;_TD= - 1;
return _TD;_TL18B:
 return 0;}
# 1120
static void Cyc_BansheeIf_print_cvar(void*c){struct Cyc_String_pa_PrintArg_struct _T0;void*_T1;intptr_t _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;{struct Cyc_String_pa_PrintArg_struct _T6;_T6.tag= 0;_T1= c;_T2= (intptr_t)0;({__typeof__(Cyc_BansheeIf_cvar2string(_T1,_T2))_T7=Cyc_BansheeIf_cvar2string(_T1,_T2);_T6.f1= _T7;});_T0= _T6;}{struct Cyc_String_pa_PrintArg_struct _T6=_T0;void*_T7[1];_T7[0]= & _T6;_T3= Cyc_stderr;_T4= _tag_fat("%s",sizeof(char),3U);_T5= _tag_fat(_T7,sizeof(void*),1);Cyc_fprintf(_T3,_T4,_T5);}}
# 1122
static void Cyc_BansheeIf_print_cvarmapval(struct _tuple16*val){struct _tuple16*_T0;struct Cyc_List_List*_T1;uintptr_t _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;_T0= val;{
struct Cyc_List_List*l=_T0->f1;_TL190: _T1= l;_T2= (uintptr_t)_T1;if(_T2)goto _TL18E;else{goto _TL18F;}
_TL18E:{struct Cyc_String_pa_PrintArg_struct _TA;_TA.tag= 0;_T4= l;_T5= _T4->hd;({__typeof__(Cyc_BansheeIf_constraint2string(_T5))_TB=Cyc_BansheeIf_constraint2string(_T5);_TA.f1= _TB;});_T3= _TA;}{struct Cyc_String_pa_PrintArg_struct _TA=_T3;void*_TB[1];_TB[0]= & _TA;_T6= Cyc_stderr;_T7= _tag_fat("%s, ",sizeof(char),5U);_T8= _tag_fat(_TB,sizeof(void*),1);Cyc_fprintf(_T6,_T7,_T8);}_T9= l;
# 1123
l= _T9->tl;goto _TL190;_TL18F:;}}static void Cyc_BansheeIf_print_cvar(void*);static void Cyc_BansheeIf_print_cvar__entry(const struct _CycFn*self,void*a0){Cyc_BansheeIf_print_cvar(a0);}static const struct _CycFn Cyc_BansheeIf_print_cvar__fn={(void(*)(void))Cyc_BansheeIf_print_cvar__entry,(void(*)(void))Cyc_BansheeIf_print_cvar};static void Cyc_BansheeIf_print_cvarmapval(struct _tuple16*);static void Cyc_BansheeIf_print_cvarmapval__entry(const struct _CycFn*self,void*a0){Cyc_BansheeIf_print_cvarmapval((struct _tuple16*)a0);}static const struct _CycFn Cyc_BansheeIf_print_cvarmapval__fn={(void(*)(void))Cyc_BansheeIf_print_cvarmapval__entry,(void(*)(void))Cyc_BansheeIf_print_cvarmapval};
# 1127
static void Cyc_BansheeIf_dump_cvarmap (void){struct Cyc_Hashtable_Table*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Hashtable_Table*_T4;const struct _CycFn*_T5;const struct _CycFn*_T6;_T0= Cyc_BansheeIf_cvarmap;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL191;goto _TL192;_TL191: _T2= _tag_fat("cvarmap",sizeof(char),8U);_T3= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_T2,_T3,1128U);_TL192: _T4= Cyc_BansheeIf_cvarmap;_T5= & Cyc_BansheeIf_print_cvar__fn;_T6= & Cyc_BansheeIf_print_cvarmapval__fn;
Cyc_Hashtable_print_table_map(_T4,_T5,_T6);}
# 1132
static void Cyc_BansheeIf_flush_one_variable(void*cvar,struct _tuple16*val){struct _tuple16*_T0;struct Cyc_List_List*_T1;uintptr_t _T2;struct Cyc_List_List*_T3;void*_T4;int _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;_T0= val;{struct _tuple16 _TA=*_T0;_T9= _TA.f1;}{struct Cyc_List_List*l=_T9;
# 1135
_TL196: _T1= l;_T2= (uintptr_t)_T1;if(_T2)goto _TL194;else{goto _TL195;}
_TL194: _T3= l;_T4= _T3->hd;_T5= Cyc_BansheeIf_internal_add_constraint(_T4);if(_T5!=0)goto _TL197;_T6= 
_tag_fat("Inconsistent constraint graph while flushing",sizeof(char),45U);_T7= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T6,_T7);goto _TL198;_TL197: _TL198: _T8= l;
# 1135
l= _T8->tl;goto _TL196;_TL195:;}}static void Cyc_BansheeIf_flush_one_variable(void*,struct _tuple16*);static void Cyc_BansheeIf_flush_one_variable__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_BansheeIf_flush_one_variable(a0,(struct _tuple16*)a1);}static const struct _CycFn Cyc_BansheeIf_flush_one_variable__fn={(void(*)(void))Cyc_BansheeIf_flush_one_variable__entry,(void(*)(void))Cyc_BansheeIf_flush_one_variable};
# 1140
void Cyc_BansheeIf_flush_all_constraints (void){struct Cyc_Hashtable_Table*_T0;uintptr_t _T1;const struct _CycFn*_T2;struct Cyc_Hashtable_Table*_T3;_T0= Cyc_BansheeIf_cvarmap;_T1= (uintptr_t)_T0;
if(_T1)goto _TL199;else{goto _TL19B;}
_TL19B: return;_TL199: _T2= & Cyc_BansheeIf_flush_one_variable__fn;_T3= Cyc_BansheeIf_cvarmap;
Cyc_Hashtable_iter(_T2,_T3);
Cyc_BansheeIf_discharge_implications();}
# 1152
void Cyc_cycinf_test (void){struct Cyc_Core_Opt*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Core_Opt*_T5;uintptr_t _T6;void*_T7;uintptr_t _T8;void*_T9;struct Cyc_String_pa_PrintArg_struct _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc_String_pa_PrintArg_struct _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct Cyc_String_pa_PrintArg_struct _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;intptr_t _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc_String_pa_PrintArg_struct _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_String_pa_PrintArg_struct _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc_String_pa_PrintArg_struct _T21;struct _fat_ptr _T22;struct _fat_ptr _T23;
Cyc_BansheeIf_banshee_init();_T0= & Cyc_Kinds_ptrbko;_T1= (struct Cyc_Core_Opt*)_T0;{
void*t1=Cyc_Absyn_cvar_type(_T1);_T2= & Cyc_Kinds_ptrbko;_T3= (struct Cyc_Core_Opt*)_T2;{
void*t2=Cyc_Absyn_cvar_type(_T3);_T4= & Cyc_Kinds_ptrbko;_T5= (struct Cyc_Core_Opt*)_T4;{
void*t3=Cyc_Absyn_cvar_type(_T5);
# 1158
Cyc_BansheeIf_add_variable(t1);
Cyc_BansheeIf_add_variable(t2);
Cyc_BansheeIf_add_variable(t3);{
# 1162
void*fat=Cyc_Absyn_fatconst();
void*thin=Cyc_Absyn_thinconst();
# 1165
void*c1=Cyc_BansheeIf_equality_constraint(fat,t1);
void*c2=Cyc_BansheeIf_equality_constraint(thin,t1);_T6= (uintptr_t)0U;_T7= c1;
Cyc_BansheeIf_add_constraint(_T6,_T7);_T8= (uintptr_t)0U;_T9= c2;
Cyc_BansheeIf_add_constraint(_T8,_T9);
# 1178 "cyclone/library/compiler/bansheeif.cyc"
cycinf_print_graph(Cyc_stdout);{struct Cyc_String_pa_PrintArg_struct _T24;_T24.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t1))_T25=Cyc_Absynpp_typ2string(t1);_T24.f1= _T25;});_TA= _T24;}{struct Cyc_String_pa_PrintArg_struct _T24=_TA;void*_T25[1];_T25[0]= & _T24;_TB= _tag_fat("Type t1 prior to resolution :: %s\n",sizeof(char),35U);_TC= _tag_fat(_T25,sizeof(void*),1);Cyc_printf(_TB,_TC);}{struct Cyc_String_pa_PrintArg_struct _T24;_T24.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t2))_T25=Cyc_Absynpp_typ2string(t2);_T24.f1= _T25;});_TD= _T24;}{struct Cyc_String_pa_PrintArg_struct _T24=_TD;void*_T25[1];_T25[0]= & _T24;_TE= _tag_fat("Type t2 prior to resolution :: %s\n",sizeof(char),35U);_TF= _tag_fat(_T25,sizeof(void*),1);Cyc_printf(_TE,_TF);}{struct Cyc_String_pa_PrintArg_struct _T24;_T24.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t3))_T25=Cyc_Absynpp_typ2string(t3);_T24.f1= _T25;});_T10= _T24;}{struct Cyc_String_pa_PrintArg_struct _T24=_T10;void*_T25[1];_T25[0]= & _T24;_T11= _tag_fat("Type t3 prior to resolution :: %s\n",sizeof(char),35U);_T12= _tag_fat(_T25,sizeof(void*),1);Cyc_printf(_T11,_T12);}
# 1183
Cyc_BansheeIf_resolve(t1);_T13= 
Cyc_BansheeIf_resolve(t2);if(!_T13)goto _TL19C;_T14= 
_tag_fat("resolve of t2 returned true!\n",sizeof(char),30U);_T15= _tag_fat(0U,sizeof(void*),0);Cyc_printf(_T14,_T15);goto _TL19D;
# 1187
_TL19C: _T16= _tag_fat("resolve of t2 returned false!\n",sizeof(char),31U);_T17= _tag_fat(0U,sizeof(void*),0);Cyc_printf(_T16,_T17);_TL19D:{struct Cyc_String_pa_PrintArg_struct _T24;_T24.tag= 0;
# 1189
({__typeof__(Cyc_Absynpp_typ2string(t1))_T25=Cyc_Absynpp_typ2string(t1);_T24.f1= _T25;});_T18= _T24;}{struct Cyc_String_pa_PrintArg_struct _T24=_T18;void*_T25[1];_T25[0]= & _T24;_T19= _tag_fat("Type t1 after resolution :: %s\n",sizeof(char),32U);_T1A= _tag_fat(_T25,sizeof(void*),1);Cyc_printf(_T19,_T1A);}{struct Cyc_String_pa_PrintArg_struct _T24;_T24.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t2))_T25=Cyc_Absynpp_typ2string(t2);_T24.f1= _T25;});_T1B= _T24;}{struct Cyc_String_pa_PrintArg_struct _T24=_T1B;void*_T25[1];_T25[0]= & _T24;_T1C= _tag_fat("Type t2 after resolution :: %s\n",sizeof(char),32U);_T1D= _tag_fat(_T25,sizeof(void*),1);Cyc_printf(_T1C,_T1D);}{struct Cyc_String_pa_PrintArg_struct _T24;_T24.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t3))_T25=Cyc_Absynpp_typ2string(t3);_T24.f1= _T25;});_T1E= _T24;}{struct Cyc_String_pa_PrintArg_struct _T24=_T1E;void*_T25[1];_T25[0]= & _T24;_T1F= _tag_fat("Type t3 after resolution :: %s\n",sizeof(char),32U);_T20= _tag_fat(_T25,sizeof(void*),1);Cyc_printf(_T1F,_T20);}
# 1193
Cyc_BansheeIf_discharge_implications();
# 1195
Cyc_BansheeIf_resolve(t3);{struct Cyc_String_pa_PrintArg_struct _T24;_T24.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t3))_T25=Cyc_Absynpp_typ2string(t3);_T24.f1= _T25;});_T21= _T24;}{struct Cyc_String_pa_PrintArg_struct _T24=_T21;void*_T25[1];_T25[0]= & _T24;_T22= _tag_fat("Type t3 after discharge:: %s\n",sizeof(char),30U);_T23= _tag_fat(_T25,sizeof(void*),1);Cyc_printf(_T22,_T23);}
cycinf_print_graph(Cyc_stdout);
Cyc_Warn_flush_warnings();}}}}}
