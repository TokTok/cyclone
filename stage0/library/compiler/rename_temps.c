#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple0*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1051 "cyclone/library/compiler/absyn.h"
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1059
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
# 1356
struct _tuple0*Cyc_Absyn_binding2qvar(void*);
# 1362
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 69 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};
# 62 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 108
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};
# 82 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos2(struct _fat_ptr);struct Cyc_RenameTemps_Env{struct Cyc_Dict_Dict d;int next_num;};
# 36 "cyclone/library/compiler/rename_temps.cyc"
static intptr_t Cyc_RenameTemps_is_temp_var(struct _tuple0*qv){struct _tuple0*_T0;struct _tuple0 _T1;struct _fat_ptr*_T2;int _T3;struct _fat_ptr _T4;unsigned _T5;struct _fat_ptr _T6;unsigned char*_T7;const char*_T8;const char*_T9;char _TA;int _TB;struct _fat_ptr _TC;unsigned char*_TD;const char*_TE;char _TF;int _T10;struct _fat_ptr _T11;unsigned char*_T12;const char*_T13;char _T14;int _T15;struct _fat_ptr _T16;unsigned char*_T17;const char*_T18;char _T19;int _T1A;intptr_t _T1B;_T0= qv;_T1= *_T0;_T2= _T1.f1;{
struct _fat_ptr v=*_T2;_T4= v;_T5= 
_get_fat_size(_T4,sizeof(char));if(_T5 <= 4U)goto _TL0;_T6= v;_T7= _T6.curr;_T8= (const char*)_T7;_T9= _check_null(_T8);_TA= _T9[0];_TB= (int)_TA;if(_TB!=95)goto _TL0;_TC= v;_TD= _TC.curr;_TE= (const char*)_TD;_TF= _TE[1];_T10= (int)_TF;if(_T10!=116)goto _TL0;_T11= v;_T12= _T11.curr;_T13= (const char*)_T12;_T14= _T13[2];_T15= (int)_T14;if(_T15!=109)goto _TL0;_T16= v;_T17= _T16.curr;_T18= (const char*)_T17;_T19= _T18[3];_T1A= (int)_T19;_T3= _T1A==112;goto _TL1;_TL0: _T3= 0;_TL1: _T1B= (intptr_t)_T3;return _T1B;}}
# 40
static void*Cyc_RenameTemps_toplevel_temp_var(int i){struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T0;struct _tuple0*_T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;struct Cyc_Int_pa_PrintArg_struct _T4;int _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;void*_T8;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T9=_cycalloc(sizeof(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct));_T9->tag= 0;{struct _tuple0*_TA=_cycalloc(sizeof(struct _tuple0));
({__typeof__(Cyc_Absyn_Loc_n())_TB=Cyc_Absyn_Loc_n();_TA->f0= _TB;});{struct _fat_ptr*_TB=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _TC;_TC.tag= 1;_T5= i;_TC.f1= (unsigned)_T5;_T4= _TC;}{struct Cyc_Int_pa_PrintArg_struct _TC=_T4;void*_TD[1];_TD[0]= & _TC;_T6= _tag_fat("_TmpG%X",sizeof(char),8U);_T7= _tag_fat(_TD,sizeof(void*),1);_T3= Cyc_aprintf(_T6,_T7);}*_TB= _T3;_T2= (struct _fat_ptr*)_TB;}_TA->f1= _T2;_T1= (struct _tuple0*)_TA;}_T9->f1= _T1;_T0= (struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T9;}_T8= (void*)_T0;return _T8;}
# 43
static void*Cyc_RenameTemps_local_temp_var(int i){void**_T0;int _T1;char*_T2;void**_T3;void*_T4;void**_T5;int _T6;struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T7;struct _tuple0*_T8;struct _fat_ptr*_T9;struct _fat_ptr _TA;struct Cyc_Int_pa_PrintArg_struct _TB;int _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;void**_TF;int _T10;void*_T11;void*_T12;struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T13;struct _tuple0*_T14;struct _fat_ptr*_T15;struct _fat_ptr _T16;struct Cyc_Int_pa_PrintArg_struct _T17;int _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;void*_T1B;
static void*memo_arr[256U]={};
if(i >= 256)goto _TL2;_T0= memo_arr;_T1= i;_T2= _check_known_subscript_notnull(_T0,256U,sizeof(void*),_T1);_T3= (void**)_T2;_T4= *_T3;
if(_T4!=0)goto _TL4;_T5= memo_arr;_T6= i;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T1C=_cycalloc(sizeof(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct));_T1C->tag= 0;{struct _tuple0*_T1D=_cycalloc(sizeof(struct _tuple0));
({__typeof__(Cyc_Absyn_Loc_n())_T1E=Cyc_Absyn_Loc_n();_T1D->f0= _T1E;});{struct _fat_ptr*_T1E=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T1F;_T1F.tag= 1;_TC= i;_T1F.f1= (unsigned)_TC;_TB= _T1F;}{struct Cyc_Int_pa_PrintArg_struct _T1F=_TB;void*_T20[1];_T20[0]= & _T1F;_TD= _tag_fat("_T%X",sizeof(char),5U);_TE= _tag_fat(_T20,sizeof(void*),1);_TA= Cyc_aprintf(_TD,_TE);}*_T1E= _TA;_T9= (struct _fat_ptr*)_T1E;}_T1D->f1= _T9;_T8= (struct _tuple0*)_T1D;}_T1C->f1= _T8;_T7= (struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T1C;}_T5[_T6]= (void*)_T7;goto _TL5;_TL4: _TL5: _TF= memo_arr;_T10= i;_T11= _TF[_T10];_T12= 
_check_null(_T11);return _T12;_TL2:{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T1C=_cycalloc(sizeof(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct));_T1C->tag= 0;{struct _tuple0*_T1D=_cycalloc(sizeof(struct _tuple0));
# 50
({__typeof__(Cyc_Absyn_Loc_n())_T1E=Cyc_Absyn_Loc_n();_T1D->f0= _T1E;});{struct _fat_ptr*_T1E=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T1F;_T1F.tag= 1;_T18= i;_T1F.f1= (unsigned)_T18;_T17= _T1F;}{struct Cyc_Int_pa_PrintArg_struct _T1F=_T17;void*_T20[1];_T20[0]= & _T1F;_T19= _tag_fat("_T%X",sizeof(char),5U);_T1A= _tag_fat(_T20,sizeof(void*),1);_T16= Cyc_aprintf(_T19,_T1A);}*_T1E= _T16;_T15= (struct _fat_ptr*)_T1E;}_T1D->f1= _T15;_T14= (struct _tuple0*)_T1D;}_T1C->f1= _T14;_T13= (struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T1C;}_T1B= (void*)_T13;return _T1B;}
# 53
static void Cyc_RenameTemps_rename_exp(struct Cyc_RenameTemps_Env*,struct Cyc_Absyn_Exp*);
static void Cyc_RenameTemps_rename_stmt(struct Cyc_RenameTemps_Env*,struct Cyc_Absyn_Stmt*);struct _try_envF{int exit;void***v0;struct Cyc_RenameTemps_Env**v1;struct _tuple0**v2;};static void _try_bodyF(void*env_void){void*_T0;struct _try_envF*_T1;void***_T2;void**_T3;struct _try_envF*_T4;struct Cyc_RenameTemps_Env**_T5;struct Cyc_RenameTemps_Env*_T6;struct Cyc_Dict_Dict _T7;struct _try_envF*_T8;struct _tuple0**_T9;struct _tuple0*_TA;void*_TB;_T0= env_void;{struct _try_envF*env=(struct _try_envF*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= _T6->d;_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= (void*)_TA;
# 61
({__typeof__(Cyc_Dict_lookup(_T7,_TB))_TC=Cyc_Dict_lookup(_T7,_TB);*_T3= _TC;});_pop_handler();}}
# 55
static intptr_t Cyc_RenameTemps_rename_visit_f1(struct Cyc_RenameTemps_Env*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void**_T4;void**_T5;void*_T6;intptr_t _T7;void(*_T8)(void*env_void);struct _try_envF*_T9;int _TA;void*_TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc___cycFILE*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;intptr_t _T10;intptr_t _T11;_T0= e;{
void*_T12=_T0->r;void*_T13;_T1= (int*)_T12;_T2= *_T1;if(_T2!=1)goto _TL6;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T14=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T12;_T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T12;_T4= & _T3->f1;_T13= (void**)_T4;}{void**b=(void**)_T13;_T5= b;_T6= *_T5;{
# 58
struct _tuple0*qv=Cyc_Absyn_binding2qvar(_T6);_T7= 
Cyc_RenameTemps_is_temp_var(qv);if(!_T7)goto _TL8;{struct _try_envF _T14;_T14.exit= 0;_T14.v0= & b;_T14.v1= & env;_T14.v2= & qv;_T8= _try_bodyF;_T9= & _T14;_TA= _cyc_try(_T8,_T9);if(!_TA)goto _TLA;_TB= Cyc_Core_get_exn_thrown();{void*_T15=(void*)_TB;{struct Cyc_String_pa_PrintArg_struct _T16;_T16.tag= 0;
# 64
({__typeof__(Cyc_Absynpp_exp2string(e))_T17=Cyc_Absynpp_exp2string(e);_T16.f1= _T17;});_TC= _T16;}{struct Cyc_String_pa_PrintArg_struct _T16=_TC;void*_T17[1];_T17[0]= & _T16;_TD= Cyc_stderr;_TE= _tag_fat("can't find var %s!!!\n",sizeof(char),22U);_TF= _tag_fat(_T17,sizeof(void*),1);Cyc_fprintf(_TD,_TE,_TF);}goto _LL5;_LL5:;}goto _TLB;_TLA: _TLB:;}goto _TL9;_TL8: _TL9: _T10= (intptr_t)0;
# 68
return _T10;}}_TL6: _T11= (intptr_t)1;
# 70
return _T11;;}}static intptr_t Cyc_RenameTemps_rename_visit_f1(struct Cyc_RenameTemps_Env*,struct Cyc_Absyn_Exp*);static void*Cyc_RenameTemps_rename_visit_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_RenameTemps_rename_visit_f1((struct Cyc_RenameTemps_Env*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_RenameTemps_rename_visit_f1__fn={(void(*)(void))Cyc_RenameTemps_rename_visit_f1__entry,(void(*)(void))Cyc_RenameTemps_rename_visit_f1};static intptr_t Cyc_RenameTemps_rename_visit_f2(struct Cyc_RenameTemps_Env*,struct Cyc_Absyn_Stmt*);static void*Cyc_RenameTemps_rename_visit_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_RenameTemps_rename_visit_f2((struct Cyc_RenameTemps_Env*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_RenameTemps_rename_visit_f2__fn={(void(*)(void))Cyc_RenameTemps_rename_visit_f2__entry,(void(*)(void))Cyc_RenameTemps_rename_visit_f2};
# 77
static intptr_t Cyc_RenameTemps_rename_visit_f2(struct Cyc_RenameTemps_Env*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_RenameTemps_Env*_T3;intptr_t _T4;struct Cyc_Absyn_Decl*_T5;int*_T6;unsigned _T7;struct Cyc_Absyn_Vardecl*_T8;struct _tuple0*_T9;intptr_t _TA;struct Cyc_RenameTemps_Env*_TB;int _TC;int _TD;struct Cyc_RenameTemps_Env*_TE;struct Cyc_RenameTemps_Env*_TF;struct Cyc_Dict_Dict _T10;struct Cyc_Absyn_Vardecl*_T11;struct _tuple0*_T12;void*_T13;void*_T14;struct Cyc_Absyn_Vardecl*_T15;struct Cyc_Absyn_Decl*_T16;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T17;struct Cyc_Absyn_Vardecl*_T18;struct Cyc_Absyn_Vardecl*_T19;struct Cyc_Absyn_Exp*_T1A;uintptr_t _T1B;struct Cyc_RenameTemps_Env*_T1C;struct Cyc_Absyn_Vardecl*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_RenameTemps_Env*_T1F;struct Cyc_Absyn_Fndecl*_T20;struct Cyc_Absyn_Stmt*_T21;struct Cyc_Warn_String_Warn_Warg_struct _T22;struct _fat_ptr _T23;struct Cyc_Absyn_Stmt*_T24;int*_T25;int _T26;const struct _CycFn*_T27;const struct _CycFn*_T28;struct Cyc_RenameTemps_Env*_T29;void*_T2A;struct Cyc_Absyn_Stmt*_T2B;struct Cyc_RenameTemps_Env*_T2C;intptr_t _T2D;intptr_t _T2E;struct Cyc_Absyn_Stmt*_T2F;int*_T30;unsigned _T31;intptr_t _T32;intptr_t _T33;_T0= s;{
void*_T34=_T0->r;struct Cyc_Absyn_Stmt*_T35;struct Cyc_Absyn_Stmt*_T36;struct Cyc_Absyn_Decl*_T37;_T1= (int*)_T34;_T2= *_T1;switch(_T2){case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T38=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T34;_T37= _T38->f1;_T36= _T38->f2;}{struct Cyc_Absyn_Decl*d=_T37;struct Cyc_Absyn_Stmt*s1=_T36;_T3= env;{
# 80
struct Cyc_RenameTemps_Env old_env=*_T3;
_TLD: _T4= (intptr_t)1;if(_T4)goto _TLE;else{goto _TLF;}
_TLE: _T5= d;{void*_T38=_T5->r;struct Cyc_Absyn_Fndecl*_T39;struct Cyc_Absyn_Vardecl*_T3A;_T6= (int*)_T38;_T7= *_T6;switch(_T7){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T3B=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T38;_T3A= _T3B->f1;}{struct Cyc_Absyn_Vardecl*vd=_T3A;_T8= vd;_T9= _T8->name;_TA= 
# 84
Cyc_RenameTemps_is_temp_var(_T9);if(!_TA)goto _TL11;_TB= env;_TC= _TB->next_num;
_TB->next_num= _TC + 1;_TD= _TC;{void*v=Cyc_RenameTemps_local_temp_var(_TD);_TE= env;_TF= env;_T10= _TF->d;_T11= vd;_T12= _T11->name;_T13= (void*)_T12;_T14= v;
({__typeof__(Cyc_Dict_insert(_T10,_T13,_T14))_T3B=Cyc_Dict_insert(_T10,_T13,_T14);_TE->d= _T3B;});_T15= vd;{
struct Cyc_Absyn_Vardecl vd2=*_T15;
({__typeof__(Cyc_Absyn_binding2qvar(v))_T3B=Cyc_Absyn_binding2qvar(v);vd2.name= _T3B;});_T16= d;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T3B=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T3B->tag= 0;{struct Cyc_Absyn_Vardecl*_T3C=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl));
*_T3C= vd2;_T18= (struct Cyc_Absyn_Vardecl*)_T3C;}_T3B->f1= _T18;_T17= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T3B;}_T16->r= (void*)_T17;}}goto _TL12;_TL11: _TL12: _T19= vd;_T1A= _T19->initializer;_T1B= (uintptr_t)_T1A;
# 92
if(!_T1B)goto _TL13;_T1C= env;_T1D= vd;_T1E= _T1D->initializer;
Cyc_RenameTemps_rename_exp(_T1C,_T1E);goto _TL14;_TL13: _TL14: goto _LL7;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T3B=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T38;_T39= _T3B->f1;}{struct Cyc_Absyn_Fndecl*fd=_T39;_T1F= env;_T20= fd;_T21= _T20->body;
# 97
Cyc_RenameTemps_rename_stmt(_T1F,_T21);goto _LL7;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T3B;_T3B.tag= 0;
# 100
({__typeof__(_tag_fat("RenameTemps: local decl not a var or function",sizeof(char),46U))_T3C=_tag_fat("RenameTemps: local decl not a var or function",sizeof(char),46U);_T3B.f1= _T3C;});_T22= _T3B;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B=_T22;void*_T3C[1];_T3C[0]= & _T3B;_T23= _tag_fat(_T3C,sizeof(void*),1);Cyc_Warn_impos2(_T23);}}_LL7:;}_T24= s1;{
# 102
void*_T38=_T24->r;struct Cyc_Absyn_Stmt*_T39;struct Cyc_Absyn_Decl*_T3A;_T25= (int*)_T38;_T26= *_T25;if(_T26!=12)goto _TL15;{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T3B=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T38;_T3A= _T3B->f1;_T39= _T3B->f2;}{struct Cyc_Absyn_Decl*d2=_T3A;struct Cyc_Absyn_Stmt*s2=_T39;
# 104
d= d2;
s1= s2;goto _TLD;}_TL15: _T27= & Cyc_RenameTemps_rename_visit_f1__fn;_T28= & Cyc_RenameTemps_rename_visit_f2__fn;_T29= env;_T2A= (void*)_T29;_T2B= s1;
# 108
Cyc_Absyn_visit_stmt(_T27,_T28,_T2A,_T2B);_T2C= env;
*_T2C= old_env;_T2D= (intptr_t)0;
return _T2D;;}goto _TLD;_TLF:;}}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T38=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T34;_T36= _T38->f1;_T35= _T38->f2;}{struct Cyc_Absyn_Stmt*s1=_T36;struct Cyc_Absyn_Stmt*s2=_T35;
# 114
_TL17: _T2E= (intptr_t)1;if(_T2E)goto _TL18;else{goto _TL19;}
_TL18: Cyc_RenameTemps_rename_stmt(env,s1);
LOOP2: _T2F= s2;{
void*_T38=_T2F->r;struct Cyc_Absyn_Stmt*_T39;struct Cyc_Absyn_Stmt*_T3A;_T30= (int*)_T38;_T31= *_T30;switch(_T31){case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T3B=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T38;_T3A= _T3B->f1;_T39= _T3B->f2;}{struct Cyc_Absyn_Stmt*s3=_T3A;struct Cyc_Absyn_Stmt*s4=_T39;
# 119
s1= s3;
s2= s4;goto _TL17;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T3B=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T38;_T3A= _T3B->f2;}{struct Cyc_Absyn_Stmt*s3=_T3A;
# 123
s2= s3;goto LOOP2;}default:
# 126
 Cyc_RenameTemps_rename_stmt(env,s2);_T32= (intptr_t)0;
return _T32;};}goto _TL17;_TL19:;}default: _T33= (intptr_t)1;
# 131
return _T33;};}}
# 134
static void Cyc_RenameTemps_rename_exp(struct Cyc_RenameTemps_Env*env,struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_RenameTemps_Env*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;_T0= & Cyc_RenameTemps_rename_visit_f1__fn;_T1= & Cyc_RenameTemps_rename_visit_f2__fn;_T2= env;_T3= (void*)_T2;_T4= e;Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);}
static void Cyc_RenameTemps_rename_stmt(struct Cyc_RenameTemps_Env*env,struct Cyc_Absyn_Stmt*s){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_RenameTemps_Env*_T2;void*_T3;struct Cyc_Absyn_Stmt*_T4;_T0= & Cyc_RenameTemps_rename_visit_f1__fn;_T1= & Cyc_RenameTemps_rename_visit_f2__fn;_T2= env;_T3= (void*)_T2;_T4= s;
Cyc_Absyn_visit_stmt(_T0,_T1,_T3,_T4);}extern int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);int  __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Absyn_qvar_cmp((struct _tuple0*)a0,(struct _tuple0*)a1);}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};
# 139
struct Cyc_List_List*Cyc_RenameTemps_rename(struct Cyc_List_List*tds){struct Cyc_RenameTemps_Env _T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Decl*_T4;int*_T5;unsigned _T6;struct Cyc_Absyn_Vardecl*_T7;struct _tuple0*_T8;intptr_t _T9;int _TA;int _TB;struct Cyc_RenameTemps_Env _TC;struct Cyc_Dict_Dict _TD;struct Cyc_Absyn_Vardecl*_TE;struct _tuple0*_TF;void*_T10;void*_T11;struct Cyc_Absyn_Vardecl*_T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_Absyn_Decl*_T15;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T16;struct Cyc_Absyn_Vardecl*_T17;struct Cyc_Absyn_Vardecl*_T18;struct Cyc_Absyn_Exp*_T19;uintptr_t _T1A;struct Cyc_RenameTemps_Env*_T1B;struct Cyc_RenameTemps_Env*_T1C;struct Cyc_Absyn_Vardecl*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_RenameTemps_Env*_T1F;struct Cyc_RenameTemps_Env*_T20;struct Cyc_Absyn_Fndecl*_T21;struct Cyc_Absyn_Stmt*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;{struct Cyc_RenameTemps_Env _T25;_T1= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_empty(_T1))_T26=Cyc_Dict_empty(_T1);_T25.d= _T26;});_T25.next_num= 0;_T0= _T25;}{struct Cyc_RenameTemps_Env env=_T0;{
struct Cyc_List_List*tds2=tds;_TL1E: if(tds2!=0)goto _TL1C;else{goto _TL1D;}
_TL1C: _T2= tds2;_T3= _T2->hd;_T4= (struct Cyc_Absyn_Decl*)_T3;{void*_T25=_T4->r;struct Cyc_Absyn_Fndecl*_T26;struct Cyc_Absyn_Vardecl*_T27;_T5= (int*)_T25;_T6= *_T5;switch(_T6){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T28=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T25;_T27= _T28->f1;}{struct Cyc_Absyn_Vardecl*vd=_T27;_T7= vd;_T8= _T7->name;_T9= 
# 144
Cyc_RenameTemps_is_temp_var(_T8);if(!_T9)goto _TL20;_TA= env.next_num;
env.next_num= _TA + 1;_TB= _TA;{void*v=Cyc_RenameTemps_toplevel_temp_var(_TB);_TC= env;_TD= _TC.d;_TE= vd;_TF= _TE->name;_T10= (void*)_TF;_T11= v;
({__typeof__(Cyc_Dict_insert(_TD,_T10,_T11))_T28=Cyc_Dict_insert(_TD,_T10,_T11);env.d= _T28;});_T12= vd;{
struct Cyc_Absyn_Vardecl vd2=*_T12;
({__typeof__(Cyc_Absyn_binding2qvar(v))_T28=Cyc_Absyn_binding2qvar(v);vd2.name= _T28;});_T13= tds2;_T14= _T13->hd;_T15= (struct Cyc_Absyn_Decl*)_T14;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T28=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T28->tag= 0;{struct Cyc_Absyn_Vardecl*_T29=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl));
*_T29= vd2;_T17= (struct Cyc_Absyn_Vardecl*)_T29;}_T28->f1= _T17;_T16= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T28;}_T15->r= (void*)_T16;}}goto _TL21;_TL20: _TL21: _T18= vd;_T19= _T18->initializer;_T1A= (uintptr_t)_T19;
# 152
if(!_T1A)goto _TL22;_T1B= & env;_T1C= (struct Cyc_RenameTemps_Env*)_T1B;_T1D= vd;_T1E= _T1D->initializer;
Cyc_RenameTemps_rename_exp(_T1C,_T1E);goto _TL23;_TL22: _TL23: goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T28=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T25;_T26= _T28->f1;}{struct Cyc_Absyn_Fndecl*fd=_T26;
# 157
struct Cyc_RenameTemps_Env env2=env;
env.next_num= 0;_T1F= & env;_T20= (struct Cyc_RenameTemps_Env*)_T1F;_T21= fd;_T22= _T21->body;
Cyc_RenameTemps_rename_stmt(_T20,_T22);
env= env2;goto _LL0;}default: goto _LL0;}_LL0:;}_T23= tds2;
# 141
tds2= _T23->tl;goto _TL1E;_TL1D:;}_T24= tds;
# 165
return _T24;}}
