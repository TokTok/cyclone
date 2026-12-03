#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 134 "./cyclone/library/std/core.h"
int Cyc_Core_ptrcmp(void*,void*);extern char Cyc_Core_Not_found[10U];struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple9{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple9 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple9 f2;struct _tuple9 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple9 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;uintptr_t loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;uintptr_t loc;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1368 "cyclone/library/compiler/absyn.h"
void Cyc_Absyn_do_nested_statement(struct Cyc_Absyn_Exp*,void*,const struct _CycFn*,intptr_t);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);
# 88
extern int Cyc_Hashtable_hash_stringptr(struct _fat_ptr*);struct Cyc_JumpAnalysis_Jump_Anal_Result{struct Cyc_Hashtable_Table*pop_tables;struct Cyc_Hashtable_Table*succ_tables;struct Cyc_Hashtable_Table*pat_pop_tables;};
# 36 "cyclone/library/compiler/flags.h"
extern intptr_t Cyc_Flags_no_regions;
# 116 "cyclone/library/compiler/tcpat.h"
intptr_t Cyc_Tcpat_has_vars(struct Cyc_Core_Opt*);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};
# 79 "cyclone/library/compiler/warn.h"
void Cyc_Warn_err2(uintptr_t,struct _fat_ptr);
# 52 "./cyclone/library/std/string.h"
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_JumpAnalysis_NotLoop_j_JumpAnalysis_Jumpee_struct{int tag;};struct Cyc_JumpAnalysis_CaseEnd_j_JumpAnalysis_Jumpee_struct{int tag;};struct Cyc_JumpAnalysis_FnEnd_j_JumpAnalysis_Jumpee_struct{int tag;};struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_JumpAnalysis_Fallthru_j_JumpAnalysis_Jumpee_struct{int tag;struct Cyc_Absyn_Switch_clause*f1;};struct Cyc_JumpAnalysis_Return_j_JumpAnalysis_Jumpee_struct{int tag;};struct Cyc_JumpAnalysis_Lab_j_JumpAnalysis_Jumpee_struct{int tag;struct _fat_ptr*f1;};
# 58 "cyclone/library/compiler/jump_analysis.cyc"
struct Cyc_JumpAnalysis_NotLoop_j_JumpAnalysis_Jumpee_struct Cyc_JumpAnalysis_NotLoop_j_val={0};
struct Cyc_JumpAnalysis_CaseEnd_j_JumpAnalysis_Jumpee_struct Cyc_JumpAnalysis_CaseEnd_j_val={1};
struct Cyc_JumpAnalysis_FnEnd_j_JumpAnalysis_Jumpee_struct Cyc_JumpAnalysis_FnEnd_j_val={2};
struct Cyc_JumpAnalysis_Return_j_JumpAnalysis_Jumpee_struct Cyc_JumpAnalysis_Return_j_val={5};struct Cyc_JumpAnalysis_SaveEnv{int try_depth;int pat_var_depth;struct Cyc_List_List*enclosers;};struct Cyc_JumpAnalysis_FnEnv{struct Cyc_JumpAnalysis_Jump_Anal_Result*tables;struct Cyc_Hashtable_Table*stmt_info;struct Cyc_List_List*jumpers;struct Cyc_Hashtable_Table*labels;};struct Cyc_JumpAnalysis_StmtEnv{struct Cyc_JumpAnalysis_FnEnv*fenv;void*continue_stmt;void*break_stmt;void*next_stmt;struct Cyc_JumpAnalysis_SaveEnv save_env;};
# 86
static void Cyc_JumpAnalysis_anal_exp(struct Cyc_JumpAnalysis_StmtEnv,struct Cyc_Absyn_Exp*);
static void Cyc_JumpAnalysis_anal_stmt(struct Cyc_JumpAnalysis_StmtEnv,struct Cyc_Absyn_Stmt*);
static void Cyc_JumpAnalysis_anal_fd(struct Cyc_JumpAnalysis_Jump_Anal_Result*,struct Cyc_Absyn_Fndecl*);
# 90
static int Cyc_JumpAnalysis_hash_ptr(void*s){void*_T0;int _T1;_T0= s;_T1= (int)_T0;return _T1;}extern int Cyc_Core_ptrcmp(void*,void*);int  __attribute__((weak )) Cyc_Core_ptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Core_ptrcmp(a0,a1);}const struct _CycFn Cyc_Core_ptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_ptrcmp__entry,(void(*)(void))Cyc_Core_ptrcmp};static int Cyc_JumpAnalysis_hash_ptr(void*);static int Cyc_JumpAnalysis_hash_ptr__entry(const struct _CycFn*self,void*a0){return Cyc_JumpAnalysis_hash_ptr(a0);}static const struct _CycFn Cyc_JumpAnalysis_hash_ptr__fn={(void(*)(void))Cyc_JumpAnalysis_hash_ptr__entry,(void(*)(void))Cyc_JumpAnalysis_hash_ptr};
# 92
static struct Cyc_Hashtable_Table*Cyc_JumpAnalysis_make_ptr_table (void){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Hashtable_Table*_T2;_T0= & Cyc_Core_ptrcmp__fn;_T1= & Cyc_JumpAnalysis_hash_ptr__fn;_T2= Cyc_Hashtable_create(33,_T0,_T1);return _T2;}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);int  __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1);}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};extern int Cyc_Hashtable_hash_stringptr(struct _fat_ptr*);int  __attribute__((weak )) Cyc_Hashtable_hash_stringptr__entry(const struct _CycFn*self,void*a0){return Cyc_Hashtable_hash_stringptr((struct _fat_ptr*)a0);}const struct _CycFn Cyc_Hashtable_hash_stringptr__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Hashtable_hash_stringptr__entry,(void(*)(void))Cyc_Hashtable_hash_stringptr};
# 94
static struct Cyc_Hashtable_Table*Cyc_JumpAnalysis_make_var_table (void){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Hashtable_Table*_T2;_T0= & Cyc_strptrcmp__fn;_T1= & Cyc_Hashtable_hash_stringptr__fn;_T2= 
Cyc_Hashtable_create(33,_T0,_T1);return _T2;}
# 98
static struct Cyc_JumpAnalysis_StmtEnv Cyc_JumpAnalysis_add_encloser(struct Cyc_Absyn_Stmt*s,struct Cyc_JumpAnalysis_StmtEnv env){struct Cyc_List_List*_T0;struct Cyc_JumpAnalysis_StmtEnv _T1;struct Cyc_JumpAnalysis_SaveEnv _T2;struct Cyc_JumpAnalysis_StmtEnv _T3;
struct Cyc_JumpAnalysis_StmtEnv env1=env;{struct Cyc_List_List*_T4=_cycalloc(sizeof(struct Cyc_List_List));
# 101
_T4->hd= s;_T1= env1;_T2= _T1.save_env;_T4->tl= _T2.enclosers;_T0= (struct Cyc_List_List*)_T4;}env1.save_env.enclosers= _T0;_T3= env1;
return _T3;}
# 105
static void Cyc_JumpAnalysis_anal_exps(struct Cyc_JumpAnalysis_StmtEnv env,struct Cyc_List_List*es){struct Cyc_JumpAnalysis_StmtEnv _T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_List_List*_T4;
_TL3: if(es!=0)goto _TL1;else{goto _TL2;}
_TL1: _T0= env;_T1= es;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Exp*)_T2;Cyc_JumpAnalysis_anal_exp(_T0,_T3);_T4= es;
# 106
es= _T4->tl;goto _TL3;_TL2:;}
# 110
static void Cyc_JumpAnalysis_anal_stmt_exp(struct Cyc_JumpAnalysis_StmtEnv*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;struct Cyc_JumpAnalysis_StmtEnv*_T1;struct Cyc_JumpAnalysis_StmtEnv _T2;struct Cyc_JumpAnalysis_StmtEnv _T3;struct Cyc_Absyn_Stmt*_T4;_T0= s;_T1= env;_T2= *_T1;_T3= Cyc_JumpAnalysis_add_encloser(_T0,_T2);_T4= s;Cyc_JumpAnalysis_anal_stmt(_T3,_T4);}static void Cyc_JumpAnalysis_anal_stmt_exp(struct Cyc_JumpAnalysis_StmtEnv*,struct Cyc_Absyn_Stmt*);static void Cyc_JumpAnalysis_anal_stmt_exp__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_JumpAnalysis_anal_stmt_exp((struct Cyc_JumpAnalysis_StmtEnv*)a0,(struct Cyc_Absyn_Stmt*)a1);}static const struct _CycFn Cyc_JumpAnalysis_anal_stmt_exp__fn={(void(*)(void))Cyc_JumpAnalysis_anal_stmt_exp__entry,(void(*)(void))Cyc_JumpAnalysis_anal_stmt_exp};
# 112
static void Cyc_JumpAnalysis_anal_exp(struct Cyc_JumpAnalysis_StmtEnv env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;struct Cyc_JumpAnalysis_StmtEnv*_T1;struct Cyc_JumpAnalysis_StmtEnv*_T2;void*_T3;const struct _CycFn*_T4;intptr_t _T5;_T0= e;_T1= & env;_T2= (struct Cyc_JumpAnalysis_StmtEnv*)_T1;_T3= (void*)_T2;_T4= & Cyc_JumpAnalysis_anal_stmt_exp__fn;_T5= (intptr_t)0;
# 114
Cyc_Absyn_do_nested_statement(_T0,_T3,_T4,_T5);}
# 117
static void Cyc_JumpAnalysis_anal_scs(struct Cyc_JumpAnalysis_StmtEnv env,struct Cyc_List_List*scs){struct Cyc_JumpAnalysis_StmtEnv _T0;struct Cyc_JumpAnalysis_CaseEnd_j_JumpAnalysis_Jumpee_struct*_T1;struct Cyc_JumpAnalysis_CaseEnd_j_JumpAnalysis_Jumpee_struct*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Switch_clause*_T5;struct Cyc_Absyn_Switch_clause*_T6;struct Cyc_Core_Opt*_T7;intptr_t _T8;struct Cyc_Absyn_Switch_clause*_T9;struct Cyc_Absyn_Stmt*_TA;struct Cyc_JumpAnalysis_StmtEnv _TB;struct Cyc_JumpAnalysis_StmtEnv _TC;struct Cyc_Absyn_Switch_clause*_TD;struct Cyc_Absyn_Stmt*_TE;struct Cyc_List_List*_TF;_T0= env;
# 120
env.break_stmt= _T0.next_stmt;_T1= & Cyc_JumpAnalysis_CaseEnd_j_val;_T2= (struct Cyc_JumpAnalysis_CaseEnd_j_JumpAnalysis_Jumpee_struct*)_T1;
env.next_stmt= (void*)_T2;
_TL7: if(scs!=0)goto _TL5;else{goto _TL6;}
_TL5: _T3= scs;_T4= _T3->hd;{struct Cyc_Absyn_Switch_clause*sc=(struct Cyc_Absyn_Switch_clause*)_T4;_T5= sc;{
struct Cyc_Absyn_Exp*wc=_T5->where_clause;
if(wc==0)goto _TL8;
Cyc_JumpAnalysis_anal_exp(env,wc);goto _TL9;_TL8: _TL9: {
struct Cyc_JumpAnalysis_StmtEnv env1=env;_T6= sc;_T7= _T6->pat_vars;_T8= 
Cyc_Tcpat_has_vars(_T7);if(!_T8)goto _TLA;_T9= sc;_TA= _T9->body;_TB= env1;
env1= Cyc_JumpAnalysis_add_encloser(_TA,_TB);
env1.save_env.pat_var_depth= env1.save_env.pat_var_depth + 1;goto _TLB;_TLA: _TLB: _TC= env1;_TD= sc;_TE= _TD->body;
# 132
Cyc_JumpAnalysis_anal_stmt(_TC,_TE);}}}_TF= scs;
# 122
scs= _TF->tl;goto _TL7;_TL6:;}struct _tuple14{struct Cyc_Absyn_Stmt*f0;void*f1;};struct _try_env1C{int exit;struct Cyc_JumpAnalysis_StmtEnv*v0;struct _fat_ptr**v1;struct Cyc_Absyn_Stmt**v2;};static void _try_body1C(void*env_void){void*_T0;struct _try_env1C*_T1;struct Cyc_JumpAnalysis_StmtEnv*_T2;struct Cyc_JumpAnalysis_StmtEnv _T3;struct Cyc_JumpAnalysis_FnEnv*_T4;struct Cyc_Hashtable_Table*_T5;struct _try_env1C*_T6;struct _fat_ptr**_T7;struct _fat_ptr*_T8;void*_T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct _try_env1C*_TB;struct Cyc_Absyn_Stmt**_TC;struct Cyc_Absyn_Stmt*_TD;uintptr_t _TE;struct _fat_ptr _TF;_T0= env_void;{struct _try_env1C*env=(struct _try_env1C*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3.fenv;_T5= _T4->labels;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= (void*)_T8;Cyc_Hashtable_lookup(_T5,_T9);{struct Cyc_Warn_String_Warn_Warg_struct _T10;_T10.tag= 0;
# 207
({__typeof__(_tag_fat("repated label",sizeof(char),14U))_T11=_tag_fat("repated label",sizeof(char),14U);_T10.f1= _T11;});_TA= _T10;}{struct Cyc_Warn_String_Warn_Warg_struct _T10=_TA;void*_T11[1];_T11[0]= & _T10;_TB= env;_TC= _TB->v2;_TD= *_TC;_TE= _TD->loc;_TF= _tag_fat(_T11,sizeof(void*),1);Cyc_Warn_err2(_TE,_TF);}_pop_handler();}}
# 136
static void Cyc_JumpAnalysis_anal_stmt(struct Cyc_JumpAnalysis_StmtEnv env,struct Cyc_Absyn_Stmt*s){struct Cyc_JumpAnalysis_StmtEnv _T0;struct Cyc_JumpAnalysis_FnEnv*_T1;struct Cyc_Hashtable_Table*_T2;struct Cyc_Absyn_Stmt*_T3;void*_T4;struct Cyc_JumpAnalysis_SaveEnv*_T5;struct Cyc_JumpAnalysis_StmtEnv _T6;void*_T7;struct Cyc_Absyn_Stmt*_T8;int*_T9;unsigned _TA;struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_TB;struct Cyc_JumpAnalysis_StmtEnv _TC;struct Cyc_JumpAnalysis_FnEnv*_TD;struct Cyc_List_List*_TE;struct _tuple14*_TF;struct Cyc_JumpAnalysis_Return_j_JumpAnalysis_Jumpee_struct*_T10;struct Cyc_JumpAnalysis_Return_j_JumpAnalysis_Jumpee_struct*_T11;struct Cyc_JumpAnalysis_StmtEnv _T12;struct Cyc_JumpAnalysis_FnEnv*_T13;struct _tuple9 _T14;struct _tuple9 _T15;struct Cyc_JumpAnalysis_StmtEnv _T16;struct Cyc_JumpAnalysis_FnEnv*_T17;struct Cyc_Hashtable_Table*_T18;struct Cyc_Absyn_Stmt*_T19;void*_T1A;struct Cyc_JumpAnalysis_SaveEnv*_T1B;struct Cyc_JumpAnalysis_StmtEnv _T1C;void*_T1D;struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_T1E;struct Cyc_JumpAnalysis_StmtEnv _T1F;struct Cyc_JumpAnalysis_StmtEnv _T20;struct _tuple9 _T21;struct _tuple9 _T22;struct _tuple9 _T23;struct _tuple9 _T24;struct Cyc_JumpAnalysis_StmtEnv _T25;struct Cyc_JumpAnalysis_FnEnv*_T26;struct Cyc_Hashtable_Table*_T27;struct Cyc_Absyn_Stmt*_T28;void*_T29;struct Cyc_JumpAnalysis_SaveEnv*_T2A;struct Cyc_JumpAnalysis_StmtEnv _T2B;void*_T2C;struct Cyc_JumpAnalysis_StmtEnv _T2D;struct Cyc_JumpAnalysis_FnEnv*_T2E;struct Cyc_Hashtable_Table*_T2F;struct Cyc_Absyn_Stmt*_T30;void*_T31;struct Cyc_JumpAnalysis_SaveEnv*_T32;struct Cyc_JumpAnalysis_StmtEnv _T33;void*_T34;struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_T35;struct Cyc_JumpAnalysis_StmtEnv _T36;struct Cyc_JumpAnalysis_StmtEnv _T37;struct _tuple9 _T38;struct _tuple9 _T39;struct Cyc_JumpAnalysis_StmtEnv _T3A;struct Cyc_JumpAnalysis_FnEnv*_T3B;struct Cyc_Hashtable_Table*_T3C;struct Cyc_Absyn_Stmt*_T3D;void*_T3E;struct Cyc_JumpAnalysis_SaveEnv*_T3F;struct Cyc_JumpAnalysis_StmtEnv _T40;void*_T41;struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_T42;struct Cyc_JumpAnalysis_StmtEnv _T43;struct Cyc_JumpAnalysis_StmtEnv _T44;struct Cyc_JumpAnalysis_StmtEnv _T45;struct Cyc_JumpAnalysis_FnEnv*_T46;struct Cyc_List_List*_T47;struct _tuple14*_T48;struct Cyc_JumpAnalysis_StmtEnv _T49;struct Cyc_JumpAnalysis_StmtEnv _T4A;struct Cyc_JumpAnalysis_FnEnv*_T4B;struct Cyc_JumpAnalysis_StmtEnv _T4C;struct Cyc_JumpAnalysis_FnEnv*_T4D;struct Cyc_List_List*_T4E;struct _tuple14*_T4F;struct Cyc_JumpAnalysis_StmtEnv _T50;struct Cyc_JumpAnalysis_StmtEnv _T51;struct Cyc_JumpAnalysis_FnEnv*_T52;struct Cyc_JumpAnalysis_StmtEnv _T53;struct Cyc_JumpAnalysis_FnEnv*_T54;struct Cyc_List_List*_T55;struct _tuple14*_T56;struct Cyc_JumpAnalysis_Lab_j_JumpAnalysis_Jumpee_struct*_T57;struct Cyc_JumpAnalysis_StmtEnv _T58;struct Cyc_JumpAnalysis_FnEnv*_T59;void(*_T5A)(void*env_void);struct _try_env1C*_T5B;int _T5C;void*_T5D;char**_T5E;char*_T5F;char*_T60;struct Cyc_JumpAnalysis_StmtEnv _T61;struct Cyc_JumpAnalysis_FnEnv*_T62;struct Cyc_Hashtable_Table*_T63;struct _fat_ptr*_T64;void*_T65;struct Cyc_Absyn_Stmt*_T66;void*_T67;struct Cyc_JumpAnalysis_StmtEnv _T68;struct Cyc_JumpAnalysis_FnEnv*_T69;struct Cyc_List_List*_T6A;struct _tuple14*_T6B;struct Cyc_JumpAnalysis_Fallthru_j_JumpAnalysis_Jumpee_struct*_T6C;struct Cyc_Absyn_Switch_clause**_T6D;struct Cyc_JumpAnalysis_StmtEnv _T6E;struct Cyc_JumpAnalysis_FnEnv*_T6F;struct Cyc_Absyn_Decl*_T70;int*_T71;unsigned _T72;intptr_t _T73;struct Cyc_Absyn_Vardecl*_T74;struct Cyc_JumpAnalysis_StmtEnv _T75;struct Cyc_JumpAnalysis_FnEnv*_T76;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T77;struct Cyc_Absyn_Fndecl*_T78;_T0= env;_T1= _T0.fenv;_T2= _T1->stmt_info;_T3= s;_T4= (void*)_T3;{struct Cyc_JumpAnalysis_SaveEnv*_T79=_cycalloc(sizeof(struct Cyc_JumpAnalysis_SaveEnv));_T6= env;
*_T79= _T6.save_env;_T5= (struct Cyc_JumpAnalysis_SaveEnv*)_T79;}_T7= (void*)_T5;Cyc_Hashtable_insert(_T2,_T4,_T7);_T8= s;{
void*_T79=_T8->r;struct Cyc_Absyn_Decl*_T7A;struct Cyc_Absyn_Switch_clause**_T7B;struct Cyc_List_List*_T7C;struct _fat_ptr*_T7D;struct Cyc_Absyn_Stmt*_T7E;struct Cyc_Absyn_Exp*_T7F;struct Cyc_Absyn_Exp*_T80;struct Cyc_Absyn_Stmt*_T81;struct Cyc_Absyn_Stmt*_T82;struct Cyc_Absyn_Exp*_T83;_T9= (int*)_T79;_TA= *_T9;switch(_TA){case 0: goto _LL0;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T84=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T79;_T83= _T84->f1;}{struct Cyc_Absyn_Exp*e=_T83;
# 142
Cyc_JumpAnalysis_anal_exp(env,e);goto _LL0;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T84=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T79;_T82= _T84->f1;_T81= _T84->f2;}{struct Cyc_Absyn_Stmt*s1=_T82;struct Cyc_Absyn_Stmt*s2=_T81;
# 145
struct Cyc_JumpAnalysis_StmtEnv env1=env;{struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_T84=_cycalloc(sizeof(struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct));_T84->tag= 3;
_T84->f1= s2;_TB= (struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*)_T84;}env1.next_stmt= (void*)_TB;
Cyc_JumpAnalysis_anal_stmt(env1,s1);
Cyc_JumpAnalysis_anal_stmt(env,s2);goto _LL0;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T84=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T79;_T83= _T84->f1;_T82= _T84->f2;_T81= _T84->f3;}{struct Cyc_Absyn_Exp*e=_T83;struct Cyc_Absyn_Stmt*s1=_T82;struct Cyc_Absyn_Stmt*s2=_T81;
# 151
Cyc_JumpAnalysis_anal_exp(env,e);
Cyc_JumpAnalysis_anal_stmt(env,s1);
Cyc_JumpAnalysis_anal_stmt(env,s2);goto _LL0;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T84=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T79;_T83= _T84->f1;}{struct Cyc_Absyn_Exp*eopt=_T83;
# 157
if(eopt==0)goto _TLD;
Cyc_JumpAnalysis_anal_exp(env,eopt);goto _TLE;_TLD: _TLE: _TC= env;_TD= _TC.fenv;{struct Cyc_List_List*_T84=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple14*_T85=_cycalloc(sizeof(struct _tuple14));
_T85->f0= s;_T10= & Cyc_JumpAnalysis_Return_j_val;_T11= (struct Cyc_JumpAnalysis_Return_j_JumpAnalysis_Jumpee_struct*)_T10;_T85->f1= (void*)_T11;_TF= (struct _tuple14*)_T85;}_T84->hd= _TF;_T12= env;_T13= _T12.fenv;_T84->tl= _T13->jumpers;_TE= (struct Cyc_List_List*)_T84;}_TD->jumpers= _TE;goto _LL0;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T84=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T79;_T14= _T84->f1;_T83= _T14.f0;_T15= _T84->f1;_T82= _T15.f1;_T81= _T84->f2;}{struct Cyc_Absyn_Exp*e=_T83;struct Cyc_Absyn_Stmt*cont_s=_T82;struct Cyc_Absyn_Stmt*s=_T81;_T16= env;_T17= _T16.fenv;_T18= _T17->stmt_info;_T19= cont_s;_T1A= (void*)_T19;{struct Cyc_JumpAnalysis_SaveEnv*_T84=_cycalloc(sizeof(struct Cyc_JumpAnalysis_SaveEnv));_T1C= env;
# 163
*_T84= _T1C.save_env;_T1B= (struct Cyc_JumpAnalysis_SaveEnv*)_T84;}_T1D= (void*)_T1B;Cyc_Hashtable_insert(_T18,_T1A,_T1D);
Cyc_JumpAnalysis_anal_exp(env,e);{
struct Cyc_JumpAnalysis_StmtEnv env_body=env;{struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_T84=_cycalloc(sizeof(struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct));_T84->tag= 3;
_T84->f1= cont_s;_T1E= (struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*)_T84;}env_body.continue_stmt= (void*)_T1E;_T1F= env_body;
env_body.next_stmt= _T1F.continue_stmt;_T20= env;
env_body.break_stmt= _T20.next_stmt;
Cyc_JumpAnalysis_anal_stmt(env_body,s);goto _LL0;}}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T84=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T79;_T83= _T84->f1;_T21= _T84->f2;_T80= _T21.f0;_T22= _T84->f2;_T82= _T22.f1;_T23= _T84->f3;_T7F= _T23.f0;_T24= _T84->f3;_T81= _T24.f1;_T7E= _T84->f4;}{struct Cyc_Absyn_Exp*e1=_T83;struct Cyc_Absyn_Exp*e2=_T80;struct Cyc_Absyn_Stmt*guard_s=_T82;struct Cyc_Absyn_Exp*e3=_T7F;struct Cyc_Absyn_Stmt*cont_s=_T81;struct Cyc_Absyn_Stmt*s=_T7E;_T25= env;_T26= _T25.fenv;_T27= _T26->stmt_info;_T28= guard_s;_T29= (void*)_T28;{struct Cyc_JumpAnalysis_SaveEnv*_T84=_cycalloc(sizeof(struct Cyc_JumpAnalysis_SaveEnv));_T2B= env;
# 172
*_T84= _T2B.save_env;_T2A= (struct Cyc_JumpAnalysis_SaveEnv*)_T84;}_T2C= (void*)_T2A;Cyc_Hashtable_insert(_T27,_T29,_T2C);_T2D= env;_T2E= _T2D.fenv;_T2F= _T2E->stmt_info;_T30= cont_s;_T31= (void*)_T30;{struct Cyc_JumpAnalysis_SaveEnv*_T84=_cycalloc(sizeof(struct Cyc_JumpAnalysis_SaveEnv));_T33= env;
*_T84= _T33.save_env;_T32= (struct Cyc_JumpAnalysis_SaveEnv*)_T84;}_T34= (void*)_T32;Cyc_Hashtable_insert(_T2F,_T31,_T34);
Cyc_JumpAnalysis_anal_exp(env,e1);
Cyc_JumpAnalysis_anal_exp(env,e2);{
# 177
struct Cyc_JumpAnalysis_StmtEnv env_body=env;{struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_T84=_cycalloc(sizeof(struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct));_T84->tag= 3;
_T84->f1= cont_s;_T35= (struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*)_T84;}env_body.continue_stmt= (void*)_T35;_T36= env_body;
env_body.next_stmt= _T36.continue_stmt;_T37= env;
env_body.break_stmt= _T37.next_stmt;
Cyc_JumpAnalysis_anal_stmt(env_body,s);
Cyc_JumpAnalysis_anal_exp(env_body,e3);goto _LL0;}}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T84=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T79;_T82= _T84->f1;_T38= _T84->f2;_T83= _T38.f0;_T39= _T84->f2;_T81= _T39.f1;}{struct Cyc_Absyn_Stmt*s=_T82;struct Cyc_Absyn_Exp*e=_T83;struct Cyc_Absyn_Stmt*cont_s=_T81;_T3A= env;_T3B= _T3A.fenv;_T3C= _T3B->stmt_info;_T3D= cont_s;_T3E= (void*)_T3D;{struct Cyc_JumpAnalysis_SaveEnv*_T84=_cycalloc(sizeof(struct Cyc_JumpAnalysis_SaveEnv));_T40= env;
# 185
*_T84= _T40.save_env;_T3F= (struct Cyc_JumpAnalysis_SaveEnv*)_T84;}_T41= (void*)_T3F;Cyc_Hashtable_insert(_T3C,_T3E,_T41);{
struct Cyc_JumpAnalysis_StmtEnv env_body=env;{struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_T84=_cycalloc(sizeof(struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct));_T84->tag= 3;
_T84->f1= cont_s;_T42= (struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*)_T84;}env_body.continue_stmt= (void*)_T42;_T43= env_body;
env_body.next_stmt= _T43.continue_stmt;_T44= env;
env_body.break_stmt= _T44.next_stmt;
Cyc_JumpAnalysis_anal_stmt(env_body,s);
Cyc_JumpAnalysis_anal_exp(env,e);goto _LL0;}}case 6: _T45= env;_T46= _T45.fenv;{struct Cyc_List_List*_T84=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple14*_T85=_cycalloc(sizeof(struct _tuple14));
# 195
_T85->f0= s;_T49= env;_T85->f1= _T49.break_stmt;_T48= (struct _tuple14*)_T85;}_T84->hd= _T48;_T4A= env;_T4B= _T4A.fenv;_T84->tl= _T4B->jumpers;_T47= (struct Cyc_List_List*)_T84;}_T46->jumpers= _T47;goto _LL0;case 7: _T4C= env;_T4D= _T4C.fenv;{struct Cyc_List_List*_T84=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple14*_T85=_cycalloc(sizeof(struct _tuple14));
# 198
_T85->f0= s;_T50= env;_T85->f1= _T50.continue_stmt;_T4F= (struct _tuple14*)_T85;}_T84->hd= _T4F;_T51= env;_T52= _T51.fenv;_T84->tl= _T52->jumpers;_T4E= (struct Cyc_List_List*)_T84;}_T4D->jumpers= _T4E;goto _LL0;case 8:{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_T84=(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_T79;_T7D= _T84->f1;}{struct _fat_ptr*lab=_T7D;_T53= env;_T54= _T53.fenv;{struct Cyc_List_List*_T84=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple14*_T85=_cycalloc(sizeof(struct _tuple14));
# 201
_T85->f0= s;{struct Cyc_JumpAnalysis_Lab_j_JumpAnalysis_Jumpee_struct*_T86=_cycalloc(sizeof(struct Cyc_JumpAnalysis_Lab_j_JumpAnalysis_Jumpee_struct));_T86->tag= 6;_T86->f1= lab;_T57= (struct Cyc_JumpAnalysis_Lab_j_JumpAnalysis_Jumpee_struct*)_T86;}_T85->f1= (void*)_T57;_T56= (struct _tuple14*)_T85;}_T84->hd= _T56;_T58= env;_T59= _T58.fenv;_T84->tl= _T59->jumpers;_T55= (struct Cyc_List_List*)_T84;}_T54->jumpers= _T55;goto _LL0;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T84=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T79;_T7D= _T84->f1;_T82= _T84->f2;}{struct _fat_ptr*lab=_T7D;struct Cyc_Absyn_Stmt*s1=_T82;{struct _try_env1C _T84;_T84.exit= 0;_T84.v0= & env;_T84.v1= & lab;_T84.v2= & s;_T5A= _try_body1C;_T5B= & _T84;_T5C= _cyc_try(_T5A,_T5B);if(!_T5C)goto _TLF;_T5D= Cyc_Core_get_exn_thrown();{void*_T85=(void*)_T5D;void*_T86;_T5E= (char**)_T85;_T5F= *_T5E;_T60= Cyc_Core_Not_found;if(_T5F!=_T60)goto _TL11;goto _LL21;_TL11: _T86= _T85;{void*exn=_T86;_rethrow(exn);}_LL21:;}goto _TL10;_TLF: _TL10:;}_T61= env;_T62= _T61.fenv;_T63= _T62->labels;_T64= lab;_T65= (void*)_T64;_T66= s;_T67= (void*)_T66;
# 212
Cyc_Hashtable_insert(_T63,_T65,_T67);
Cyc_JumpAnalysis_anal_stmt(env,s1);goto _LL0;}case 11:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T84=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T79;_T7C= _T84->f1;_T7B= _T84->f2;}{struct Cyc_List_List*es=_T7C;struct Cyc_Absyn_Switch_clause**clauseopt=_T7B;
# 218
Cyc_JumpAnalysis_anal_exps(env,es);_T68= env;_T69= _T68.fenv;{struct Cyc_List_List*_T84=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple14*_T85=_cycalloc(sizeof(struct _tuple14));
_T85->f0= s;{struct Cyc_JumpAnalysis_Fallthru_j_JumpAnalysis_Jumpee_struct*_T86=_cycalloc(sizeof(struct Cyc_JumpAnalysis_Fallthru_j_JumpAnalysis_Jumpee_struct));_T86->tag= 4;_T6D= _check_null(clauseopt);_T86->f1= *_T6D;_T6C= (struct Cyc_JumpAnalysis_Fallthru_j_JumpAnalysis_Jumpee_struct*)_T86;}_T85->f1= (void*)_T6C;_T6B= (struct _tuple14*)_T85;}_T84->hd= _T6B;_T6E= env;_T6F= _T6E.fenv;_T84->tl= _T6F->jumpers;_T6A= (struct Cyc_List_List*)_T84;}_T69->jumpers= _T6A;goto _LL0;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T84=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T79;_T83= _T84->f1;_T7C= _T84->f2;}{struct Cyc_Absyn_Exp*e=_T83;struct Cyc_List_List*scs=_T7C;
# 222
Cyc_JumpAnalysis_anal_exp(env,e);
Cyc_JumpAnalysis_anal_scs(env,scs);goto _LL0;}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T84=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T79;_T82= _T84->f1;_T7C= _T84->f2;}{struct Cyc_Absyn_Stmt*s=_T82;struct Cyc_List_List*scs=_T7C;
# 226
struct Cyc_JumpAnalysis_StmtEnv env1=Cyc_JumpAnalysis_add_encloser(s,env);
env1.save_env.try_depth= env1.save_env.try_depth + 1;
Cyc_JumpAnalysis_anal_stmt(env1,s);
Cyc_JumpAnalysis_anal_scs(env,scs);goto _LL0;}default:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T84=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T79;_T7A= _T84->f1;_T82= _T84->f2;}{struct Cyc_Absyn_Decl*d=_T7A;struct Cyc_Absyn_Stmt*s1=_T82;
# 235
env= Cyc_JumpAnalysis_add_encloser(s,env);_T70= d;{
void*_T84=_T70->r;struct Cyc_Absyn_Fndecl*_T85;struct Cyc_Absyn_Exp*_T86;_T71= (int*)_T84;_T72= *_T71;switch(_T72){case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T87=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T84;_T86= _T87->f3;}{struct Cyc_Absyn_Exp*eo=_T86;
# 241
if(eo==0)goto _TL14;
Cyc_JumpAnalysis_anal_exp(env,eo);
env.save_env.pat_var_depth= env.save_env.pat_var_depth + 1;goto _TL15;
# 246
_TL14: _T73= Cyc_Flags_no_regions;if(_T73)goto _TL16;else{goto _TL18;}
_TL18: env.save_env.try_depth= env.save_env.try_depth + 1;goto _TL17;_TL16: _TL17: _TL15: goto _LL26;}case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T87=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T84;_T74= _T87->f1;{struct Cyc_Absyn_Vardecl _T88=*_T74;_T86= _T88.initializer;}}{struct Cyc_Absyn_Exp*eo=_T86;
# 250
if(eo==0)goto _TL19;
Cyc_JumpAnalysis_anal_exp(env,eo);goto _TL1A;_TL19: _TL1A: goto _LL26;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T87=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T84;_T85= _T87->f1;}{struct Cyc_Absyn_Fndecl*fd=_T85;_T75= env;_T76= _T75.fenv;_T77= _T76->tables;_T78= fd;
# 254
Cyc_JumpAnalysis_anal_fd(_T77,_T78);goto _LL26;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T87=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T84;_T86= _T87->f3;}{struct Cyc_Absyn_Exp*e=_T86;
# 258
Cyc_JumpAnalysis_anal_exp(env,e);
env.save_env.pat_var_depth= env.save_env.pat_var_depth + 1;goto _LL26;}case 3: goto _LL32;case 8: _LL32: goto _LL34;case 5: _LL34: goto _LL36;case 6: _LL36: goto _LL38;case 7: _LL38: goto _LL3A;case 13: _LL3A: goto _LL3C;case 14: _LL3C: goto _LL3E;case 15: _LL3E: goto _LL40;case 16: _LL40: goto _LL42;case 11: _LL42: goto _LL44;case 12: _LL44: goto _LL46;case 9: _LL46: goto _LL48;default: _LL48: goto _LL26;}_LL26:;}
# 277
Cyc_JumpAnalysis_anal_stmt(env,s1);goto _LL0;}}_LL0:;}}struct _try_env49{int exit;struct Cyc_Absyn_Stmt**v0;struct Cyc_JumpAnalysis_FnEnv**v1;struct _fat_ptr**v2;};static void _try_body49(void*env_void){void*_T0;struct _try_env49*_T1;struct Cyc_Absyn_Stmt**_T2;struct _try_env49*_T3;struct Cyc_JumpAnalysis_FnEnv**_T4;struct Cyc_JumpAnalysis_FnEnv*_T5;struct Cyc_Hashtable_Table*_T6;struct _try_env49*_T7;struct _fat_ptr**_T8;struct _fat_ptr*_T9;void*_TA;void*_TB;_T0= env_void;{struct _try_env49*env=(struct _try_env49*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= _T5->labels;_T7= env;_T8= _T7->v2;_T9= *_T8;_TA= (void*)_T9;_TB= Cyc_Hashtable_lookup(_T6,_TA);
# 320
*_T2= (struct Cyc_Absyn_Stmt*)_TB;_pop_handler();}}
# 282
static void Cyc_JumpAnalysis_anal_fd(struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_Absyn_Fndecl*fd){struct Cyc_JumpAnalysis_FnEnv*_T0;struct Cyc_JumpAnalysis_FnEnv*_T1;struct Cyc_JumpAnalysis_FnEnv*_T2;struct Cyc_JumpAnalysis_FnEnv*_T3;struct Cyc_JumpAnalysis_StmtEnv _T4;struct Cyc_JumpAnalysis_NotLoop_j_JumpAnalysis_Jumpee_struct*_T5;struct Cyc_JumpAnalysis_NotLoop_j_JumpAnalysis_Jumpee_struct*_T6;struct Cyc_JumpAnalysis_NotLoop_j_JumpAnalysis_Jumpee_struct*_T7;struct Cyc_JumpAnalysis_NotLoop_j_JumpAnalysis_Jumpee_struct*_T8;struct Cyc_JumpAnalysis_FnEnd_j_JumpAnalysis_Jumpee_struct*_T9;struct Cyc_JumpAnalysis_FnEnd_j_JumpAnalysis_Jumpee_struct*_TA;struct Cyc_JumpAnalysis_StmtEnv _TB;struct Cyc_Absyn_Fndecl*_TC;struct Cyc_Absyn_Stmt*_TD;struct Cyc_JumpAnalysis_FnEnv*_TE;struct Cyc_JumpAnalysis_FnEnv*_TF;struct Cyc_List_List*_T10;void*_T11;struct Cyc_Hashtable_Table*_T12;struct Cyc_Absyn_Stmt*_T13;void*_T14;void*_T15;void*_T16;int*_T17;unsigned _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Absyn_Stmt*_T1A;uintptr_t _T1B;struct _fat_ptr _T1C;struct Cyc_Warn_String_Warn_Warg_struct _T1D;struct Cyc_Absyn_Stmt*_T1E;uintptr_t _T1F;struct _fat_ptr _T20;struct Cyc_Hashtable_Table*_T21;struct Cyc_Absyn_Stmt*_T22;void*_T23;void*_T24;struct Cyc_Hashtable_Table*_T25;struct Cyc_Absyn_Stmt*_T26;void*_T27;int _T28;intptr_t _T29;long _T2A;void*_T2B;struct Cyc_Hashtable_Table*_T2C;struct Cyc_Absyn_Stmt*_T2D;void*_T2E;int _T2F;intptr_t _T30;long _T31;void*_T32;void*_T33;void(*_T34)(void*env_void);struct _try_env49*_T35;int _T36;void*_T37;char**_T38;char*_T39;char*_T3A;struct Cyc_Warn_String_Warn_Warg_struct _T3B;struct Cyc_Warn_String_Warn_Warg_struct _T3C;struct _fat_ptr*_T3D;struct Cyc_Warn_String_Warn_Warg_struct _T3E;struct Cyc_Absyn_Stmt*_T3F;uintptr_t _T40;struct _fat_ptr _T41;struct Cyc_Hashtable_Table*_T42;struct Cyc_Absyn_Stmt*_T43;void*_T44;void*_T45;struct Cyc_List_List*_T46;void*_T47;struct Cyc_List_List*_T48;void*_T49;struct Cyc_Absyn_Stmt*_T4A;struct Cyc_Absyn_Stmt*_T4B;struct Cyc_List_List*_T4C;struct Cyc_Warn_String_Warn_Warg_struct _T4D;struct Cyc_Absyn_Stmt*_T4E;uintptr_t _T4F;struct _fat_ptr _T50;void*_T51;struct Cyc_Hashtable_Table*_T52;struct Cyc_Absyn_Stmt*_T53;void*_T54;void*_T55;struct Cyc_Hashtable_Table*_T56;struct Cyc_Absyn_Stmt*_T57;void*_T58;int _T59;intptr_t _T5A;long _T5B;void*_T5C;struct Cyc_Hashtable_Table*_T5D;struct Cyc_Absyn_Stmt*_T5E;void*_T5F;int _T60;intptr_t _T61;long _T62;void*_T63;struct Cyc_Hashtable_Table*_T64;struct Cyc_Absyn_Stmt*_T65;void*_T66;struct Cyc_Absyn_Stmt*_T67;void*_T68;void*_T69;struct Cyc_Hashtable_Table*_T6A;struct Cyc_Absyn_Switch_clause*_T6B;struct Cyc_Absyn_Stmt*_T6C;void*_T6D;void*_T6E;struct Cyc_Hashtable_Table*_T6F;struct Cyc_Absyn_Stmt*_T70;void*_T71;int _T72;intptr_t _T73;long _T74;void*_T75;struct Cyc_Absyn_Switch_clause*_T76;struct Cyc_Core_Opt*_T77;intptr_t _T78;int _T79;int _T7A;struct Cyc_Hashtable_Table*_T7B;struct Cyc_Absyn_Stmt*_T7C;void*_T7D;int _T7E;intptr_t _T7F;long _T80;void*_T81;struct Cyc_Hashtable_Table*_T82;struct Cyc_Absyn_Stmt*_T83;void*_T84;struct Cyc_Absyn_Switch_clause*_T85;struct Cyc_Absyn_Stmt*_T86;void*_T87;struct Cyc_List_List*_T88;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T89;struct Cyc_Hashtable_Table*_T8A;struct Cyc_Absyn_Fndecl*_T8B;void*_T8C;struct Cyc_Hashtable_Table*_T8D;void*_T8E;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T8F;struct Cyc_Hashtable_Table*_T90;struct Cyc_Absyn_Fndecl*_T91;void*_T92;struct Cyc_Hashtable_Table*_T93;void*_T94;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T95;struct Cyc_Hashtable_Table*_T96;struct Cyc_Absyn_Fndecl*_T97;void*_T98;struct Cyc_Hashtable_Table*_T99;void*_T9A;
struct Cyc_JumpAnalysis_FnEnv*fenv;fenv= _cycalloc(sizeof(struct Cyc_JumpAnalysis_FnEnv));_T0= fenv;
_T0->tables= tables;_T1= fenv;({__typeof__(Cyc_JumpAnalysis_make_ptr_table())_T9B=Cyc_JumpAnalysis_make_ptr_table();_T1->stmt_info= _T9B;});_T2= fenv;_T2->jumpers= 0;_T3= fenv;({__typeof__(Cyc_JumpAnalysis_make_var_table())_T9B=Cyc_JumpAnalysis_make_var_table();_T3->labels= _T9B;});{struct Cyc_JumpAnalysis_StmtEnv _T9B;
_T9B.fenv= fenv;_T5= & Cyc_JumpAnalysis_NotLoop_j_val;_T6= (struct Cyc_JumpAnalysis_NotLoop_j_JumpAnalysis_Jumpee_struct*)_T5;
_T9B.continue_stmt= (void*)_T6;_T7= & Cyc_JumpAnalysis_NotLoop_j_val;_T8= (struct Cyc_JumpAnalysis_NotLoop_j_JumpAnalysis_Jumpee_struct*)_T7;
_T9B.break_stmt= (void*)_T8;_T9= & Cyc_JumpAnalysis_FnEnd_j_val;_TA= (struct Cyc_JumpAnalysis_FnEnd_j_JumpAnalysis_Jumpee_struct*)_T9;
_T9B.next_stmt= (void*)_TA;
_T9B.save_env.try_depth= 0;_T9B.save_env.pat_var_depth= 0;_T9B.save_env.enclosers= 0;_T4= _T9B;}{
# 285
struct Cyc_JumpAnalysis_StmtEnv senv=_T4;_TB= senv;_TC= fd;_TD= _TC->body;
# 291
Cyc_JumpAnalysis_anal_stmt(_TB,_TD);{
# 293
struct Cyc_Hashtable_Table*pop_table=Cyc_JumpAnalysis_make_ptr_table();
struct Cyc_Hashtable_Table*succ_table=Cyc_JumpAnalysis_make_ptr_table();
struct Cyc_Hashtable_Table*pat_pop_table=Cyc_JumpAnalysis_make_ptr_table();_TE= fenv;{
# 297
struct Cyc_Hashtable_Table*stmt_info=_TE->stmt_info;_TF= fenv;{
struct Cyc_List_List*jumpers=_TF->jumpers;_TL1E: if(jumpers!=0)goto _TL1C;else{goto _TL1D;}
_TL1C: _T10= jumpers;_T11= _T10->hd;{struct _tuple14*_T9B=(struct _tuple14*)_T11;void*_T9C;struct Cyc_Absyn_Stmt*_T9D;{struct _tuple14 _T9E=*_T9B;_T9D= _T9E.f0;_T9C= _T9E.f1;}{struct Cyc_Absyn_Stmt*src_stmt=_T9D;void*dest=_T9C;_T12= stmt_info;_T13= src_stmt;_T14= (void*)_T13;_T15= Cyc_Hashtable_lookup(_T12,_T14);{
struct Cyc_JumpAnalysis_SaveEnv*_T9E=(struct Cyc_JumpAnalysis_SaveEnv*)_T15;struct Cyc_List_List*_T9F;int _TA0;int _TA1;{struct Cyc_JumpAnalysis_SaveEnv _TA2=*_T9E;_TA1= _TA2.try_depth;_TA0= _TA2.pat_var_depth;_T9F= _TA2.enclosers;}{int src_trydepth=_TA1;int src_pvdepth=_TA0;struct Cyc_List_List*src_enclose=_T9F;struct Cyc_Absyn_Switch_clause*_TA2;struct Cyc_Absyn_Stmt*_TA3;struct _fat_ptr*_TA4;_T16= dest;_T17= (int*)_T16;_T18= *_T17;switch(_T18){case 0:{struct Cyc_Warn_String_Warn_Warg_struct _TA5;_TA5.tag= 0;
# 305
({__typeof__(_tag_fat("jump has no target",sizeof(char),19U))_TA6=_tag_fat("jump has no target",sizeof(char),19U);_TA5.f1= _TA6;});_T19= _TA5;}{struct Cyc_Warn_String_Warn_Warg_struct _TA5=_T19;void*_TA6[1];_TA6[0]= & _TA5;_T1A= src_stmt;_T1B= _T1A->loc;_T1C= _tag_fat(_TA6,sizeof(void*),1);Cyc_Warn_err2(_T1B,_T1C);}goto _LL6;case 1:{struct Cyc_Warn_String_Warn_Warg_struct _TA5;_TA5.tag= 0;
# 308
({__typeof__(_tag_fat("break causes outer switch to implicitly fallthru",sizeof(char),49U))_TA6=_tag_fat("break causes outer switch to implicitly fallthru",sizeof(char),49U);_TA5.f1= _TA6;});_T1D= _TA5;}{struct Cyc_Warn_String_Warn_Warg_struct _TA5=_T1D;void*_TA6[1];_TA6[0]= & _TA5;_T1E= src_stmt;_T1F= _T1E->loc;_T20= _tag_fat(_TA6,sizeof(void*),1);Cyc_Warn_err2(_T1F,_T20);}goto _LL6;case 2: _T21= succ_table;_T22= src_stmt;_T23= (void*)_T22;_T24= (void*)0;
# 311
Cyc_Hashtable_insert(_T21,_T23,_T24);goto _LLE;case 5: _LLE: _T25= pop_table;_T26= src_stmt;_T27= (void*)_T26;_T28= src_trydepth;_T29= (intptr_t)_T28;_T2A= (long)_T29;_T2B= (void*)_T2A;
# 314
Cyc_Hashtable_insert(_T25,_T27,_T2B);_T2C= pat_pop_table;_T2D= src_stmt;_T2E= (void*)_T2D;_T2F= src_pvdepth;_T30= (intptr_t)_T2F;_T31= (long)_T30;_T32= (void*)_T31;
Cyc_Hashtable_insert(_T2C,_T2E,_T32);goto _LL6;case 6: _T33= dest;{struct Cyc_JumpAnalysis_Lab_j_JumpAnalysis_Jumpee_struct*_TA5=(struct Cyc_JumpAnalysis_Lab_j_JumpAnalysis_Jumpee_struct*)_T33;_TA4= _TA5->f1;}{struct _fat_ptr*lab=_TA4;
# 318
struct Cyc_Absyn_Stmt*dest_stmt;{struct _try_env49 _TA5;_TA5.exit= 0;_TA5.v0= & dest_stmt;_TA5.v1= & fenv;_TA5.v2= & lab;_T34= _try_body49;_T35= & _TA5;_T36= _cyc_try(_T34,_T35);if(!_T36)goto _TL20;_T37= Cyc_Core_get_exn_thrown();{void*_TA6=(void*)_T37;void*_TA7;_T38= (char**)_TA6;_T39= *_T38;_T3A= Cyc_Core_Not_found;if(_T39!=_T3A)goto _TL22;{struct Cyc_Warn_String_Warn_Warg_struct _TA8;_TA8.tag= 0;
# 323
({__typeof__(_tag_fat("label ",sizeof(char),7U))_TA9=_tag_fat("label ",sizeof(char),7U);_TA8.f1= _TA9;});_T3B= _TA8;}{struct Cyc_Warn_String_Warn_Warg_struct _TA8=_T3B;{struct Cyc_Warn_String_Warn_Warg_struct _TA9;_TA9.tag= 0;_T3D= lab;_TA9.f1= *_T3D;_T3C= _TA9;}{struct Cyc_Warn_String_Warn_Warg_struct _TA9=_T3C;{struct Cyc_Warn_String_Warn_Warg_struct _TAA;_TAA.tag= 0;({__typeof__(_tag_fat(" undefined",sizeof(char),11U))_TAB=_tag_fat(" undefined",sizeof(char),11U);_TAA.f1= _TAB;});_T3E= _TAA;}{struct Cyc_Warn_String_Warn_Warg_struct _TAA=_T3E;void*_TAB[3];_TAB[0]= & _TA8;_TAB[1]= & _TA9;_TAB[2]= & _TAA;_T3F= src_stmt;_T40= _T3F->loc;_T41= _tag_fat(_TAB,sizeof(void*),3);Cyc_Warn_err2(_T40,_T41);}}}goto L;_TL22: _TA7= _TA6;{void*exn=_TA7;_rethrow(exn);};}goto _TL21;_TL20: _TL21:;}_T42= stmt_info;_T43= dest_stmt;_T44= (void*)_T43;_T45= Cyc_Hashtable_lookup(_T42,_T44);{
# 326
struct Cyc_JumpAnalysis_SaveEnv*_TA5=(struct Cyc_JumpAnalysis_SaveEnv*)_T45;struct Cyc_List_List*_TA6;{struct Cyc_JumpAnalysis_SaveEnv _TA7=*_TA5;_TA6= _TA7.enclosers;}{struct Cyc_List_List*dest_enclose=_TA6;
if(dest_enclose==0)goto _TL24;_T46= dest_enclose;_T47= _T46->hd;{
# 329
struct Cyc_Absyn_Stmt*dest_scope=(struct Cyc_Absyn_Stmt*)_T47;
_TL29: if(src_enclose!=0)goto _TL27;else{goto _TL28;}
_TL27: _T48= src_enclose;_T49= _T48->hd;_T4A= (struct Cyc_Absyn_Stmt*)_T49;_T4B= dest_scope;if(_T4A!=_T4B)goto _TL2A;goto _TL28;_TL2A: _T4C= src_enclose;
# 330
src_enclose= _T4C->tl;goto _TL29;_TL28:
# 333
 if(src_enclose!=0)goto _TL2C;{struct Cyc_Warn_String_Warn_Warg_struct _TA7;_TA7.tag= 0;
({__typeof__(_tag_fat("goto enters local scope or exception handler",sizeof(char),45U))_TA8=_tag_fat("goto enters local scope or exception handler",sizeof(char),45U);_TA7.f1= _TA8;});_T4D= _TA7;}{struct Cyc_Warn_String_Warn_Warg_struct _TA7=_T4D;void*_TA8[1];_TA8[0]= & _TA7;_T4E= src_stmt;_T4F= _T4E->loc;_T50= _tag_fat(_TA8,sizeof(void*),1);Cyc_Warn_err2(_T4F,_T50);}goto _LL6;_TL2C:;}goto _TL25;_TL24: _TL25: _TA3= dest_stmt;goto _LL12;}}}case 3: _T51= dest;{struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*_TA5=(struct Cyc_JumpAnalysis_Stmt_j_JumpAnalysis_Jumpee_struct*)_T51;_TA3= _TA5->f1;}_LL12: {struct Cyc_Absyn_Stmt*dest_stmt=_TA3;_T52= stmt_info;_T53= dest_stmt;_T54= (void*)_T53;_T55= Cyc_Hashtable_lookup(_T52,_T54);{
# 340
struct Cyc_JumpAnalysis_SaveEnv*_TA5=(struct Cyc_JumpAnalysis_SaveEnv*)_T55;int _TA6;int _TA7;{struct Cyc_JumpAnalysis_SaveEnv _TA8=*_TA5;_TA7= _TA8.try_depth;_TA6= _TA8.pat_var_depth;}{int dest_trydepth=_TA7;int dest_pvdepth=_TA6;_T56= pop_table;_T57= src_stmt;_T58= (void*)_T57;_T59= src_trydepth - dest_trydepth;_T5A= (intptr_t)_T59;_T5B= (long)_T5A;_T5C= (void*)_T5B;
# 342
Cyc_Hashtable_insert(_T56,_T58,_T5C);_T5D= pat_pop_table;_T5E= src_stmt;_T5F= (void*)_T5E;_T60= src_pvdepth - dest_pvdepth;_T61= (intptr_t)_T60;_T62= (long)_T61;_T63= (void*)_T62;
Cyc_Hashtable_insert(_T5D,_T5F,_T63);_T64= succ_table;_T65= src_stmt;_T66= (void*)_T65;_T67= dest_stmt;_T68= (void*)_T67;
Cyc_Hashtable_insert(_T64,_T66,_T68);goto _LL6;}}}default: _T69= dest;{struct Cyc_JumpAnalysis_Fallthru_j_JumpAnalysis_Jumpee_struct*_TA5=(struct Cyc_JumpAnalysis_Fallthru_j_JumpAnalysis_Jumpee_struct*)_T69;_TA2= _TA5->f1;}{struct Cyc_Absyn_Switch_clause*dest_clause=_TA2;_T6A= stmt_info;_T6B= dest_clause;_T6C= _T6B->body;_T6D= (void*)_T6C;_T6E= Cyc_Hashtable_lookup(_T6A,_T6D);{
# 347
struct Cyc_JumpAnalysis_SaveEnv*_TA5=(struct Cyc_JumpAnalysis_SaveEnv*)_T6E;int _TA6;int _TA7;{struct Cyc_JumpAnalysis_SaveEnv _TA8=*_TA5;_TA7= _TA8.try_depth;_TA6= _TA8.pat_var_depth;}{int dest_trydepth=_TA7;int dest_pvdepth=_TA6;_T6F= pop_table;_T70= src_stmt;_T71= (void*)_T70;_T72= src_trydepth - dest_trydepth;_T73= (intptr_t)_T72;_T74= (long)_T73;_T75= (void*)_T74;
# 349
Cyc_Hashtable_insert(_T6F,_T71,_T75);{
int pv_pop;_T76= dest_clause;_T77= _T76->pat_vars;_T78= 
Cyc_Tcpat_has_vars(_T77);if(!_T78)goto _TL2E;_T79= 1 + src_pvdepth;_T7A= dest_pvdepth;
pv_pop= _T79 - _T7A;goto _TL2F;
# 354
_TL2E: pv_pop= src_pvdepth - dest_pvdepth;_TL2F: _T7B= pat_pop_table;_T7C= src_stmt;_T7D= (void*)_T7C;_T7E= pv_pop;_T7F= (intptr_t)_T7E;_T80= (long)_T7F;_T81= (void*)_T80;
Cyc_Hashtable_insert(_T7B,_T7D,_T81);_T82= succ_table;_T83= src_stmt;_T84= (void*)_T83;_T85= dest_clause;_T86= _T85->body;_T87= (void*)_T86;
Cyc_Hashtable_insert(_T82,_T84,_T87);goto _LL6;}}}}}_LL6:;}}}}_T88= jumpers;
# 298
jumpers= _T88->tl;goto _TL1E;_TL1D:;}
# 360
L: _T89= tables;_T8A= _T89->pop_tables;_T8B= fd;_T8C= (void*)_T8B;_T8D= pop_table;_T8E= (void*)_T8D;
Cyc_Hashtable_insert(_T8A,_T8C,_T8E);_T8F= tables;_T90= _T8F->succ_tables;_T91= fd;_T92= (void*)_T91;_T93= succ_table;_T94= (void*)_T93;
Cyc_Hashtable_insert(_T90,_T92,_T94);_T95= tables;_T96= _T95->pat_pop_tables;_T97= fd;_T98= (void*)_T97;_T99= pat_pop_table;_T9A= (void*)_T99;
Cyc_Hashtable_insert(_T96,_T98,_T9A);}}}}
# 366
static void Cyc_JumpAnalysis_jump_analysis_iter(struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;struct Cyc_List_List*_T5;
# 369
_TL33: if(tds!=0)goto _TL31;else{goto _TL32;}
_TL31: _T0= tds;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{void*_T6=_T2->r;struct Cyc_Absyn_Fndecl*_T7;struct Cyc_List_List*_T8;_T3= (int*)_T6;_T4= *_T3;switch(_T4){case 2: goto _LL4;case 3: _LL4: goto _LL6;case 4: _LL6: goto _LL8;case 0: _LL8: goto _LLA;case 8: _LLA: goto _LLC;case 5: _LLC: goto _LLE;case 6: _LLE: goto _LL10;case 7: _LL10: goto _LL12;case 13: _LL12: goto _LL14;case 14: _LL14: goto _LL16;case 15: _LL16: goto _LL18;case 16: _LL18: goto _LL1A;case 11: _LL1A: goto _LL1C;case 12: _LL1C: goto _TL30;case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T6;_T8= _T9->f2;}{struct Cyc_List_List*tds2=_T8;_T8= tds2;goto _LL20;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T6;_T8= _T9->f2;}_LL20: {struct Cyc_List_List*tds2=_T8;
# 390
Cyc_JumpAnalysis_jump_analysis_iter(tables,tds2);goto _LL0;}default:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T6;_T7= _T9->f1;}{struct Cyc_Absyn_Fndecl*fd=_T7;
# 394
Cyc_JumpAnalysis_anal_fd(tables,fd);goto _LL0;}}_LL0:;}_TL30: _T5= tds;
# 369
tds= _T5->tl;goto _TL33;_TL32:;}
# 399
struct Cyc_JumpAnalysis_Jump_Anal_Result*Cyc_JumpAnalysis_jump_analysis(struct Cyc_List_List*tds){struct Cyc_JumpAnalysis_Jump_Anal_Result*_T0;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T1;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T2;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T3;
struct Cyc_JumpAnalysis_Jump_Anal_Result*tables;tables= _cycalloc(sizeof(struct Cyc_JumpAnalysis_Jump_Anal_Result));_T0= tables;({__typeof__(Cyc_JumpAnalysis_make_ptr_table())_T4=Cyc_JumpAnalysis_make_ptr_table();_T0->pop_tables= _T4;});_T1= tables;
({__typeof__(Cyc_JumpAnalysis_make_ptr_table())_T4=Cyc_JumpAnalysis_make_ptr_table();_T1->succ_tables= _T4;});_T2= tables;
({__typeof__(Cyc_JumpAnalysis_make_ptr_table())_T4=Cyc_JumpAnalysis_make_ptr_table();_T2->pat_pop_tables= _T4;});
# 404
Cyc_JumpAnalysis_jump_analysis_iter(tables,tds);_T3= tables;
return _T3;}
