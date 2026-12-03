#include <cyc_include.h>

# 134 "./cyclone/library/std/core.h"
 int Cyc_Core_ptrcmp(void*,void*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 170
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U,Cyc_Absyn_IntPtr_sz =6U};
# 181
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 602 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};
# 662
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};
# 1072
void*Cyc_Absyn_compress(void*);
# 1249
struct Cyc_Absyn_Exp*Cyc_Absyn_valueof_exp(void*,uintptr_t);struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 74 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_prim2string(enum Cyc_Absyn_Primop);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);struct Cyc_Set_Set;
# 50 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_empty(const struct _CycFn*);
# 62
extern struct Cyc_List_List*Cyc_Set_to_list(struct Cyc_Set_Set*);
# 64
extern struct Cyc_Set_Set*Cyc_Set_insert(struct Cyc_Set_Set*,void*);
# 83
extern struct Cyc_Set_Set*Cyc_Set_diff(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 101
extern intptr_t Cyc_Set_member(struct Cyc_Set_Set*,void*);
# 115
extern void*Cyc_Set_fold(const struct _CycFn*,struct Cyc_Set_Set*,void*);struct Cyc_AssnDef_Uint_AssnDef_Term_struct{int tag;unsigned f1;void*f2;};struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Vardecl*f1;int f2;void*f3;};struct Cyc_AssnDef_Unop_AssnDef_Term_struct{int tag;enum Cyc_Absyn_Primop f1;void*f2;void*f3;};struct Cyc_AssnDef_Binop_AssnDef_Term_struct{int tag;enum Cyc_Absyn_Primop f1;void*f2;void*f3;void*f4;};struct Cyc_AssnDef_Cast_AssnDef_Term_struct{int tag;void*f1;void*f2;};struct Cyc_AssnDef_Select_AssnDef_Term_struct{int tag;void*f1;void*f2;void*f3;};struct Cyc_AssnDef_Update_AssnDef_Term_struct{int tag;void*f1;void*f2;void*f3;};struct Cyc_AssnDef_Aggr_AssnDef_Term_struct{int tag;intptr_t f1;unsigned f2;struct Cyc_List_List*f3;void*f4;};struct Cyc_AssnDef_Proj_AssnDef_Term_struct{int tag;void*f1;unsigned f2;void*f3;};struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct{int tag;void*f1;unsigned f2;void*f3;};struct Cyc_AssnDef_Addr_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Vardecl*f1;void*f2;void*f3;};struct Cyc_AssnDef_Alloc_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Exp*f1;int f2;void*f3;void*f4;void*f5;};struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct{int tag;void*f1;unsigned f2;void*f3;};struct Cyc_AssnDef_Offseti_AssnDef_Term_struct{int tag;void*f1;void*f2;void*f3;};struct Cyc_AssnDef_Tagof_AssnDef_Term_struct{int tag;void*f1;};
# 144 "cyclone/library/compiler/assndef.h"
extern int Cyc_AssnDef_termcmp(void*,void*);
extern int Cyc_AssnDef_termhash(void*);
extern unsigned Cyc_AssnDef_term_size(void*);
extern struct _fat_ptr Cyc_AssnDef_term2string(void*);
# 161
extern void*Cyc_AssnDef_zero (void);
# 165
extern void*Cyc_AssnDef_uint(unsigned);
extern void*Cyc_AssnDef_cnst(struct Cyc_Absyn_Exp*);
extern void*Cyc_AssnDef_select(void*,void*,void*);
extern void*Cyc_AssnDef_update(void*,void*,void*);
# 171
extern void*Cyc_AssnDef_binop(enum Cyc_Absyn_Primop,void*,void*,void*);
# 174
extern void*Cyc_AssnDef_tagof_tm(void*);
extern void*Cyc_AssnDef_proj(void*,unsigned,void*);
extern void*Cyc_AssnDef_aggr_update(void*,unsigned,void*);
# 184
extern void*Cyc_AssnDef_numelts_term(void*);
# 190
extern void*Cyc_AssnDef_fresh_var(struct Cyc_Absyn_Vardecl*,void*);
# 205
extern void*Cyc_AssnDef_get_term_type(void*);
# 219
enum Cyc_AssnDef_Primreln{Cyc_AssnDef_Eq =0U,Cyc_AssnDef_Neq =1U,Cyc_AssnDef_SLt =2U,Cyc_AssnDef_SLte =3U,Cyc_AssnDef_ULt =4U,Cyc_AssnDef_ULte =5U};struct Cyc_AssnDef_True_AssnDef_Assn_struct{int tag;};struct Cyc_AssnDef_Prim_AssnDef_Assn_struct{int tag;void*f1;enum Cyc_AssnDef_Primreln f2;void*f3;};struct Cyc_AssnDef_And_AssnDef_Assn_struct{int tag;void*f1;void*f2;};struct Cyc_AssnDef_Or_AssnDef_Assn_struct{int tag;void*f1;void*f2;};
# 239
int Cyc_AssnDef_assncmp(void*,void*);
# 241
extern struct _fat_ptr Cyc_AssnDef_assn2dag(void*);
# 243
extern struct Cyc_AssnDef_True_AssnDef_Assn_struct Cyc_AssnDef_true_assn;
# 246
extern void*Cyc_AssnDef_and(void*,void*);
extern void*Cyc_AssnDef_or(void*,void*);
extern void*Cyc_AssnDef_not(void*);
# 252
extern void*Cyc_AssnDef_slt(void*,void*);
# 254
extern void*Cyc_AssnDef_ult(void*,void*);
# 360
extern void*Cyc_AssnDef_widen(void*);
# 370
extern struct Cyc_Hashtable_Table*Cyc_AssnDef_empty_term_table (void);
extern void*Cyc_AssnDef_subst_table(struct Cyc_Hashtable_Table*,void*);struct _tuple11{unsigned f0;intptr_t f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple11 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 92 "cyclone/library/compiler/flags.h"
extern intptr_t Cyc_Flags_print_unprovable;
# 144
extern unsigned Cyc_Flags_max_vc_paths;
# 148
extern unsigned Cyc_Flags_max_vc_term_size;
# 38 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_signed_type(void*);
# 42
intptr_t Cyc_Tcutil_is_array_type(void*);
# 49
intptr_t Cyc_Tcutil_is_nullable_pointer_type(void*,intptr_t);
# 74
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_type_bound(void*);
# 129
int Cyc_Tcutil_typecmp(void*,void*);
# 222
intptr_t Cyc_Tcutil_is_pure_exp(struct Cyc_Absyn_Exp*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 51 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);
# 32 "cyclone/library/compiler/pratt_prover.cyc"
extern void**Cyc_Hashtable_lookup_ptr_opt(struct Cyc_Hashtable_Table*,void*);
# 45
static const int Cyc_PrattProver_INT_MIN=(- 2147483647)- 1;
# 48
static const long long Cyc_PrattProver_LLONG_MIN=(- 9223372036854775807LL)- (long long)1;struct Cyc_PrattProver_Node;struct Cyc_PrattProver_Distance{struct Cyc_PrattProver_Distance*next;struct Cyc_PrattProver_Node*target;int dist;};struct _union_ShortestPathInfo_Infinity{int tag;int val;};struct _union_ShortestPathInfo_Shortest{int tag;int val;};struct _union_ShortestPathInfo_Current{int tag;int val;};union Cyc_PrattProver_ShortestPathInfo{struct _union_ShortestPathInfo_Infinity Infinity;struct _union_ShortestPathInfo_Shortest Shortest;struct _union_ShortestPathInfo_Current Current;};
# 193
union Cyc_PrattProver_ShortestPathInfo Cyc_PrattProver_infinity={.Infinity={1,0}};struct Cyc_PrattProver_Node{struct Cyc_PrattProver_Node*next;void*rep;intptr_t broken_as_signed: 1;intptr_t broken_as_unsigned: 1;struct Cyc_PrattProver_Distance*unsigned_distances;struct Cyc_PrattProver_Distance*signed_distances;int signeddistFromS;int unsigneddistFromS;union Cyc_PrattProver_ShortestPathInfo shortest_path_info;};struct Cyc_PrattProver_Graph{struct Cyc_PrattProver_Graph*next;struct Cyc_PrattProver_Node*rows;struct Cyc_Hashtable_Table*map;intptr_t changed;};
# 220
static unsigned Cyc_PrattProver_num_graphs(struct Cyc_PrattProver_Graph*gs){struct Cyc_PrattProver_Graph*_T0;unsigned _T1;
unsigned c=0U;
_TL3: if(gs!=0)goto _TL1;else{goto _TL2;}
_TL1: c= c + 1;_T0= gs;
# 222
gs= _T0->next;goto _TL3;_TL2: _T1= c;
# 224
return _T1;}extern int Cyc_Core_ptrcmp(void*,void*);int  __attribute__((weak )) Cyc_Core_ptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Core_ptrcmp(a0,a1);}const struct _CycFn Cyc_Core_ptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_ptrcmp__entry,(void(*)(void))Cyc_Core_ptrcmp};extern int Cyc_AssnDef_termhash(void*);int  __attribute__((weak )) Cyc_AssnDef_termhash__entry(const struct _CycFn*self,void*a0){return Cyc_AssnDef_termhash(a0);}const struct _CycFn Cyc_AssnDef_termhash__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_termhash__entry,(void(*)(void))Cyc_AssnDef_termhash};
# 227
static struct Cyc_Hashtable_Table*Cyc_PrattProver_empty_map(unsigned n){unsigned _T0;int _T1;const struct _CycFn*_T2;const struct _CycFn*_T3;struct Cyc_Hashtable_Table*_T4;_T0= n;_T1= (int)_T0;_T2= & Cyc_Core_ptrcmp__fn;_T3= & Cyc_AssnDef_termhash__fn;_T4= 
Cyc_Hashtable_create(_T1,_T2,_T3);return _T4;}
# 233
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_true_graph (void){struct Cyc_PrattProver_Graph*_T0;{struct Cyc_PrattProver_Graph*_T1=_cycalloc(sizeof(struct Cyc_PrattProver_Graph));_T1->next= 0;_T1->rows= 0;({__typeof__(Cyc_PrattProver_empty_map(17U))_T2=Cyc_PrattProver_empty_map(17U);_T1->map= _T2;});_T1->changed= (intptr_t)0;_T0= (struct Cyc_PrattProver_Graph*)_T1;}return _T0;}
# 235
static int Cyc_PrattProver_constraints_added=0;
static int Cyc_PrattProver_graphs_copied=0;
static int Cyc_PrattProver_max_lookup=0;
static int Cyc_PrattProver_already_seen_hits=0;
# 240
static void Cyc_PrattProver_print_shortestpathinfo(union Cyc_PrattProver_ShortestPathInfo info){union Cyc_PrattProver_ShortestPathInfo _T0;struct _union_ShortestPathInfo_Shortest _T1;unsigned _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;union Cyc_PrattProver_ShortestPathInfo _T6;struct _union_ShortestPathInfo_Shortest _T7;struct Cyc_Int_pa_PrintArg_struct _T8;struct Cyc___cycFILE*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;union Cyc_PrattProver_ShortestPathInfo _TC;struct _union_ShortestPathInfo_Current _TD;struct Cyc_Int_pa_PrintArg_struct _TE;struct Cyc___cycFILE*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;{int _T12;_T0= info;_T1= _T0.Shortest;_T2= _T1.tag;switch(_T2){case 1: _T3= Cyc_stderr;_T4= 
# 243
_tag_fat("not reachable from s\n",sizeof(char),22U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);goto _LL0;case 2: _T6= info;_T7= _T6.Shortest;_T12= _T7.val;{int d=_T12;{struct Cyc_Int_pa_PrintArg_struct _T13;_T13.tag= 1;
# 246
_T13.f1= d;_T8= _T13;}{struct Cyc_Int_pa_PrintArg_struct _T13=_T8;void*_T14[1];_T14[0]= & _T13;_T9= Cyc_stderr;_TA= _tag_fat("shortest distance from s is %d\n",sizeof(char),32U);_TB= _tag_fat(_T14,sizeof(void*),1);Cyc_fprintf(_T9,_TA,_TB);}goto _LL0;}default: _TC= info;_TD= _TC.Current;_T12= _TD.val;{int d=_T12;{struct Cyc_Int_pa_PrintArg_struct _T13;_T13.tag= 1;
# 249
_T13.f1= d;_TE= _T13;}{struct Cyc_Int_pa_PrintArg_struct _T13=_TE;void*_T14[1];_T14[0]= & _T13;_TF= Cyc_stderr;_T10= _tag_fat("current distance from s is %d\n",sizeof(char),31U);_T11= _tag_fat(_T14,sizeof(void*),1);Cyc_fprintf(_TF,_T10,_T11);}goto _LL0;}}_LL0:;}
# 252
return;}
# 255
void Cyc_PrattProver_print_graph(struct Cyc_PrattProver_Graph*g){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct Cyc_PrattProver_Graph*_T3;struct Cyc_PrattProver_Node*_T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_PrattProver_Graph*_T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc_String_pa_PrintArg_struct _TA;struct Cyc_PrattProver_Distance*_TB;struct Cyc_PrattProver_Node*_TC;void*_TD;struct Cyc_Int_pa_PrintArg_struct _TE;struct Cyc_PrattProver_Distance*_TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_PrattProver_Distance*_T13;struct Cyc_String_pa_PrintArg_struct _T14;struct Cyc_String_pa_PrintArg_struct _T15;struct Cyc_PrattProver_Distance*_T16;struct Cyc_PrattProver_Node*_T17;void*_T18;struct Cyc_Int_pa_PrintArg_struct _T19;struct Cyc_PrattProver_Distance*_T1A;struct Cyc___cycFILE*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc_PrattProver_Distance*_T1E;struct Cyc_PrattProver_Node*_T1F;struct Cyc___cycFILE*_T20;struct _fat_ptr _T21;struct _fat_ptr _T22;_T0= Cyc_stderr;_T1= 
_tag_fat("{",sizeof(char),2U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);_T3= g;_T4= _T3->rows;
if(_T4!=0)goto _TL5;_T5= Cyc_stderr;_T6= 
_tag_fat("<true>",sizeof(char),7U);_T7= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5,_T6,_T7);goto _TL6;
# 260
_TL5: _T8= g;{struct Cyc_PrattProver_Node*rs=_T8->rows;_TLA: if(rs!=0)goto _TL8;else{goto _TL9;}
_TL8:{struct Cyc_PrattProver_Node*_T23=rs;struct Cyc_PrattProver_Distance*_T24;struct Cyc_PrattProver_Distance*_T25;void*_T26;{struct Cyc_PrattProver_Node _T27=*_T23;_T26= _T27.rep;_T25= _T27.unsigned_distances;_T24= _T27.signed_distances;}{void*rep=_T26;struct Cyc_PrattProver_Distance*uds=_T25;struct Cyc_PrattProver_Distance*sds=_T24;
struct _fat_ptr s=Cyc_AssnDef_term2string(rep);
# 270
_TLE: if(uds!=0)goto _TLC;else{goto _TLD;}
_TLC:{struct Cyc_String_pa_PrintArg_struct _T27;_T27.tag= 0;_T27.f1= s;_T9= _T27;}{struct Cyc_String_pa_PrintArg_struct _T27=_T9;{struct Cyc_String_pa_PrintArg_struct _T28;_T28.tag= 0;_TB= uds;_TC= _TB->target;_TD= _TC->rep;({__typeof__(Cyc_AssnDef_term2string(_TD))_T29=Cyc_AssnDef_term2string(_TD);_T28.f1= _T29;});_TA= _T28;}{struct Cyc_String_pa_PrintArg_struct _T28=_TA;{struct Cyc_Int_pa_PrintArg_struct _T29;_T29.tag= 1;_TF= uds;_T29.f1= _TF->dist;_TE= _T29;}{struct Cyc_Int_pa_PrintArg_struct _T29=_TE;void*_T2A[3];_T2A[0]= & _T27;_T2A[1]= & _T28;_T2A[2]= & _T29;_T10= Cyc_stderr;_T11= _tag_fat("  %s - %s U<= %d\n ",sizeof(char),19U);_T12= _tag_fat(_T2A,sizeof(void*),3);Cyc_fprintf(_T10,_T11,_T12);}}}_T13= uds;
# 270
uds= _T13->next;goto _TLE;_TLD:
# 272
 _TL12: if(sds!=0)goto _TL10;else{goto _TL11;}
_TL10:{struct Cyc_String_pa_PrintArg_struct _T27;_T27.tag= 0;_T27.f1= s;_T14= _T27;}{struct Cyc_String_pa_PrintArg_struct _T27=_T14;{struct Cyc_String_pa_PrintArg_struct _T28;_T28.tag= 0;_T16= sds;_T17= _T16->target;_T18= _T17->rep;({__typeof__(Cyc_AssnDef_term2string(_T18))_T29=Cyc_AssnDef_term2string(_T18);_T28.f1= _T29;});_T15= _T28;}{struct Cyc_String_pa_PrintArg_struct _T28=_T15;{struct Cyc_Int_pa_PrintArg_struct _T29;_T29.tag= 1;_T1A= sds;_T29.f1= _T1A->dist;_T19= _T29;}{struct Cyc_Int_pa_PrintArg_struct _T29=_T19;void*_T2A[3];_T2A[0]= & _T27;_T2A[1]= & _T28;_T2A[2]= & _T29;_T1B= Cyc_stderr;_T1C= _tag_fat("  %s - %s S<= %d\n ",sizeof(char),19U);_T1D= _tag_fat(_T2A,sizeof(void*),3);Cyc_fprintf(_T1B,_T1C,_T1D);}}}_T1E= sds;
# 272
sds= _T1E->next;goto _TL12;_TL11:;}}_T1F= rs;
# 260
rs= _T1F->next;goto _TLA;_TL9:;}_TL6: _T20= Cyc_stderr;_T21= 
# 276
_tag_fat("}\n",sizeof(char),3U);_T22= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T20,_T21,_T22);}
# 280
void Cyc_PrattProver_print_graphs(struct Cyc_PrattProver_Graph*g){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_Int_pa_PrintArg_struct _T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_PrattProver_Graph*_TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;_T0= Cyc_stderr;_T1= 
_tag_fat("Graphs:-----------\n",sizeof(char),20U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);
if(g!=0)goto _TL13;_T3= Cyc_stderr;_T4= 
_tag_fat("<false>\n",sizeof(char),9U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);goto _TL14;
# 285
_TL13:{int i=0;_TL18: if(g!=0)goto _TL16;else{goto _TL17;}
_TL16:{struct Cyc_Int_pa_PrintArg_struct _TE;_TE.tag= 1;_TE.f1= i;_T6= _TE;}{struct Cyc_Int_pa_PrintArg_struct _TE=_T6;void*_TF[1];_TF[0]= & _TE;_T7= Cyc_stderr;_T8= _tag_fat("graph %d:\n",sizeof(char),11U);_T9= _tag_fat(_TF,sizeof(void*),1);Cyc_fprintf(_T7,_T8,_T9);}
Cyc_PrattProver_print_graph(g);
# 285
i= i + 1;_TA= g;g= _TA->next;goto _TL18;_TL17:;}_TL14: _TB= Cyc_stderr;_TC= 
# 290
_tag_fat("------------------\n",sizeof(char),20U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TB,_TC,_TD);}char Cyc_PrattProver_Inconsistent[13U]="Inconsistent";struct Cyc_PrattProver_Inconsistent_exn_struct{char*tag;};
# 295
struct Cyc_PrattProver_Inconsistent_exn_struct Cyc_PrattProver_inconsistent={Cyc_PrattProver_Inconsistent};
# 298
static struct Cyc_PrattProver_Node*Cyc_PrattProver_term2node(struct Cyc_PrattProver_Graph*,void*);
static void Cyc_PrattProver_set_distance(struct Cyc_PrattProver_Graph*,void*,void*,int,intptr_t);
static void Cyc_PrattProver_add_constraint(struct Cyc_PrattProver_Graph*,void*,enum Cyc_AssnDef_Primreln,void*);
static void Cyc_PrattProver_add_eq(struct Cyc_PrattProver_Graph*,void*,void*);struct _tuple14{intptr_t f0;unsigned f1;void*f2;};
static struct _tuple14 Cyc_PrattProver_subst_term_with_const(struct Cyc_PrattProver_Graph*,void*);
# 305
static struct Cyc_Absyn_Exp*Cyc_PrattProver_strip_cast(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;void*_T3;int*_T4;int _T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;int*_T8;int _T9;void*_TA;enum Cyc_Absyn_Size_of _TB;int _TC;enum Cyc_Absyn_Size_of _TD;int _TE;struct Cyc_Absyn_Exp*_TF;
LOOP: _T0= e;{
void*_T10=_T0->r;struct Cyc_Absyn_Exp*_T11;void*_T12;_T1= (int*)_T10;_T2= *_T1;if(_T2!=14)goto _TL19;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T13=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T10;_T3= _T13->f1;_T12= (void*)_T3;_T11= _T13->f2;}{void*tp2=_T12;struct Cyc_Absyn_Exp*e2=_T11;{
# 309
void*_T13=Cyc_Absyn_compress(tp2);enum Cyc_Absyn_Size_of _T14;_T4= (int*)_T13;_T5= *_T4;if(_T5!=0)goto _TL1B;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T7= _T6->f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=1)goto _TL1D;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T15=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_TA= _T15->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T16=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TA;_T14= _T16->f2;}}{enum Cyc_Absyn_Size_of s=_T14;_TB= s;_TC= (int)_TB;
# 311
if(_TC==2)goto _TL21;else{goto _TL22;}_TL22: _TD= s;_TE= (int)_TD;if(_TE==3)goto _TL21;else{goto _TL1F;}
_TL21: e= e2;goto LOOP;_TL1F: goto _LL5;}_TL1D: goto _LL8;_TL1B: _LL8: goto _LL5;_LL5:;}goto _LL0;}_TL19: goto _LL0;_LL0:;}_TF= e;
# 323
return _TF;}
# 330
static void Cyc_PrattProver_add_type_info(struct Cyc_PrattProver_Graph*g,void*term){struct Cyc_PrattProver_Graph*_T0;void*_T1;void*_T2;intptr_t _T3;struct Cyc_PrattProver_Graph*_T4;void*_T5;void*_T6;intptr_t _T7;void*_T8;int*_T9;unsigned _TA;void*_TB;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TC;enum Cyc_Absyn_Primop _TD;void*_TE;void*_TF;struct Cyc_PrattProver_Graph*_T10;void*_T11;void*_T12;int _T13;intptr_t _T14;void*_T15;void*_T16;struct Cyc_PrattProver_Graph*_T17;void*_T18;void*_T19;intptr_t _T1A;intptr_t _T1B;void*_T1C;intptr_t _T1D;intptr_t _T1E;intptr_t _T1F;int*_T20;int _T21;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T22;void*_T23;int*_T24;unsigned _T25;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26;void*_T27;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T28;enum Cyc_Absyn_Sign _T29;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;void*_T2D;int*_T2E;int _T2F;void*_T30;uintptr_t _T31;struct Cyc_Absyn_Exp*_T32;
# 334
void*z=Cyc_AssnDef_zero();_T0= g;_T1= term;_T2= z;_T3= (intptr_t)1;
Cyc_PrattProver_set_distance(_T0,_T1,_T2,2147483647,_T3);_T4= g;_T5= z;_T6= term;_T7= (intptr_t)0;
Cyc_PrattProver_set_distance(_T4,_T5,_T6,0,_T7);{void*_T33;_T8= term;_T9= (int*)_T8;_TA= *_T9;switch(_TA){case 3: _TB= term;_TC= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_TB;_TD= _TC->f1;if(_TD!=Cyc_Absyn_Numelts)goto _TL24;_TE= term;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T34=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_TE;_TF= _T34->f2;_T33= (void*)_TF;}{void*x=_T33;_T10= g;_T11= term;_T12= z;_T13= 2147483647 - 1;_T14= (intptr_t)0;
# 340
Cyc_PrattProver_set_distance(_T10,_T11,_T12,_T13,_T14);
# 342
Cyc_PrattProver_term2node(g,x);goto _LL0;}_TL24: goto _LL7;case 12: _T15= term;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T34=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T15;_T16= _T34->f3;_T33= (void*)_T16;}{void*n=_T33;
# 346
Cyc_PrattProver_add_constraint(g,z,4U,term);_T17= g;_T18= 
Cyc_AssnDef_numelts_term(term);_T19= n;Cyc_PrattProver_add_constraint(_T17,_T18,5U,_T19);goto _LL0;}case 11:
# 351
 Cyc_PrattProver_add_constraint(g,z,4U,term);goto _LL0;default: _LL7: goto _LL0;}_LL0:;}{
# 356
void*topt=Cyc_AssnDef_get_term_type(term);
if(topt==0)goto _TL26;{
void*t=topt;
struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_type_bound(t);
if(eopt==0)goto _TL28;_T1A= Cyc_Tcutil_is_pure_exp(eopt);if(!_T1A)goto _TL28;{
void*t1=Cyc_AssnDef_numelts_term(term);
# 363
struct Cyc_Absyn_Exp*e=Cyc_PrattProver_strip_cast(eopt);
# 365
void*t2;
struct _tuple11 _T33=Cyc_Evexp_eval_const_uint_exp(e);intptr_t _T34;unsigned _T35;_T35= _T33.f0;_T34= _T33.f1;{unsigned cn=_T35;intptr_t known=_T34;_T1B= known;
if(!_T1B)goto _TL2A;
t2= Cyc_AssnDef_uint(cn);goto _TL2B;
# 370
_TL2A: t2= Cyc_AssnDef_cnst(e);_TL2B: _T1C= t;_T1D= (intptr_t)0;_T1E= 
# 374
Cyc_Tcutil_is_nullable_pointer_type(_T1C,_T1D);if(_T1E)goto _TL2C;else{goto _TL2E;}
_TL2E: Cyc_PrattProver_add_constraint(g,t2,5U,t1);
Cyc_PrattProver_add_constraint(g,t2,3U,t1);
Cyc_PrattProver_add_constraint(g,z,4U,term);_T1F= 
# 379
Cyc_Tcutil_is_array_type(t);if(!_T1F)goto _TL2F;
Cyc_PrattProver_add_constraint(g,t1,5U,t2);
Cyc_PrattProver_add_constraint(g,t1,3U,t2);goto _TL30;_TL2F: _TL30: goto _TL2D;_TL2C: _TL2D:;}}goto _TL29;_TL28: _TL29: {
# 385
void*_T33=Cyc_Absyn_compress(t);void*_T34;_T20= (int*)_T33;_T21= *_T20;if(_T21!=0)goto _TL31;_T22= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T33;_T23= _T22->f1;_T24= (int*)_T23;_T25= *_T24;switch(_T25){case 1: _T26= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T33;_T27= _T26->f1;_T28= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T27;_T29= _T28->f1;if(_T29!=Cyc_Absyn_Unsigned)goto _TL34;
# 387
Cyc_PrattProver_add_constraint(g,z,5U,term);goto _LLC;_TL34: goto _LL11;case 5: _T2A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T33;_T2B= _T2A->f2;if(_T2B==0)goto _TL36;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T35=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T33;_T2C= _T35->f2;{struct Cyc_List_List _T36=*_T2C;_T2D= _T36.hd;_T34= (void*)_T2D;}}{void*v=_T34;{
# 390
void*_T35=Cyc_Absyn_compress(v);void*_T36;_T2E= (int*)_T35;_T2F= *_T2E;if(_T2F!=9)goto _TL38;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T37=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T35;_T36= _T37->f1;}{struct Cyc_Absyn_Exp*e=_T36;
# 392
void*c=Cyc_AssnDef_cnst(e);
Cyc_PrattProver_add_eq(g,term,c);goto _LL13;}_TL38: _T36= _T35;{void*v2=_T36;_T30= v2;_T31= (uintptr_t)0U;_T32= 
# 396
Cyc_Absyn_valueof_exp(_T30,_T31);{void*c=Cyc_AssnDef_cnst(_T32);
Cyc_PrattProver_add_eq(g,term,c);goto _LL13;}}_LL13:;}goto _LLC;}_TL36: goto _LL11;default: goto _LL11;}goto _TL32;_TL31: _LL11: goto _LLC;_TL32: _LLC:;}}goto _TL27;_TL26: _TL27:;}}
# 409
static struct Cyc_PrattProver_Node*Cyc_PrattProver_term2node(struct Cyc_PrattProver_Graph*g,void*t){struct Cyc_PrattProver_Graph*_T0;struct Cyc_Hashtable_Table*_T1;void*_T2;void**_T3;struct Cyc_PrattProver_Node**_T4;struct Cyc_PrattProver_Node*_T5;unsigned _T6;unsigned _T7;void*_T8;struct Cyc_PrattProver_Graph*_T9;struct Cyc_PrattProver_Graph*_TA;struct Cyc_PrattProver_Node*_TB;struct Cyc_PrattProver_Graph*_TC;struct Cyc_Hashtable_Table*_TD;void*_TE;struct Cyc_PrattProver_Node*_TF;void*_T10;struct Cyc_PrattProver_Node*_T11;struct Cyc_PrattProver_Node*_T12;struct Cyc_PrattProver_Node*_T13;void*_T14;int*_T15;int _T16;void*_T17;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T18;enum Cyc_Absyn_Primop _T19;void*_T1A;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T1B;void*_T1C;int*_T1D;int _T1E;void*_T1F;void*_T20;void*_T21;struct Cyc_PrattProver_Node*_T22;struct Cyc_PrattProver_Node**_T23;struct Cyc_PrattProver_Node*_T24;struct Cyc_PrattProver_Node**_T25;struct Cyc_PrattProver_Graph*_T26;struct Cyc_Hashtable_Table*_T27;void*_T28;struct Cyc_PrattProver_Node*_T29;void*_T2A;struct Cyc_PrattProver_Node**_T2B;struct Cyc_PrattProver_Node*_T2C;_T0= g;_T1= _T0->map;_T2= t;_T3= Cyc_Hashtable_lookup_ptr_opt(_T1,_T2);{
# 411
struct Cyc_PrattProver_Node**nopt=(struct Cyc_PrattProver_Node**)_T3;
if(nopt==0)goto _TL3A;_T4= nopt;_T5= *_T4;
return _T5;_TL3A: _T6= 
# 415
Cyc_AssnDef_term_size(t);_T7= Cyc_Flags_max_vc_term_size;if(_T6 <= _T7)goto _TL3C;_T8= 
Cyc_AssnDef_get_term_type(t);t= Cyc_AssnDef_fresh_var(0,_T8);goto _TL3D;_TL3C: _TL3D: _T9= g;{
struct Cyc_PrattProver_Node**prev=& _T9->rows;_TA= g;{
struct Cyc_PrattProver_Node*r=_TA->rows;_TL41: if(r!=0)goto _TL3F;else{goto _TL40;}
# 421
_TL3F:{struct Cyc_PrattProver_Node*n=r;_TB= n;{
void*rep=_TB->rep;
int c=Cyc_AssnDef_termcmp(t,rep);
if(c <= 1)goto _TL42;goto _TL40;_TL42:
# 426
 if(c!=0)goto _TL44;_TC= g;_TD= _TC->map;_TE= t;_TF= n;_T10= (void*)_TF;
Cyc_Hashtable_insert(_TD,_TE,_T10);_T11= n;
return _T11;_TL44: _T12= n;
# 430
prev= & _T12->next;}}_T13= r;
# 418
r= _T13->next;goto _TL41;_TL40:;}{
# 432
struct Cyc_PrattProver_Node*n;{unsigned _T2D;void*_T2E;_T14= t;_T15= (int*)_T14;_T16= *_T15;if(_T16!=4)goto _TL46;_T17= t;_T18= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T17;_T19= _T18->f1;if(_T19!=Cyc_Absyn_Plus)goto _TL48;_T1A= t;_T1B= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T1A;_T1C= _T1B->f3;_T1D= (int*)_T1C;_T1E= *_T1D;if(_T1E!=0)goto _TL4A;_T1F= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T2F=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T1F;_T20= _T2F->f2;_T2E= (void*)_T20;_T21= _T2F->f3;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T30=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T21;_T2D= _T30->f1;}}{void*t1=_T2E;unsigned c2=_T2D;{struct Cyc_PrattProver_Node*_T2F=_cycalloc(sizeof(struct Cyc_PrattProver_Node));_T23= prev;
# 435
_T2F->next= *_T23;_T2F->rep= t;_T2F->broken_as_signed= (intptr_t)0;_T2F->broken_as_unsigned= (intptr_t)0;_T2F->unsigned_distances= 0;_T2F->signed_distances= 0;_T2F->signeddistFromS= 0;_T2F->unsigneddistFromS= 0;_T2F->shortest_path_info= Cyc_PrattProver_infinity;_T22= (struct Cyc_PrattProver_Node*)_T2F;}n= _T22;goto _LL0;}_TL4A: goto _LL3;_TL48: goto _LL3;_TL46: _LL3:{struct Cyc_PrattProver_Node*_T2F=_cycalloc(sizeof(struct Cyc_PrattProver_Node));_T25= prev;
# 438
_T2F->next= *_T25;_T2F->rep= t;_T2F->broken_as_signed= (intptr_t)1;_T2F->broken_as_unsigned= (intptr_t)1;_T2F->unsigned_distances= 0;_T2F->signed_distances= 0;_T2F->signeddistFromS= 0;_T2F->unsigneddistFromS= 0;_T2F->shortest_path_info= Cyc_PrattProver_infinity;_T24= (struct Cyc_PrattProver_Node*)_T2F;}n= _T24;goto _LL0;_LL0:;}_T26= g;_T27= _T26->map;_T28= t;_T29= n;_T2A= (void*)_T29;
# 441
Cyc_Hashtable_insert(_T27,_T28,_T2A);_T2B= prev;
*_T2B= n;
Cyc_PrattProver_add_type_info(g,t);_T2C= n;
return _T2C;}}}}
# 451
static int*Cyc_PrattProver_lookup_dist(struct Cyc_PrattProver_Node*source,struct Cyc_PrattProver_Node*target,intptr_t is_signed){int*_T0;struct Cyc_PrattProver_Distance*_T1;intptr_t _T2;struct Cyc_PrattProver_Node*_T3;struct Cyc_PrattProver_Node*_T4;struct Cyc_PrattProver_Distance*_T5;struct Cyc_PrattProver_Node*_T6;struct Cyc_PrattProver_Node*_T7;struct Cyc_PrattProver_Distance*_T8;int*_T9;struct Cyc_PrattProver_Distance*_TA;
static int zero=0;
if(source!=target)goto _TL4C;_T0= & zero;
return _T0;_TL4C: _T2= is_signed;
if(!_T2)goto _TL4E;_T3= source;_T1= _T3->signed_distances;goto _TL4F;_TL4E: _T4= source;_T1= _T4->unsigned_distances;_TL4F: {struct Cyc_PrattProver_Distance*ds=_T1;
_TL53: if(ds!=0)goto _TL51;else{goto _TL52;}
_TL51: _T5= ds;_T6= _T5->target;_T7= target;if(_T6!=_T7)goto _TL54;_T8= ds;_T9= & _T8->dist;
return _T9;_TL54: _TA= ds;
# 456
ds= _TA->next;goto _TL53;_TL52:
# 459
 return 0;}}
# 465
static intptr_t Cyc_PrattProver_eq_nodes(struct Cyc_PrattProver_Node*r,struct Cyc_PrattProver_Node*t,intptr_t is_signed){intptr_t _T0;int _T1;int*_T2;int _T3;int*_T4;int _T5;intptr_t _T6;
if(r!=t)goto _TL56;_T0= (intptr_t)1;
return _T0;_TL56: {
int*rt_dist=Cyc_PrattProver_lookup_dist(r,t,is_signed);
int*tr_dist=Cyc_PrattProver_lookup_dist(t,r,is_signed);
if(rt_dist==0)goto _TL58;_T2= rt_dist;_T3= *_T2;if(_T3!=0)goto _TL58;if(tr_dist==0)goto _TL58;_T4= tr_dist;_T5= *_T4;_T1= _T5==0;goto _TL59;_TL58: _T1= 0;_TL59: _T6= (intptr_t)_T1;return _T6;}}
# 474
static intptr_t Cyc_PrattProver_equal_nodes(struct Cyc_PrattProver_Node*s,struct Cyc_PrattProver_Node*r){int _T0;struct Cyc_PrattProver_Node*_T1;struct Cyc_PrattProver_Node*_T2;intptr_t _T3;intptr_t _T4;struct Cyc_PrattProver_Node*_T5;struct Cyc_PrattProver_Node*_T6;intptr_t _T7;intptr_t _T8;_T1= s;_T2= r;_T3= (intptr_t)0;_T4= 
Cyc_PrattProver_eq_nodes(_T1,_T2,_T3);if(!_T4)goto _TL5A;_T0= 1;goto _TL5B;_TL5A: _T5= s;_T6= r;_T7= (intptr_t)1;_T0= Cyc_PrattProver_eq_nodes(_T5,_T6,_T7);_TL5B: _T8= (intptr_t)_T0;return _T8;}struct _tuple15{void*f0;void*f1;};
# 478
static intptr_t Cyc_PrattProver_equal_terms(struct Cyc_PrattProver_Graph*g,void*t1,void*t2){intptr_t _T0;intptr_t _T1;intptr_t _T2;intptr_t _T3;intptr_t _T4;intptr_t _T5;struct _tuple15 _T6;void*_T7;int*_T8;unsigned _T9;void*_TA;int*_TB;int _TC;void*_TD;void*_TE;void*_TF;void*_T10;enum Cyc_Absyn_Primop _T11;int _T12;enum Cyc_Absyn_Primop _T13;int _T14;intptr_t _T15;void*_T16;int*_T17;int _T18;void*_T19;void*_T1A;void*_T1B;void*_T1C;void*_T1D;void*_T1E;enum Cyc_Absyn_Primop _T1F;int _T20;enum Cyc_Absyn_Primop _T21;int _T22;int _T23;intptr_t _T24;intptr_t _T25;void*_T26;int*_T27;int _T28;void*_T29;void*_T2A;void*_T2B;void*_T2C;void*_T2D;void*_T2E;int _T2F;int _T30;intptr_t _T31;void*_T32;int*_T33;int _T34;void*_T35;void*_T36;void*_T37;void*_T38;void*_T39;void*_T3A;int _T3B;intptr_t _T3C;intptr_t _T3D;void*_T3E;int*_T3F;int _T40;void*_T41;void*_T42;void*_T43;void*_T44;void*_T45;void*_T46;void*_T47;void*_T48;int _T49;intptr_t _T4A;intptr_t _T4B;intptr_t _T4C;void*_T4D;int*_T4E;int _T4F;void*_T50;void*_T51;void*_T52;void*_T53;int _T54;intptr_t _T55;void*_T56;int*_T57;int _T58;void*_T59;void*_T5A;void*_T5B;void*_T5C;void*_T5D;void*_T5E;int _T5F;intptr_t _T60;intptr_t _T61;void*_T62;int*_T63;int _T64;void*_T65;void*_T66;struct Cyc_PrattProver_Graph*_T67;struct Cyc_List_List*_T68;void*_T69;struct Cyc_List_List*_T6A;void*_T6B;intptr_t _T6C;intptr_t _T6D;struct Cyc_List_List*_T6E;struct Cyc_List_List*_T6F;int _T70;intptr_t _T71;void*_T72;int*_T73;int _T74;void*_T75;void*_T76;void*_T77;void*_T78;intptr_t _T79;intptr_t _T7A;intptr_t _T7B;
if(t1!=t2)goto _TL5C;_T0= (intptr_t)1;
return _T0;_TL5C: {
struct _tuple14 _T7C=Cyc_PrattProver_subst_term_with_const(g,t1);unsigned _T7D;intptr_t _T7E;_T7E= _T7C.f0;_T7D= _T7C.f1;{intptr_t ok1=_T7E;unsigned c1=_T7D;
struct _tuple14 _T7F=Cyc_PrattProver_subst_term_with_const(g,t2);unsigned _T80;intptr_t _T81;_T81= _T7F.f0;_T80= _T7F.f1;{intptr_t ok2=_T81;unsigned c2=_T80;_T1= ok1;
if(!_T1)goto _TL5E;_T2= ok2;if(!_T2)goto _TL5E;if(c1!=c2)goto _TL5E;_T3= (intptr_t)1;
return _T3;_TL5E: {
struct Cyc_PrattProver_Node*n1=Cyc_PrattProver_term2node(g,t1);
struct Cyc_PrattProver_Node*n2=Cyc_PrattProver_term2node(g,t2);_T4= 
Cyc_PrattProver_equal_nodes(n1,n2);if(!_T4)goto _TL60;_T5= (intptr_t)1;
return _T5;_TL60:{struct _tuple15 _T82;
_T82.f0= t1;_T82.f1= t2;_T6= _T82;}{struct _tuple15 _T82=_T6;intptr_t _T83;intptr_t _T84;unsigned _T85;unsigned _T86;void*_T87;void*_T88;void*_T89;void*_T8A;void*_T8B;enum Cyc_Absyn_Primop _T8C;void*_T8D;enum Cyc_Absyn_Primop _T8E;_T7= _T82.f0;_T8= (int*)_T7;_T9= *_T8;switch(_T9){case 3: _TA= _T82.f1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=3)goto _TL63;_TD= _T82.f0;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_TD;_T8E= _T8F->f1;_TE= _T8F->f2;_T8D= (void*)_TE;}_TF= _T82.f1;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_TF;_T8C= _T8F->f1;_T10= _T8F->f2;_T8B= (void*)_T10;}_T11= (enum Cyc_Absyn_Primop)_T8E;_T12= (int)_T11;_T13= (enum Cyc_Absyn_Primop)_T8C;_T14= (int)_T13;if(_T12!=_T14)goto _TL65;{enum Cyc_Absyn_Primop p11=_T8E;void*t11=_T8D;enum Cyc_Absyn_Primop p21=_T8C;void*t21=_T8B;_T15= 
# 491
Cyc_PrattProver_equal_terms(g,t11,t21);return _T15;}_TL65: goto _LL19;_TL63: goto _LL19;case 4: _T16= _T82.f1;_T17= (int*)_T16;_T18= *_T17;if(_T18!=4)goto _TL67;_T19= _T82.f0;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T19;_T8E= _T8F->f1;_T1A= _T8F->f2;_T8D= (void*)_T1A;_T1B= _T8F->f3;_T8B= (void*)_T1B;}_T1C= _T82.f1;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T1C;_T8C= _T8F->f1;_T1D= _T8F->f2;_T8A= (void*)_T1D;_T1E= _T8F->f3;_T89= (void*)_T1E;}_T1F= (enum Cyc_Absyn_Primop)_T8E;_T20= (int)_T1F;_T21= (enum Cyc_Absyn_Primop)_T8C;_T22= (int)_T21;if(_T20!=_T22)goto _TL69;{enum Cyc_Absyn_Primop p11=_T8E;void*t11=_T8D;void*t12=_T8B;enum Cyc_Absyn_Primop p21=_T8C;void*t21=_T8A;void*t22=_T89;_T24= 
# 493
Cyc_PrattProver_equal_terms(g,t11,t21);if(!_T24)goto _TL6B;_T23= Cyc_PrattProver_equal_terms(g,t12,t22);goto _TL6C;_TL6B: _T23= 0;_TL6C: _T25= (intptr_t)_T23;return _T25;}_TL69: goto _LL19;_TL67: goto _LL19;case 5: _T26= _T82.f1;_T27= (int*)_T26;_T28= *_T27;if(_T28!=5)goto _TL6D;_T29= _T82.f0;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T29;_T2A= _T8F->f1;_T8D= (void*)_T2A;_T2B= _T8F->f2;_T8B= (void*)_T2B;}_T2C= _T82.f1;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T2C;_T2D= _T8F->f1;_T8A= (void*)_T2D;_T2E= _T8F->f2;_T89= (void*)_T2E;}{void*tp1=_T8D;void*t11=_T8B;void*tp2=_T8A;void*t21=_T89;_T30= 
# 495
Cyc_Tcutil_typecmp(tp1,tp2);if(_T30!=0)goto _TL6F;_T2F= Cyc_PrattProver_equal_terms(g,t11,t21);goto _TL70;_TL6F: _T2F= 0;_TL70: _T31= (intptr_t)_T2F;return _T31;}_TL6D: goto _LL19;case 6: _T32= _T82.f1;_T33= (int*)_T32;_T34= *_T33;if(_T34!=6)goto _TL71;_T35= _T82.f0;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T35;_T36= _T8F->f1;_T8D= (void*)_T36;_T37= _T8F->f2;_T8B= (void*)_T37;}_T38= _T82.f1;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T38;_T39= _T8F->f1;_T8A= (void*)_T39;_T3A= _T8F->f2;_T89= (void*)_T3A;}{void*t11=_T8D;void*t12=_T8B;void*t21=_T8A;void*t22=_T89;_T3C= 
# 497
Cyc_PrattProver_equal_terms(g,t11,t21);if(!_T3C)goto _TL73;_T3B= Cyc_PrattProver_equal_terms(g,t12,t22);goto _TL74;_TL73: _T3B= 0;_TL74: _T3D= (intptr_t)_T3B;return _T3D;}_TL71: goto _LL19;case 7: _T3E= _T82.f1;_T3F= (int*)_T3E;_T40= *_T3F;if(_T40!=7)goto _TL75;_T41= _T82.f0;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T41;_T42= _T8F->f1;_T8D= (void*)_T42;_T43= _T8F->f2;_T8B= (void*)_T43;_T44= _T8F->f3;_T8A= (void*)_T44;}_T45= _T82.f1;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T45;_T46= _T8F->f1;_T89= (void*)_T46;_T47= _T8F->f2;_T88= (void*)_T47;_T48= _T8F->f3;_T87= (void*)_T48;}{void*t11=_T8D;void*t12=_T8B;void*t13=_T8A;void*t21=_T89;void*t22=_T88;void*t23=_T87;_T4A= 
# 499
Cyc_PrattProver_equal_terms(g,t11,t21);if(!_T4A)goto _TL77;_T4B= Cyc_PrattProver_equal_terms(g,t12,t22);if(!_T4B)goto _TL77;_T49= Cyc_PrattProver_equal_terms(g,t13,t23);goto _TL78;_TL77: _T49= 0;_TL78: _T4C= (intptr_t)_T49;return _T4C;}_TL75: goto _LL19;case 9: _T4D= _T82.f1;_T4E= (int*)_T4D;_T4F= *_T4E;if(_T4F!=9)goto _TL79;_T50= _T82.f0;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T50;_T51= _T8F->f1;_T8D= (void*)_T51;_T86= _T8F->f2;}_T52= _T82.f1;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T52;_T53= _T8F->f1;_T8B= (void*)_T53;_T85= _T8F->f2;}{void*t1=_T8D;unsigned i1=_T86;void*t2=_T8B;unsigned i2=_T85;
# 501
if(i1!=i2)goto _TL7B;_T54= Cyc_PrattProver_equal_terms(g,t1,t2);goto _TL7C;_TL7B: _T54= 0;_TL7C: _T55= (intptr_t)_T54;return _T55;}_TL79: goto _LL19;case 10: _T56= _T82.f1;_T57= (int*)_T56;_T58= *_T57;if(_T58!=10)goto _TL7D;_T59= _T82.f0;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T59;_T5A= _T8F->f1;_T8D= (void*)_T5A;_T86= _T8F->f2;_T5B= _T8F->f3;_T8B= (void*)_T5B;}_T5C= _T82.f1;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T5C;_T5D= _T8F->f1;_T8A= (void*)_T5D;_T85= _T8F->f2;_T5E= _T8F->f3;_T89= (void*)_T5E;}{void*t1=_T8D;unsigned i1=_T86;void*v1=_T8B;void*t2=_T8A;unsigned i2=_T85;void*v2=_T89;
# 503
if(i1!=i2)goto _TL7F;_T60= Cyc_PrattProver_equal_terms(g,t1,t2);if(!_T60)goto _TL7F;_T5F= Cyc_PrattProver_equal_terms(g,v1,v2);goto _TL80;_TL7F: _T5F= 0;_TL80: _T61= (intptr_t)_T5F;return _T61;}_TL7D: goto _LL19;case 8: _T62= _T82.f1;_T63= (int*)_T62;_T64= *_T63;if(_T64!=8)goto _TL81;_T65= _T82.f0;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T65;_T84= _T8F->f1;_T86= _T8F->f2;_T8D= _T8F->f3;}_T66= _T82.f1;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T66;_T83= _T8F->f1;_T85= _T8F->f2;_T8B= _T8F->f3;}{intptr_t is_union1=_T84;unsigned tag1=_T86;struct Cyc_List_List*ts1=_T8D;intptr_t is_union2=_T83;unsigned tag2=_T85;struct Cyc_List_List*ts2=_T8B;
# 505
_TL86: if(ts1!=0)goto _TL87;else{goto _TL85;}_TL87: if(ts2!=0)goto _TL84;else{goto _TL85;}
_TL84: _T67= g;_T68= ts1;_T69= _T68->hd;_T6A= ts2;_T6B= _T6A->hd;_T6C= Cyc_PrattProver_equal_terms(_T67,_T69,_T6B);if(_T6C)goto _TL88;else{goto _TL8A;}
_TL8A: _T6D= (intptr_t)0;return _T6D;_TL88: _T6E= ts1;
# 505
ts1= _T6E->tl;_T6F= ts2;ts2= _T6F->tl;goto _TL86;_TL85:
# 508
 if(tag1!=tag2)goto _TL8B;_T70= is_union1==is_union2;goto _TL8C;_TL8B: _T70= 0;_TL8C: _T71= (intptr_t)_T70;return _T71;}_TL81: goto _LL19;case 15: _T72= _T82.f1;_T73= (int*)_T72;_T74= *_T73;if(_T74!=15)goto _TL8D;_T75= _T82.f0;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T75;_T76= _T8F->f1;_T8D= (void*)_T76;}_T77= _T82.f1;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T8F=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T77;_T78= _T8F->f1;_T8B= (void*)_T78;}{void*t1=_T8D;void*t2=_T8B;_T79= 
# 510
Cyc_PrattProver_equal_terms(g,t1,t2);return _T79;}_TL8D: goto _LL19;default: _LL19: _T7A= (intptr_t)0;
# 512
return _T7A;};}_T7B= (intptr_t)0;
# 514
return _T7B;}}}}}
# 518
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_graph_append(struct Cyc_PrattProver_Graph*g1,struct Cyc_PrattProver_Graph*g2){struct Cyc_PrattProver_Graph*_T0;struct Cyc_PrattProver_Graph*_T1;struct Cyc_PrattProver_Graph*_T2;struct Cyc_PrattProver_Graph*_T3;struct Cyc_PrattProver_Graph*_T4;struct Cyc_PrattProver_Graph*_T5;
if(g1!=0)goto _TL8F;_T0= g2;
return _T0;_TL8F:
 if(g2!=0)goto _TL91;_T1= g1;
return _T1;_TL91: {
struct Cyc_PrattProver_Graph*p=g1;_T2= p;{
struct Cyc_PrattProver_Graph*x=_T2->next;_TL96: if(x!=0)goto _TL94;else{goto _TL95;}
_TL94:
# 524
 p= x;_T3= p;x= _T3->next;goto _TL96;_TL95:;}_T4= p;
# 526
_T4->next= g2;_T5= g1;
return _T5;}}struct _tuple16{intptr_t f0;int f1;};
# 531
inline static struct _tuple16 Cyc_PrattProver_is_signed_int_overflow(int c1,int c2){int _T0;int _T1;struct _tuple16 _T2;int _T3;int _T4;struct _tuple16 _T5;struct _tuple16 _T6;
if(c2 >= 0)goto _TL97;_T0= c1;_T1= Cyc_PrattProver_INT_MIN - c2;
if(_T0 >= _T1)goto _TL99;{struct _tuple16 _T7;
_T7.f0= (intptr_t)1;_T7.f1= - 1;_T2= _T7;}return _T2;_TL99: goto _TL98;
# 537
_TL97: _T3= c1;_T4= 2147483647 - c2;if(_T3 <= _T4)goto _TL9B;{struct _tuple16 _T7;
_T7.f0= (intptr_t)1;_T7.f1= 1;_T5= _T7;}return _T5;_TL9B: _TL98:{struct _tuple16 _T7;
# 542
_T7.f0= (intptr_t)0;_T7.f1= c1 + c2;_T6= _T7;}return _T6;}
# 550
inline static struct _tuple16 Cyc_PrattProver_is_signed_int_plusminus_overflow(int c1,int c2,int c3){int _T0;int _T1;struct _tuple16 _T2;int _T3;int _T4;struct _tuple16 _T5;struct _tuple16 _T6;intptr_t _T7;struct _tuple16 _T8;int _T9;int _TA;struct _tuple16 _TB;
# 552
if(c2 >= 0)goto _TLA1;else{goto _TLA0;}_TLA1: if(c3 >= 0)goto _TL9F;else{goto _TLA0;}_TLA0: if(c2 < 0)goto _TLA2;else{goto _TL9D;}_TLA2: if(c3 <= 0)goto _TL9F;else{goto _TL9D;}
_TL9F: _T0= c1;_T1= c2 - c3;_T2= Cyc_PrattProver_is_signed_int_overflow(_T0,_T1);return _T2;_TL9D:
# 555
 if(c1 >= 0)goto _TLA7;else{goto _TLA6;}_TLA7: if(c3 >= 0)goto _TLA5;else{goto _TLA6;}_TLA6: if(c1 < 0)goto _TLA8;else{goto _TLA3;}_TLA8: if(c3 <= 0)goto _TLA5;else{goto _TLA3;}
_TLA5: _T3= c2;_T4= c1 - c3;_T5= Cyc_PrattProver_is_signed_int_overflow(_T3,_T4);return _T5;_TLA3:
# 560
 if(c3!=Cyc_PrattProver_INT_MIN)goto _TLA9;{struct _tuple16 _TC;
_TC.f0= (intptr_t)1;_TC.f1= (int)1L;_T6= _TC;}return _T6;_TLA9: {
# 563
struct _tuple16 _TC=Cyc_PrattProver_is_signed_int_overflow(c1,c2);int _TD;intptr_t _TE;_TE= _TC.f0;_TD= _TC.f1;{intptr_t flag=_TE;int sum=_TD;_T7= flag;
if(!_T7)goto _TLAB;{struct _tuple16 _TF;
_TF.f0= (intptr_t)1;_TF.f1= sum;_T8= _TF;}return _T8;
# 567
_TLAB: _T9= sum;_TA= - c3;_TB= Cyc_PrattProver_is_signed_int_overflow(_T9,_TA);return _TB;}}}struct _tuple17{intptr_t f0;long long f1;};
# 573
inline static struct _tuple17 Cyc_PrattProver_is_signed_longlong_overflow(long long c1,long long c2){long long _T0;long long _T1;struct _tuple17 _T2;long long _T3;long long _T4;struct _tuple17 _T5;struct _tuple17 _T6;
# 575
if(c2 >= 0LL)goto _TLAD;_T0= c1;_T1= Cyc_PrattProver_LLONG_MIN - c2;
if(_T0 >= _T1)goto _TLAF;{struct _tuple17 _T7;
_T7.f0= (intptr_t)1;_T7.f1= -1LL;_T2= _T7;}return _T2;_TLAF: goto _TLAE;
# 580
_TLAD: _T3= c1;_T4= 9223372036854775807LL - c2;if(_T3 <= _T4)goto _TLB1;{struct _tuple17 _T7;
_T7.f0= (intptr_t)1;_T7.f1= 1LL;_T5= _T7;}return _T5;_TLB1: _TLAE:{struct _tuple17 _T7;
# 585
_T7.f0= (intptr_t)0;_T7.f1= c1 + c2;_T6= _T7;}return _T6;}
# 593
inline static struct _tuple17 Cyc_PrattProver_is_signed_longlong_plusminus_overflow(long long c1,long long c2,long long c3){long long _T0;long long _T1;struct _tuple17 _T2;long long _T3;long long _T4;struct _tuple17 _T5;struct _tuple17 _T6;intptr_t _T7;struct _tuple17 _T8;long long _T9;long long _TA;struct _tuple17 _TB;
# 597
if(c2 >= 0LL)goto _TLB7;else{goto _TLB6;}_TLB7: if(c3 >= 0LL)goto _TLB5;else{goto _TLB6;}_TLB6: if(c2 <= 0LL)goto _TLB8;else{goto _TLB3;}_TLB8: if(c3 <= 0LL)goto _TLB5;else{goto _TLB3;}
_TLB5: _T0= c1;_T1= c2 - c3;_T2= Cyc_PrattProver_is_signed_longlong_overflow(_T0,_T1);return _T2;_TLB3:
# 600
 if(c1 >= 0LL)goto _TLBD;else{goto _TLBC;}_TLBD: if(c3 >= 0LL)goto _TLBB;else{goto _TLBC;}_TLBC: if(c1 <= 0LL)goto _TLBE;else{goto _TLB9;}_TLBE: if(c3 <= 0LL)goto _TLBB;else{goto _TLB9;}
_TLBB: _T3= c2;_T4= c1 - c3;_T5= Cyc_PrattProver_is_signed_longlong_overflow(_T3,_T4);return _T5;_TLB9:
# 605
 if(c3!=Cyc_PrattProver_LLONG_MIN)goto _TLBF;{struct _tuple17 _TC;
_TC.f0= (intptr_t)1;_TC.f1= (long long)1L;_T6= _TC;}return _T6;_TLBF: {
# 608
struct _tuple17 _TC=Cyc_PrattProver_is_signed_longlong_overflow(c1,c2);long long _TD;intptr_t _TE;_TE= _TC.f0;_TD= _TC.f1;{intptr_t flag=_TE;long long sum=_TD;_T7= flag;
if(!_T7)goto _TLC1;{struct _tuple17 _TF;
_TF.f0= (intptr_t)1;_TF.f1= sum;_T8= _TF;}return _T8;
# 612
_TLC1: _T9= sum;_TA= - c3;_TB= Cyc_PrattProver_is_signed_longlong_overflow(_T9,_TA);return _TB;}}}
# 616
static void Cyc_PrattProver_new_distance(struct Cyc_PrattProver_Node*source,struct Cyc_PrattProver_Node*target,intptr_t is_signed,int d){struct Cyc_PrattProver_Distance*_T0;struct Cyc_PrattProver_Distance*_T1;struct Cyc_PrattProver_Distance*_T2;intptr_t _T3;struct Cyc_PrattProver_Distance*_T4;struct Cyc_PrattProver_Node*_T5;struct Cyc_PrattProver_Node*_T6;struct Cyc_PrattProver_Distance*_T7;struct Cyc_PrattProver_Node*_T8;struct Cyc_PrattProver_Node*_T9;
struct Cyc_PrattProver_Distance*dist;dist= _cycalloc(sizeof(struct Cyc_PrattProver_Distance));_T0= dist;_T0->next= 0;_T1= dist;_T1->target= target;_T2= dist;_T2->dist= d;_T3= is_signed;
if(!_T3)goto _TLC3;_T4= dist;_T5= source;
_T4->next= _T5->signed_distances;_T6= source;
_T6->signed_distances= dist;goto _TLC4;
# 622
_TLC3: _T7= dist;_T8= source;_T7->next= _T8->unsigned_distances;_T9= source;
_T9->unsigned_distances= dist;_TLC4:;}
# 627
inline static void Cyc_PrattProver_set_dist(struct Cyc_PrattProver_Graph*g,struct Cyc_PrattProver_Node*i,struct Cyc_PrattProver_Node*j,int dist,intptr_t is_signed){struct Cyc_PrattProver_Inconsistent_exn_struct*_T0;struct Cyc_PrattProver_Inconsistent_exn_struct*_T1;int*_T2;int _T3;int _T4;int*_T5;struct Cyc_PrattProver_Graph*_T6;int*_T7;int _T8;int _T9;struct Cyc_PrattProver_Inconsistent_exn_struct*_TA;struct Cyc_PrattProver_Inconsistent_exn_struct*_TB;
# 634
if(i!=j)goto _TLC5;
if(dist >= 0)goto _TLC7;_T0= & Cyc_PrattProver_inconsistent;_T1= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T0;_rethrow(_T1);goto _TLC8;
# 638
_TLC7: return;_TLC8: goto _TLC6;_TLC5: _TLC6: {
# 640
int*ij_dist=Cyc_PrattProver_lookup_dist(i,j,is_signed);
# 646
if(ij_dist==0)goto _TLC9;_T2= ij_dist;_T3= *_T2;_T4= dist;
if(_T3 >= _T4)goto _TLCB;
return;_TLCB: _T5= ij_dist;
*_T5= dist;goto _TLCA;
# 651
_TLC9: Cyc_PrattProver_new_distance(i,j,is_signed,dist);_TLCA: _T6= g;
# 653
_T6->changed= (intptr_t)1;{
# 657
int*ji_dist=Cyc_PrattProver_lookup_dist(j,i,is_signed);
if(ji_dist==0)goto _TLCD;_T7= ji_dist;_T8= *_T7;_T9= dist;{
struct _tuple16 _TC=Cyc_PrattProver_is_signed_int_overflow(_T8,_T9);int _TD;intptr_t _TE;_TE= _TC.f0;_TD= _TC.f1;{intptr_t overflow=_TE;int sum=_TD;
if(sum >= 0)goto _TLCF;_TA= & Cyc_PrattProver_inconsistent;_TB= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_TA;_rethrow(_TB);goto _TLD0;_TLCF: _TLD0:;}}goto _TLCE;_TLCD: _TLCE:
# 667
 return;}}}
# 670
static int Cyc_PrattProver_num_of_nodes(struct Cyc_PrattProver_Graph*g){struct Cyc_PrattProver_Graph*_T0;struct Cyc_PrattProver_Node*_T1;int _T2;
int n=0;_T0= g;{
struct Cyc_PrattProver_Node*node=_T0->rows;_TLD4: if(node!=0)goto _TLD2;else{goto _TLD3;}
_TLD2: n= n + 1;_T1= node;
# 672
node= _T1->next;goto _TLD4;_TLD3:;}_T2= n;
# 675
return _T2;}
# 687
static void Cyc_PrattProver_bellman_ford(intptr_t dummy,struct Cyc_PrattProver_Graph*g){struct Cyc_PrattProver_Graph*_T0;struct Cyc_PrattProver_Node*_T1;struct Cyc_PrattProver_Node*_T2;struct Cyc_PrattProver_Node*_T3;struct Cyc_PrattProver_Graph*_T4;struct Cyc_PrattProver_Node*_T5;struct Cyc_PrattProver_Node*_T6;struct Cyc_PrattProver_Distance*_T7;struct Cyc_PrattProver_Distance*_T8;struct Cyc_PrattProver_Node*_T9;intptr_t _TA;struct Cyc_PrattProver_Distance*_TB;struct Cyc_PrattProver_Node*_TC;intptr_t _TD;struct Cyc_PrattProver_Distance*_TE;struct Cyc_PrattProver_Node*_TF;struct Cyc_PrattProver_Distance*_T10;struct Cyc_PrattProver_Node*_T11;struct Cyc_PrattProver_Node*_T12;struct Cyc_PrattProver_Distance*_T13;struct Cyc_PrattProver_Distance*_T14;struct Cyc_PrattProver_Node*_T15;intptr_t _T16;struct Cyc_PrattProver_Distance*_T17;struct Cyc_PrattProver_Node*_T18;intptr_t _T19;struct Cyc_PrattProver_Distance*_T1A;struct Cyc_PrattProver_Node*_T1B;struct Cyc_PrattProver_Distance*_T1C;struct Cyc_PrattProver_Node*_T1D;struct Cyc_PrattProver_Graph*_T1E;struct Cyc_PrattProver_Node*_T1F;struct Cyc_PrattProver_Node*_T20;struct Cyc_PrattProver_Distance*_T21;struct Cyc_PrattProver_Distance*_T22;struct Cyc_PrattProver_Node*_T23;intptr_t _T24;intptr_t _T25;struct Cyc_PrattProver_Inconsistent_exn_struct*_T26;struct Cyc_PrattProver_Inconsistent_exn_struct*_T27;struct Cyc_PrattProver_Distance*_T28;struct Cyc_PrattProver_Node*_T29;struct Cyc_PrattProver_Node*_T2A;struct Cyc_PrattProver_Distance*_T2B;struct Cyc_PrattProver_Distance*_T2C;struct Cyc_PrattProver_Node*_T2D;intptr_t _T2E;intptr_t _T2F;struct Cyc_PrattProver_Inconsistent_exn_struct*_T30;struct Cyc_PrattProver_Inconsistent_exn_struct*_T31;struct Cyc_PrattProver_Distance*_T32;struct Cyc_PrattProver_Node*_T33;
# 691
int n=Cyc_PrattProver_num_of_nodes(g);_T0= g;{
# 693
struct Cyc_PrattProver_Node*node=_T0->rows;_TLD8: if(node!=0)goto _TLD6;else{goto _TLD7;}
_TLD6: _T1= node;_T1->signeddistFromS= 0;_T2= node;
_T2->unsigneddistFromS= 0;_T3= node;
# 693
node= _T3->next;goto _TLD8;_TLD7:;}{
# 700
int i=0;_TLDC: if(i < n)goto _TLDA;else{goto _TLDB;}
# 702
_TLDA: _T4= g;{struct Cyc_PrattProver_Node*node=_T4->rows;_TLE0: if(node!=0)goto _TLDE;else{goto _TLDF;}
_TLDE: _T5= node;{int du_unsigned=_T5->unsigneddistFromS;_T6= node;{
struct Cyc_PrattProver_Distance*dists=_T6->unsigned_distances;_TLE4: if(dists!=0)goto _TLE2;else{goto _TLE3;}
_TLE2: _T7= dists;{int uv_unsigned=_T7->dist;_T8= dists;_T9= _T8->target;{
int dv_unsigned=_T9->unsigneddistFromS;
# 709
if(dv_unsigned!=Cyc_PrattProver_INT_MIN)goto _TLE5;goto _TLE1;_TLE5: {
# 711
struct _tuple16 _T34=Cyc_PrattProver_is_signed_int_overflow(du_unsigned,uv_unsigned);int _T35;intptr_t _T36;_T36= _T34.f0;_T35= _T34.f1;{intptr_t overflow=_T36;int sum=_T35;_TA= overflow;
# 713
if(_TA)goto _TLE7;else{goto _TLE9;}_TLE9: if(sum >= dv_unsigned)goto _TLE7;_TB= dists;_TC= _TB->target;
_TC->unsigneddistFromS= sum;goto _TLE8;_TLE7: _TLE8: _TD= overflow;
# 716
if(!_TD)goto _TLEA;if(sum >= 0)goto _TLEA;_TE= dists;_TF= _TE->target;
_TF->unsigneddistFromS= Cyc_PrattProver_INT_MIN;goto _TLEB;_TLEA: _TLEB:;}}}}_TLE1: _T10= dists;
# 704
dists= _T10->next;goto _TLE4;_TLE3:;}_T11= node;{
# 719
int du_signed=_T11->signeddistFromS;_T12= node;{
struct Cyc_PrattProver_Distance*dists=_T12->signed_distances;_TLEF: if(dists!=0)goto _TLED;else{goto _TLEE;}
_TLED: _T13= dists;{int uv_signed=_T13->dist;_T14= dists;_T15= _T14->target;{
int dv_signed=_T15->signeddistFromS;
# 725
if(dv_signed!=Cyc_PrattProver_INT_MIN)goto _TLF0;goto _TLEC;_TLF0: {
# 727
struct _tuple16 _T34=Cyc_PrattProver_is_signed_int_overflow(du_signed,uv_signed);int _T35;intptr_t _T36;_T36= _T34.f0;_T35= _T34.f1;{intptr_t overflow=_T36;int sum=_T35;_T16= overflow;
# 729
if(_T16)goto _TLF2;else{goto _TLF4;}_TLF4: if(sum >= dv_signed)goto _TLF2;_T17= dists;_T18= _T17->target;
_T18->signeddistFromS= sum;goto _TLF3;_TLF2: _TLF3: _T19= overflow;
# 732
if(!_T19)goto _TLF5;if(sum >= 0)goto _TLF5;_T1A= dists;_T1B= _T1A->target;
_T1B->signeddistFromS= Cyc_PrattProver_INT_MIN;goto _TLF6;_TLF5: _TLF6:;}}}}_TLEC: _T1C= dists;
# 720
dists= _T1C->next;goto _TLEF;_TLEE:;}}}_T1D= node;
# 702
node= _T1D->next;goto _TLE0;_TLDF:;}
# 700
i= i + 1;goto _TLDC;_TLDB:;}_T1E= g;{
# 741
struct Cyc_PrattProver_Node*node=_T1E->rows;_TLFA: if(node!=0)goto _TLF8;else{goto _TLF9;}
_TLF8: _T1F= node;{int du_unsigned=_T1F->unsigneddistFromS;_T20= node;{
struct Cyc_PrattProver_Distance*dists=_T20->unsigned_distances;_TLFE: if(dists!=0)goto _TLFC;else{goto _TLFD;}
_TLFC: _T21= dists;{int uv_unsigned=_T21->dist;_T22= dists;_T23= _T22->target;{
int dv_unsigned=_T23->unsigneddistFromS;
# 748
if(dv_unsigned!=Cyc_PrattProver_INT_MIN)goto _TLFF;goto _TLFB;_TLFF: {
# 750
struct _tuple16 _T34=Cyc_PrattProver_is_signed_int_overflow(du_unsigned,uv_unsigned);int _T35;intptr_t _T36;_T36= _T34.f0;_T35= _T34.f1;{intptr_t overflow=_T36;int sum=_T35;_T24= overflow;
# 752
if(_T24)goto _TL104;else{goto _TL105;}_TL105: if(sum < dv_unsigned)goto _TL103;else{goto _TL104;}_TL104: _T25= overflow;if(_T25)goto _TL106;else{goto _TL101;}_TL106: if(sum < 0)goto _TL103;else{goto _TL101;}
# 756
_TL103: _T26= & Cyc_PrattProver_inconsistent;_T27= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T26;_rethrow(_T27);goto _TL102;_TL101: _TL102:;}}}}_TLFB: _T28= dists;
# 743
dists= _T28->next;goto _TLFE;_TLFD:;}_T29= node;{
# 759
int du_signed=_T29->signeddistFromS;_T2A= node;{
struct Cyc_PrattProver_Distance*dists=_T2A->signed_distances;_TL10A: if(dists!=0)goto _TL108;else{goto _TL109;}
_TL108: _T2B= dists;{int uv_signed=_T2B->dist;_T2C= dists;_T2D= _T2C->target;{
int dv_signed=_T2D->signeddistFromS;
# 765
if(dv_signed!=Cyc_PrattProver_INT_MIN)goto _TL10B;goto _TL107;_TL10B: {
# 767
struct _tuple16 _T34=Cyc_PrattProver_is_signed_int_overflow(du_signed,uv_signed);int _T35;intptr_t _T36;_T36= _T34.f0;_T35= _T34.f1;{intptr_t overflow=_T36;int sum=_T35;_T2E= overflow;
if(_T2E)goto _TL110;else{goto _TL111;}_TL111: if(sum < dv_signed)goto _TL10F;else{goto _TL110;}_TL110: _T2F= overflow;if(_T2F)goto _TL112;else{goto _TL10D;}_TL112: if(sum < 0)goto _TL10F;else{goto _TL10D;}
# 772
_TL10F: _T30= & Cyc_PrattProver_inconsistent;_T31= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T30;_rethrow(_T31);goto _TL10E;_TL10D: _TL10E:;}}}}_TL107: _T32= dists;
# 760
dists= _T32->next;goto _TL10A;_TL109:;}}}_T33= node;
# 741
node= _T33->next;goto _TLFA;_TLF9:;}
# 776
return;}
# 807
static struct Cyc_PrattProver_Node*Cyc_PrattProver_extract_min(struct Cyc_List_List**q){struct Cyc_List_List**_T0;int _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_PrattProver_Node*_T4;struct _union_ShortestPathInfo_Current _T5;unsigned _T6;struct _union_ShortestPathInfo_Current _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_PrattProver_Node*_TB;struct _union_ShortestPathInfo_Current _TC;unsigned _TD;struct _union_ShortestPathInfo_Current _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc_List_List*_T11;struct Cyc_List_List**_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_PrattProver_Node*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_PrattProver_Node*_T1B;_T0= q;{
struct Cyc_List_List*min=*_T0;
if(min!=0)goto _TL113;
return 0;_TL113: {
struct Cyc_List_List*minprev=0;_T2= min;_T3= _T2->hd;_T4= (struct Cyc_PrattProver_Node*)_T3;{union Cyc_PrattProver_ShortestPathInfo _T1C=_T4->shortest_path_info;_T5= _T1C.Current;_T6= _T5.tag;if(_T6==3)goto _TL115;_throw_match();goto _TL116;_TL115: _TL116: _T7= _T1C.Current;_T1= _T7.val;}{
int d=_T1;
struct Cyc_List_List*xprev=min;_T8= min;{
struct Cyc_List_List*x=_T8->tl;_TL11A: if(x!=0)goto _TL118;else{goto _TL119;}
_TL118: _T9= x;_TA= _T9->hd;{struct Cyc_PrattProver_Node*n=(struct Cyc_PrattProver_Node*)_TA;_TB= n;{
union Cyc_PrattProver_ShortestPathInfo _T1C=_TB->shortest_path_info;int _T1D;_TC= _T1C.Current;_TD= _TC.tag;if(_TD!=3)goto _TL11B;_TE= _T1C.Current;_T1D= _TE.val;{int dn=_T1D;
# 818
if(dn >= d)goto _TL11D;
min= x;
d= dn;
minprev= xprev;goto _TL11E;_TL11D: _TL11E: goto _LL0;}_TL11B: _TF= 
# 825
_tag_fat("pratt_prover::extract_min!",sizeof(char),27U);_T10= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TF,_T10);_LL0:;}
# 827
xprev= x;}_T11= x;
# 814
x= _T11->tl;goto _TL11A;_TL119:;}
# 830
if(minprev!=0)goto _TL11F;_T12= q;_T13= min;
*_T12= _T13->tl;_T14= min;_T15= _T14->hd;_T16= (struct Cyc_PrattProver_Node*)_T15;
return _T16;
# 834
_TL11F: _T17= minprev;_T18= min;_T17->tl= _T18->tl;_T19= min;_T1A= _T19->hd;_T1B= (struct Cyc_PrattProver_Node*)_T1A;
return _T1B;}}}}
# 841
static void Cyc_PrattProver_relaxation(struct Cyc_PrattProver_Node*u,struct Cyc_List_List**q,intptr_t is_signed){int _T0;struct Cyc_PrattProver_Node*_T1;struct _union_ShortestPathInfo_Shortest _T2;unsigned _T3;struct _union_ShortestPathInfo_Shortest _T4;intptr_t _T5;struct Cyc_PrattProver_Node*_T6;struct Cyc_PrattProver_Node*_T7;struct Cyc_PrattProver_Distance*_T8;struct Cyc_PrattProver_Node*_T9;struct _union_ShortestPathInfo_Current _TA;unsigned _TB;struct _union_ShortestPathInfo_Current _TC;struct Cyc_PrattProver_Distance*_TD;intptr_t _TE;struct Cyc_PrattProver_Distance*_TF;struct Cyc_PrattProver_Node*_T10;union Cyc_PrattProver_ShortestPathInfo _T11;struct Cyc_PrattProver_Distance*_T12;intptr_t _T13;struct Cyc_List_List**_T14;struct Cyc_List_List*_T15;struct Cyc_PrattProver_Distance*_T16;struct Cyc_List_List**_T17;struct Cyc_PrattProver_Distance*_T18;struct Cyc_PrattProver_Node*_T19;union Cyc_PrattProver_ShortestPathInfo _T1A;struct Cyc_PrattProver_Distance*_T1B;
struct Cyc_PrattProver_Distance*dists;
int su;_T1= u;{union Cyc_PrattProver_ShortestPathInfo _T1C=_T1->shortest_path_info;_T2= _T1C.Shortest;_T3= _T2.tag;if(_T3==2)goto _TL121;_throw_match();goto _TL122;_TL121: _TL122: _T4= _T1C.Shortest;_T0= _T4.val;}{
int su=_T0;_T5= is_signed;
if(!_T5)goto _TL123;_T6= u;
dists= _T6->signed_distances;goto _TL124;
# 848
_TL123: _T7= u;dists= _T7->unsigned_distances;_TL124:
 _TL128: if(dists!=0)goto _TL126;else{goto _TL127;}
_TL126: _T8= dists;_T9= _T8->target;{union Cyc_PrattProver_ShortestPathInfo _T1C=_T9->shortest_path_info;int _T1D;_TA= _T1C.Current;_TB= _TA.tag;switch(_TB){case 2: goto _LL0;case 3: _TC= _T1C.Current;_T1D= _TC.val;{int sv=_T1D;_TD= dists;{
# 855
int uv=_TD->dist;
struct _tuple16 _T1E=Cyc_PrattProver_is_signed_int_overflow(su,uv);int _T1F;intptr_t _T20;_T20= _T1E.f0;_T1F= _T1E.f1;{intptr_t overflow=_T20;int sum=_T1F;_TE= overflow;
if(_TE)goto _TL12A;else{goto _TL12C;}_TL12C: if(sum >= sv)goto _TL12A;_TF= dists;_T10= _TF->target;{union Cyc_PrattProver_ShortestPathInfo _T21;_T21.Current.tag= 3U;
_T21.Current.val= sum;_T11= _T21;}_T10->shortest_path_info= _T11;goto _TL12B;_TL12A: _TL12B: goto _LL0;}}}default: _T12= dists;{
# 861
int uv=_T12->dist;
struct _tuple16 _T1E=Cyc_PrattProver_is_signed_int_overflow(su,uv);int _T1F;intptr_t _T20;_T20= _T1E.f0;_T1F= _T1E.f1;{intptr_t overflow=_T20;int sum=_T1F;_T13= overflow;
if(_T13)goto _TL12D;else{goto _TL12F;}
# 865
_TL12F: _T14= q;{struct Cyc_List_List*_T21=_cycalloc(sizeof(struct Cyc_List_List));_T16= dists;_T21->hd= _T16->target;_T17= q;_T21->tl= *_T17;_T15= (struct Cyc_List_List*)_T21;}*_T14= _T15;_T18= dists;_T19= _T18->target;{union Cyc_PrattProver_ShortestPathInfo _T21;_T21.Current.tag= 3U;
_T21.Current.val= sum;_T1A= _T21;}_T19->shortest_path_info= _T1A;goto _TL12E;_TL12D: _TL12E: goto _LL0;}}}_LL0:;}_T1B= dists;
# 849
dists= _T1B->next;goto _TL128;_TL127:
# 871
 return;}}
# 877
static void Cyc_PrattProver_set_shortest_dist_from_s(struct Cyc_PrattProver_Node*s,struct Cyc_PrattProver_Graph*g,intptr_t is_signed){struct Cyc_PrattProver_Graph*_T0;struct Cyc_PrattProver_Node*_T1;struct _union_ShortestPathInfo_Shortest _T2;unsigned _T3;struct _union_ShortestPathInfo_Shortest _T4;struct Cyc_PrattProver_Node*_T5;struct Cyc_PrattProver_Node*_T6;_T0= g;{
struct Cyc_PrattProver_Node*node=_T0->rows;_TL133: if(node!=0)goto _TL131;else{goto _TL132;}
_TL131: _T1= node;{union Cyc_PrattProver_ShortestPathInfo _T7=_T1->shortest_path_info;int _T8;_T2= _T7.Shortest;_T3= _T2.tag;if(_T3!=2)goto _TL134;_T4= _T7.Shortest;_T8= _T4.val;{int d=_T8;
# 881
Cyc_PrattProver_set_dist(g,s,node,d,is_signed);_T5= node;
_T5->shortest_path_info= Cyc_PrattProver_infinity;goto _LL0;}_TL134: goto _LL0;_LL0:;}_T6= node;
# 878
node= _T6->next;goto _TL133;_TL132:;}}
# 891
static void Cyc_PrattProver_dijkstra(struct Cyc_PrattProver_Node*s,struct Cyc_PrattProver_Graph*g){struct Cyc_PrattProver_Node*_T0;union Cyc_PrattProver_ShortestPathInfo _T1;struct Cyc_PrattProver_Node*_T2;struct _union_ShortestPathInfo_Current _T3;unsigned _T4;struct _union_ShortestPathInfo_Current _T5;struct Cyc_PrattProver_Node*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_PrattProver_Node*_T9;struct Cyc_List_List**_TA;intptr_t _TB;struct Cyc_List_List**_TC;struct Cyc_PrattProver_Node*_TD;struct Cyc_PrattProver_Graph*_TE;intptr_t _TF;struct Cyc_PrattProver_Node*_T10;union Cyc_PrattProver_ShortestPathInfo _T11;struct Cyc_PrattProver_Node*_T12;struct _union_ShortestPathInfo_Current _T13;unsigned _T14;struct _union_ShortestPathInfo_Current _T15;struct Cyc_PrattProver_Node*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct Cyc_PrattProver_Node*_T19;struct Cyc_List_List**_T1A;intptr_t _T1B;struct Cyc_List_List**_T1C;struct Cyc_PrattProver_Node*_T1D;struct Cyc_PrattProver_Graph*_T1E;intptr_t _T1F;
# 896
struct Cyc_List_List*q=0;
# 898
struct Cyc_PrattProver_Node*current_shortest_node=s;_T0= s;{union Cyc_PrattProver_ShortestPathInfo _T20;_T20.Current.tag= 3U;
_T20.Current.val= 0;_T1= _T20;}_T0->shortest_path_info= _T1;
# 901
_TL136: _T2= current_shortest_node;{union Cyc_PrattProver_ShortestPathInfo _T20=_T2->shortest_path_info;int _T21;_T3= _T20.Current;_T4= _T3.tag;if(_T4!=3)goto _TL138;_T5= _T20.Current;_T21= _T5.val;{int d=_T21;_T6= current_shortest_node;{struct _union_ShortestPathInfo_Shortest*_T22=& _T6->shortest_path_info.Shortest;_T22->tag= 2;_T22->val= d;}goto _LL0;}_TL138: _T7= 
# 906
_tag_fat("pratt_prover oops -- node is not current!",sizeof(char),42U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T7,_T8);_LL0:;}_T9= current_shortest_node;_TA= & q;_TB= (intptr_t)0;
# 908
Cyc_PrattProver_relaxation(_T9,_TA,_TB);_TC= & q;
current_shortest_node= Cyc_PrattProver_extract_min(_TC);
# 900
if(current_shortest_node!=0)goto _TL136;else{goto _TL137;}_TL137: _TD= s;_TE= g;_TF= (intptr_t)0;
# 912
Cyc_PrattProver_set_shortest_dist_from_s(_TD,_TE,_TF);
# 915
current_shortest_node= s;_T10= s;{union Cyc_PrattProver_ShortestPathInfo _T20;_T20.Current.tag= 3U;
_T20.Current.val= 0;_T11= _T20;}_T10->shortest_path_info= _T11;
# 918
_TL13A: _T12= current_shortest_node;{union Cyc_PrattProver_ShortestPathInfo _T20=_T12->shortest_path_info;int _T21;_T13= _T20.Current;_T14= _T13.tag;if(_T14!=3)goto _TL13C;_T15= _T20.Current;_T21= _T15.val;{int d=_T21;_T16= current_shortest_node;{struct _union_ShortestPathInfo_Shortest*_T22=& _T16->shortest_path_info.Shortest;_T22->tag= 2;_T22->val= d;}goto _LL5;}_TL13C: _T17= 
# 923
_tag_fat("pratt_prover oops -- node is not current!",sizeof(char),42U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T17,_T18);_LL5:;}_T19= current_shortest_node;_T1A= & q;_T1B= (intptr_t)1;
# 925
Cyc_PrattProver_relaxation(_T19,_T1A,_T1B);_T1C= & q;
current_shortest_node= Cyc_PrattProver_extract_min(_T1C);
# 917
if(current_shortest_node!=0)goto _TL13A;else{goto _TL13B;}_TL13B: _T1D= s;_T1E= g;_T1F= (intptr_t)1;
# 929
Cyc_PrattProver_set_shortest_dist_from_s(_T1D,_T1E,_T1F);
return;}
# 940
static void Cyc_PrattProver_johnson(int dummy,struct Cyc_PrattProver_Graph*g){struct Cyc_PrattProver_Graph*_T0;intptr_t _T1;intptr_t _T2;struct Cyc_PrattProver_Graph*_T3;struct Cyc_PrattProver_Graph*_T4;struct Cyc_PrattProver_Node*_T5;struct Cyc_PrattProver_Node*_T6;struct Cyc_PrattProver_Distance*_T7;struct Cyc_PrattProver_Distance*_T8;struct Cyc_PrattProver_Node*_T9;intptr_t _TA;struct Cyc_PrattProver_Distance*_TB;struct Cyc_PrattProver_Node*_TC;struct Cyc_PrattProver_Distance*_TD;struct Cyc_PrattProver_Distance*_TE;struct Cyc_PrattProver_Distance*_TF;struct Cyc_PrattProver_Distance*_T10;struct Cyc_PrattProver_Node*_T11;struct Cyc_PrattProver_Node*_T12;struct Cyc_PrattProver_Distance*_T13;struct Cyc_PrattProver_Distance*_T14;struct Cyc_PrattProver_Node*_T15;intptr_t _T16;struct Cyc_PrattProver_Distance*_T17;struct Cyc_PrattProver_Distance*_T18;struct Cyc_PrattProver_Node*_T19;struct Cyc_PrattProver_Distance*_T1A;struct Cyc_PrattProver_Distance*_T1B;struct Cyc_PrattProver_Distance*_T1C;struct Cyc_PrattProver_Distance*_T1D;struct Cyc_PrattProver_Node*_T1E;struct Cyc_PrattProver_Graph*_T1F;struct Cyc_PrattProver_Node*_T20;struct Cyc_PrattProver_Graph*_T21;struct Cyc_PrattProver_Node*_T22;struct Cyc_PrattProver_Node*_T23;struct Cyc_PrattProver_Distance*_T24;struct Cyc_PrattProver_Distance*_T25;struct Cyc_PrattProver_Node*_T26;intptr_t _T27;struct Cyc_PrattProver_Distance*_T28;struct Cyc_PrattProver_Node*_T29;struct Cyc_PrattProver_Distance*_T2A;struct Cyc_PrattProver_Distance*_T2B;struct Cyc_PrattProver_Distance*_T2C;struct Cyc_PrattProver_Distance*_T2D;struct Cyc_PrattProver_Distance*_T2E;struct Cyc_PrattProver_Node*_T2F;struct Cyc_PrattProver_Node*_T30;struct Cyc_PrattProver_Distance*_T31;struct Cyc_PrattProver_Distance*_T32;struct Cyc_PrattProver_Node*_T33;intptr_t _T34;struct Cyc_PrattProver_Distance*_T35;struct Cyc_PrattProver_Node*_T36;struct Cyc_PrattProver_Distance*_T37;struct Cyc_PrattProver_Distance*_T38;struct Cyc_PrattProver_Distance*_T39;struct Cyc_PrattProver_Distance*_T3A;struct Cyc_PrattProver_Distance*_T3B;struct Cyc_PrattProver_Node*_T3C;_T0= g;_T1= _T0->changed;
# 946
if(_T1)goto _TL13E;else{goto _TL140;}
_TL140: return;_TL13E: _T2= (intptr_t)0;_T3= g;
# 955
Cyc_PrattProver_bellman_ford(_T2,_T3);_T4= g;{
# 962
struct Cyc_PrattProver_Node*node=_T4->rows;_TL144: if(node!=0)goto _TL142;else{goto _TL143;}
_TL142: _T5= node;{int du_unsigned=_T5->unsigneddistFromS;
struct Cyc_PrattProver_Distance*pre_dists;struct Cyc_PrattProver_Distance*dists;
pre_dists= 0;_T6= node;dists= _T6->unsigned_distances;_TL148: if(dists!=0)goto _TL146;else{goto _TL147;}
# 967
_TL146: _T7= dists;{int uv_unsigned=_T7->dist;_T8= dists;_T9= _T8->target;{
int dv_unsigned=_T9->unsigneddistFromS;
# 972
struct _tuple16 _T3D=
Cyc_PrattProver_is_signed_int_plusminus_overflow(uv_unsigned,du_unsigned,dv_unsigned);int _T3E;intptr_t _T3F;_T3F= _T3D.f0;_T3E= _T3D.f1;{intptr_t overflow=_T3F;int sum=_T3E;_TA= overflow;
if(_TA)goto _TL149;else{goto _TL14B;}
_TL14B: _TB= dists;_TB->dist= sum;goto _TL14A;
# 979
_TL149: if(pre_dists!=0)goto _TL14C;_TC= node;_TD= dists;
_TC->unsigned_distances= _TD->next;goto _TL14D;
# 982
_TL14C: _TE= pre_dists;_TF= dists;_TE->next= _TF->next;_TL14D: _TL14A:;}}}
# 966
pre_dists= dists;_T10= dists;dists= _T10->next;goto _TL148;_TL147: _T11= node;{
# 985
int du_signed=_T11->signeddistFromS;
pre_dists= 0;_T12= node;dists= _T12->signed_distances;_TL151: if(dists!=0)goto _TL14F;else{goto _TL150;}
# 988
_TL14F: _T13= dists;{int uv_signed=_T13->dist;_T14= dists;_T15= _T14->target;{
int dv_signed=_T15->signeddistFromS;
# 991
struct _tuple16 _T3D=Cyc_PrattProver_is_signed_int_plusminus_overflow(uv_signed,du_signed,dv_signed);int _T3E;intptr_t _T3F;_T3F= _T3D.f0;_T3E= _T3D.f1;{intptr_t overflow=_T3F;int sum=_T3E;_T16= overflow;
if(_T16)goto _TL152;else{goto _TL154;}
_TL154: _T17= dists;_T17->dist= sum;goto _TL153;
# 995
_TL152: _T18= dists;_T18->dist= 0;
if(pre_dists!=0)goto _TL155;_T19= node;_T1A= dists;
_T19->signed_distances= _T1A->next;goto _TL156;
# 999
_TL155: _T1B= pre_dists;_T1C= dists;_T1B->next= _T1C->next;_TL156: _TL153:;}}}
# 987
pre_dists= dists;_T1D= dists;dists= _T1D->next;goto _TL151;_TL150:;}}_T1E= node;
# 962
node= _T1E->next;goto _TL144;_TL143:;}_T1F= g;{
# 1010
struct Cyc_PrattProver_Node*node=_T1F->rows;_TL15A: if(node!=0)goto _TL158;else{goto _TL159;}
_TL158: Cyc_PrattProver_dijkstra(node,g);_T20= node;
# 1010
node= _T20->next;goto _TL15A;_TL159:;}_T21= g;{
# 1020
struct Cyc_PrattProver_Node*node=_T21->rows;_TL15E: if(node!=0)goto _TL15C;else{goto _TL15D;}
_TL15C: _T22= node;{int du_unsigned=_T22->unsigneddistFromS;
struct Cyc_PrattProver_Distance*pre_dists;struct Cyc_PrattProver_Distance*dists;
pre_dists= 0;_T23= node;dists= _T23->unsigned_distances;_TL162: if(dists!=0)goto _TL160;else{goto _TL161;}
# 1025
_TL160: _T24= dists;{int uv_unsigned=_T24->dist;_T25= dists;_T26= _T25->target;{
int dv_unsigned=_T26->unsigneddistFromS;
struct _tuple16 _T3D=
Cyc_PrattProver_is_signed_int_plusminus_overflow(uv_unsigned,dv_unsigned,du_unsigned);int _T3E;intptr_t _T3F;_T3F= _T3D.f0;_T3E= _T3D.f1;{intptr_t overflow=_T3F;int sum=_T3E;_T27= overflow;
if(_T27)goto _TL163;else{goto _TL165;}
_TL165: _T28= dists;_T28->dist= sum;goto _TL164;
_TL163: if(sum <= 0)goto _TL166;
# 1033
if(pre_dists!=0)goto _TL168;_T29= node;_T2A= dists;
_T29->unsigned_distances= _T2A->next;goto _TL169;
# 1036
_TL168: _T2B= pre_dists;_T2C= dists;_T2B->next= _T2C->next;_TL169: goto _TL167;
# 1039
_TL166: _T2D= dists;_T2D->dist= Cyc_PrattProver_INT_MIN;_TL167: _TL164:;}}}
# 1024
pre_dists= dists;_T2E= dists;dists= _T2E->next;goto _TL162;_TL161: _T2F= node;{
# 1042
int du_signed=_T2F->signeddistFromS;
pre_dists= 0;_T30= node;dists= _T30->signed_distances;_TL16D: if(dists!=0)goto _TL16B;else{goto _TL16C;}
# 1045
_TL16B: _T31= dists;{int uv_signed=_T31->dist;_T32= dists;_T33= _T32->target;{
int dv_signed=_T33->signeddistFromS;
# 1048
struct _tuple16 _T3D=Cyc_PrattProver_is_signed_int_plusminus_overflow(uv_signed,dv_signed,du_signed);int _T3E;intptr_t _T3F;_T3F= _T3D.f0;_T3E= _T3D.f1;{intptr_t overflow=_T3F;int sum=_T3E;_T34= overflow;
if(_T34)goto _TL16E;else{goto _TL170;}
_TL170: _T35= dists;_T35->dist= sum;goto _TL16F;
_TL16E: if(sum <= 0)goto _TL171;
# 1054
if(pre_dists!=0)goto _TL173;_T36= node;_T37= dists;
_T36->unsigned_distances= _T37->next;goto _TL174;
# 1057
_TL173: _T38= pre_dists;_T39= dists;_T38->next= _T39->next;_TL174: goto _TL172;
# 1060
_TL171: _T3A= dists;_T3A->dist= Cyc_PrattProver_INT_MIN;_TL172: _TL16F:;}}}
# 1044
pre_dists= dists;_T3B= dists;dists= _T3B->next;goto _TL16D;_TL16C:;}}_T3C= node;
# 1020
node= _T3C->next;goto _TL15E;_TL15D:;}
# 1068
return;}
# 1071
static void Cyc_PrattProver_set_distance(struct Cyc_PrattProver_Graph*g,void*it,void*jt,int dist,intptr_t is_signed){
struct Cyc_PrattProver_Node*i=Cyc_PrattProver_term2node(g,it);
struct Cyc_PrattProver_Node*j=Cyc_PrattProver_term2node(g,jt);
Cyc_PrattProver_set_dist(g,i,j,dist,is_signed);}
# 1078
static struct Cyc_PrattProver_Distance*Cyc_PrattProver_copy_distances(struct Cyc_PrattProver_Graph*newg,struct Cyc_PrattProver_Distance*_ds){struct Cyc_PrattProver_Distance*_T0;struct Cyc_PrattProver_Node*_T1;struct Cyc_PrattProver_Distance*_T2;struct Cyc_PrattProver_Distance*_T3;struct Cyc_PrattProver_Distance*_T4;struct Cyc_PrattProver_Distance*_T5;
struct Cyc_PrattProver_Distance*res=0;
struct Cyc_PrattProver_Distance*ds=_ds;
_TL178: if(ds!=0)goto _TL176;else{goto _TL177;}
_TL176: _T0= ds;_T1= _T0->target;{void*t=_T1->rep;{struct Cyc_PrattProver_Distance*_T6=_cycalloc(sizeof(struct Cyc_PrattProver_Distance));
_T6->next= res;({__typeof__(Cyc_PrattProver_term2node(newg,t))_T7=Cyc_PrattProver_term2node(newg,t);_T6->target= _T7;});_T3= ds;_T6->dist= _T3->dist;_T2= (struct Cyc_PrattProver_Distance*)_T6;}res= _T2;}_T4= ds;
# 1081
ds= _T4->next;goto _TL178;_TL177: _T5= res;
# 1085
return _T5;}
# 1089
static struct Cyc_PrattProver_Node*Cyc_PrattProver_revnodes(struct Cyc_PrattProver_Node*n){struct Cyc_PrattProver_Node*_T0;struct Cyc_PrattProver_Node*_T1;struct Cyc_PrattProver_Node*_T2;struct Cyc_PrattProver_Node*_T3;struct Cyc_PrattProver_Node*_T4;
if(n!=0)goto _TL179;
return 0;_TL179: {
struct Cyc_PrattProver_Node*first=n;_T0= n;{
struct Cyc_PrattProver_Node*second=_T0->next;_T1= n;
_T1->next= 0;
_TL17B: if(second!=0)goto _TL17C;else{goto _TL17D;}
_TL17C: _T2= second;{struct Cyc_PrattProver_Node*temp=_T2->next;_T3= second;
_T3->next= first;
first= second;
second= temp;}goto _TL17B;_TL17D: _T4= first;
# 1101
return _T4;}}}
# 1106
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_copy_graphs(struct Cyc_PrattProver_Graph*_gopt){struct Cyc_PrattProver_Graph*_T0;struct Cyc_PrattProver_Graph*_T1;struct Cyc_PrattProver_Graph*_T2;struct Cyc_PrattProver_Graph*_T3;struct Cyc_PrattProver_Graph*_T4;struct Cyc_PrattProver_Graph*_T5;struct Cyc_PrattProver_Node*_T6;struct Cyc_PrattProver_Node*_T7;struct Cyc_PrattProver_Node*_T8;struct Cyc_PrattProver_Node*_T9;struct Cyc_PrattProver_Graph*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_PrattProver_Node*_TC;void*_TD;struct Cyc_PrattProver_Node*_TE;void*_TF;struct Cyc_PrattProver_Node*_T10;struct Cyc_PrattProver_Graph*_T11;struct Cyc_PrattProver_Graph*_T12;struct Cyc_PrattProver_Node*_T13;struct Cyc_PrattProver_Graph*_T14;struct Cyc_PrattProver_Node*_T15;struct Cyc_PrattProver_Distance*_T16;struct Cyc_PrattProver_Node*_T17;struct Cyc_PrattProver_Graph*_T18;struct Cyc_PrattProver_Node*_T19;struct Cyc_PrattProver_Distance*_T1A;struct Cyc_PrattProver_Node*_T1B;struct Cyc_PrattProver_Node*_T1C;struct Cyc_PrattProver_Graph*_T1D;struct Cyc_PrattProver_Graph*_T1E;
struct Cyc_PrattProver_Graph*res=0;
struct Cyc_PrattProver_Graph*gopt=_gopt;
_TL181: if(gopt!=0)goto _TL17F;else{goto _TL180;}
_TL17F: Cyc_PrattProver_graphs_copied= Cyc_PrattProver_graphs_copied + 1;{
struct Cyc_PrattProver_Graph*g=gopt;
# 1113
struct Cyc_PrattProver_Graph*newg;newg= _cycalloc(sizeof(struct Cyc_PrattProver_Graph));_T0= newg;
_T0->next= res;_T1= newg;_T1->rows= 0;_T2= newg;({__typeof__(Cyc_PrattProver_empty_map(17U))_T1F=Cyc_PrattProver_empty_map(17U);_T2->map= _T1F;});_T3= newg;_T4= g;_T3->changed= _T4->changed;
res= newg;{
# 1117
struct Cyc_PrattProver_Node*newrs=0;_T5= g;{
struct Cyc_PrattProver_Node*rs=_T5->rows;_TL185: if(rs!=0)goto _TL183;else{goto _TL184;}
_TL183:{struct Cyc_PrattProver_Node*_T1F=_cycalloc(sizeof(struct Cyc_PrattProver_Node));_T1F->next= newrs;_T7= rs;_T1F->rep= _T7->rep;_T8= rs;_T1F->broken_as_signed= _T8->broken_as_signed;_T9= rs;_T1F->broken_as_unsigned= _T9->broken_as_unsigned;_T1F->unsigned_distances= 0;_T1F->signed_distances= 0;_T1F->signeddistFromS= 0;
_T1F->unsigneddistFromS= 0;_T1F->shortest_path_info= Cyc_PrattProver_infinity;_T6= (struct Cyc_PrattProver_Node*)_T1F;}
# 1119
newrs= _T6;_TA= newg;_TB= _TA->map;_TC= rs;_TD= _TC->rep;_TE= newrs;_TF= (void*)_TE;
# 1121
Cyc_Hashtable_insert(_TB,_TD,_TF);_T10= rs;
# 1118
rs= _T10->next;goto _TL185;_TL184:;}
# 1123
newrs= Cyc_PrattProver_revnodes(newrs);_T11= newg;
_T11->rows= newrs;_T12= g;{
# 1126
struct Cyc_PrattProver_Node*rs=_T12->rows;_TL189: if(rs!=0)goto _TL187;else{goto _TL188;}
_TL187: _T13= _check_null(newrs);_T14= newg;_T15= rs;_T16= _T15->unsigned_distances;({__typeof__(Cyc_PrattProver_copy_distances(_T14,_T16))_T1F=Cyc_PrattProver_copy_distances(_T14,_T16);_T13->unsigned_distances= _T1F;});_T17= newrs;_T18= newg;_T19= rs;_T1A= _T19->signed_distances;
({__typeof__(Cyc_PrattProver_copy_distances(_T18,_T1A))_T1F=Cyc_PrattProver_copy_distances(_T18,_T1A);_T17->signed_distances= _T1F;});_T1B= rs;
# 1126
rs= _T1B->next;_T1C= newrs;newrs= _T1C->next;goto _TL189;_TL188:;}}}_T1D= gopt;
# 1109
gopt= _T1D->next;goto _TL181;_TL180: _T1E= res;
# 1131
return _T1E;}
# 1135
static intptr_t Cyc_PrattProver_graphs_change=(intptr_t)0;struct _try_env8B{int exit;const struct _CycFn**v0;void**v1;struct Cyc_PrattProver_Graph**v2;struct Cyc_PrattProver_Graph**v3;};static void _try_body8B(void*env_void){void*_T0;struct _try_env8B*_T1;const struct _CycFn**_T2;void(*_T3)(void);void(*_T4)(const struct _CycFn*self,void*,void*);struct _try_env8B*_T5;void**_T6;void*_T7;struct _try_env8B*_T8;struct Cyc_PrattProver_Graph**_T9;struct Cyc_PrattProver_Graph*_TA;void*_TB;struct _try_env8B*_TC;struct Cyc_PrattProver_Graph**_TD;struct _try_env8B*_TE;struct Cyc_PrattProver_Graph**_TF;_T0= env_void;{struct _try_env8B*env=(struct _try_env8B*)_T0;_T1= env;_T2= _T1->v0;{const struct _CycFn*_T10=*_T2;_T3= _T10->call;_T4= (void(*)(const struct _CycFn*self,void*,void*))_T3;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= (void*)_TA;_T4(_T10,_T7,_TB);}_TC= env;_TD= _TC->v3;_TE= env;_TF= _TE->v2;
# 1145
*_TD= *_TF;_pop_handler();}}
# 1140
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_app_graphs(const struct _CycFn*f,void*e,struct Cyc_PrattProver_Graph*gs){void(*_T0)(void*env_void);struct _try_env8B*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;struct Cyc_PrattProver_Graph*_T7;struct Cyc_PrattProver_Graph*_T8;struct Cyc_PrattProver_Graph*_T9;struct Cyc_PrattProver_Graph*_TA;struct Cyc_PrattProver_Graph*_TB;
struct Cyc_PrattProver_Graph*prev=0;{
struct Cyc_PrattProver_Graph*g=gs;_TL18D: if(g!=0)goto _TL18B;else{goto _TL18C;}
_TL18B:{struct _try_env8B _TC;_TC.exit= 0;_TC.v0= & f;_TC.v1= & e;_TC.v2= & g;_TC.v3= & prev;_T0= _try_body8B;_T1= & _TC;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL18E;_T3= Cyc_Core_get_exn_thrown();{void*_TD=(void*)_T3;void*_TE;_T4= (char**)_TD;_T5= *_T4;_T6= Cyc_PrattProver_Inconsistent;if(_T5!=_T6)goto _TL190;
# 1148
Cyc_PrattProver_graphs_change= (intptr_t)1;
if(prev!=0)goto _TL192;_T7= g;
gs= _T7->next;goto _TL193;
# 1152
_TL192: _T8= prev;_T9= g;_T8->next= _T9->next;_TL193: goto _LL0;_TL190: _TE= _TD;{void*exn=_TE;_rethrow(exn);}_LL0:;}goto _TL18F;_TL18E: _TL18F:;}_TA= g;
# 1142
g= _TA->next;goto _TL18D;_TL18C:;}_TB= gs;
# 1157
return _TB;}
# 1160
static intptr_t Cyc_PrattProver_is_relation(enum Cyc_Absyn_Primop p){enum Cyc_Absyn_Primop _T0;int _T1;intptr_t _T2;intptr_t _T3;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Gt: goto _LL4;case Cyc_Absyn_Lt: _LL4: goto _LL6;case Cyc_Absyn_Gte: _LL6: goto _LL8;case Cyc_Absyn_Lte: _LL8: goto _LLA;case Cyc_Absyn_UGt: _LLA: goto _LLC;case Cyc_Absyn_ULt: _LLC: goto _LLE;case Cyc_Absyn_UGte: _LLE: goto _LL10;case Cyc_Absyn_ULte: _LL10: _T2= (intptr_t)1;
# 1170
return _T2;default: _T3= (intptr_t)0;
# 1172
return _T3;};}
# 1176
static unsigned Cyc_PrattProver_eval_binop(enum Cyc_Absyn_Primop p,unsigned c1,unsigned c2){enum Cyc_Absyn_Primop _T0;int _T1;unsigned _T2;unsigned _T3;unsigned _T4;unsigned _T5;unsigned _T6;unsigned _T7;int _T8;unsigned _T9;int _TA;int _TB;unsigned _TC;unsigned _TD;int _TE;unsigned _TF;int _T10;int _T11;unsigned _T12;int _T13;unsigned _T14;int _T15;unsigned _T16;unsigned _T17;unsigned _T18;unsigned _T19;unsigned _T1A;unsigned _T1B;struct _fat_ptr _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Plus: _T2= c1 + c2;
# 1182
return _T2;case Cyc_Absyn_Times: _T3= c1 * c2;
# 1184
return _T3;case Cyc_Absyn_Minus: _T4= c1 - c2;
# 1186
return _T4;case Cyc_Absyn_UDiv: _T5= c1 / c2;
# 1188
return _T5;case Cyc_Absyn_UMod: _T6= c1 % c2;
# 1190
return _T6;case Cyc_Absyn_Div: _T7= c1;_T8= (int)_T7;_T9= c2;_TA= (int)_T9;_TB= _T8 / _TA;_TC= (unsigned)_TB;
# 1192
return _TC;case Cyc_Absyn_Mod: _TD= c1;_TE= (int)_TD;_TF= c2;_T10= (int)_TF;_T11= _TE % _T10;_T12= (unsigned)_T11;
# 1194
return _T12;case Cyc_Absyn_Eq: _T13= c1==c2;_T14= (unsigned)_T13;
# 1196
return _T14;case Cyc_Absyn_Neq: _T15= c1!=c2;_T16= (unsigned)_T15;
# 1198
return _T16;case Cyc_Absyn_Bitand: _T17= c1 & c2;
# 1200
return _T17;case Cyc_Absyn_Bitor: _T18= c1 | c2;
# 1202
return _T18;case Cyc_Absyn_Bitxor: _T19= c1 ^ c2;
# 1204
return _T19;case Cyc_Absyn_Bitlshift: _T1A= c1 << c2;
# 1206
return _T1A;case Cyc_Absyn_Bitlrshift: _T1B= c1 >> c2;
# 1208
return _T1B;default:{struct Cyc_String_pa_PrintArg_struct _T21;_T21.tag= 0;
# 1210
({__typeof__(Cyc_Absynpp_prim2string(p))_T22=Cyc_Absynpp_prim2string(p);_T21.f1= _T22;});_T1D= _T21;}{struct Cyc_String_pa_PrintArg_struct _T21=_T1D;void*_T22[1];_T22[0]= & _T21;_T1E= _tag_fat("Invalid binop %s during constant evaluation",sizeof(char),44U);_T1F= _tag_fat(_T22,sizeof(void*),1);_T1C= Cyc_aprintf(_T1E,_T1F);}_T20= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1C,_T20);}
# 1212
return 0U;}
# 1215
static unsigned Cyc_PrattProver_eval_unop(enum Cyc_Absyn_Primop p,unsigned c){enum Cyc_Absyn_Primop _T0;int _T1;int _T2;unsigned _T3;unsigned _T4;unsigned _T5;unsigned _T6;struct _fat_ptr _T7;struct Cyc_String_pa_PrintArg_struct _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Not: _T2= !c;_T3= (unsigned)_T2;
# 1218
return _T3;case Cyc_Absyn_Bitnot: _T4= ~ c;
# 1220
return _T4;case Cyc_Absyn_Plus: _T5= c;
# 1222
return _T5;case Cyc_Absyn_Minus: _T6= - c;
# 1224
return _T6;default:{struct Cyc_String_pa_PrintArg_struct _TC;_TC.tag= 0;
# 1226
({__typeof__(Cyc_Absynpp_prim2string(p))_TD=Cyc_Absynpp_prim2string(p);_TC.f1= _TD;});_T8= _TC;}{struct Cyc_String_pa_PrintArg_struct _TC=_T8;void*_TD[1];_TD[0]= & _TC;_T9= _tag_fat("Invalid unop %s during constant evaluation",sizeof(char),43U);_TA= _tag_fat(_TD,sizeof(void*),1);_T7= Cyc_aprintf(_T9,_TA);}_TB= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T7,_TB);}
# 1228
return 0U;}struct _tuple18{intptr_t f0;unsigned f1;};
# 1231
static struct _tuple18 Cyc_PrattProver_eq_node_const(struct Cyc_PrattProver_Node*n,struct Cyc_PrattProver_Node*z,intptr_t is_signed){int*_T0;int _T1;int _T2;int*_T3;int _T4;struct _tuple18 _T5;int*_T6;int _T7;struct _tuple18 _T8;
int*n2z=Cyc_PrattProver_lookup_dist(n,z,is_signed);
int*z2n=Cyc_PrattProver_lookup_dist(z,n,is_signed);
# 1237
if(n2z==0)goto _TL197;if(z2n==0)goto _TL197;_T0= z2n;_T1= *_T0;_T2= - _T1;_T3= n2z;_T4= *_T3;if(_T2!=_T4)goto _TL197;{struct _tuple18 _T9;
_T9.f0= (intptr_t)1;_T6= n2z;_T7= *_T6;_T9.f1= (unsigned)_T7;_T5= _T9;}return _T5;_TL197:{struct _tuple18 _T9;
_T9.f0= (intptr_t)0;_T9.f1= 2989U;_T8= _T9;}return _T8;}
# 1244
static struct _tuple18 Cyc_PrattProver_equal_node_const(struct Cyc_PrattProver_Node*n,struct Cyc_PrattProver_Node*z){struct Cyc_PrattProver_Node*_T0;struct Cyc_PrattProver_Node*_T1;intptr_t _T2;intptr_t _T3;struct Cyc_PrattProver_Node*_T4;struct Cyc_PrattProver_Node*_T5;intptr_t _T6;struct _tuple18 _T7;struct _tuple18 _T8;_T0= n;_T1= z;_T2= (intptr_t)1;{
struct _tuple18 _T9=Cyc_PrattProver_eq_node_const(_T0,_T1,_T2);unsigned _TA;intptr_t _TB;_TB= _T9.f0;_TA= _T9.f1;{intptr_t ok=_TB;unsigned c=_TA;_T3= ok;
if(_T3)goto _TL199;else{goto _TL19B;}
_TL19B: _T4= n;_T5= z;_T6= (intptr_t)0;_T7= Cyc_PrattProver_eq_node_const(_T4,_T5,_T6);return _T7;
# 1249
_TL199:{struct _tuple18 _TC;_TC.f0= ok;_TC.f1= c;_T8= _TC;}return _T8;}}}
# 1253
static struct _tuple14 Cyc_PrattProver_subst_term_with_const(struct Cyc_PrattProver_Graph*g,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct _tuple14 _T4;void*_T5;void*_T6;void*_T7;void*_T8;intptr_t _T9;intptr_t _TA;enum Cyc_Absyn_Primop _TB;void*_TC;void*_TD;void*_TE;intptr_t _TF;enum Cyc_Absyn_Primop _T10;void*_T11;void*_T12;void*_T13;intptr_t _T14;intptr_t _T15;struct _tuple14 _T16;void*_T17;void*_T18;void*_T19;enum Cyc_Absyn_Primop _T1A;int _T1B;intptr_t _T1C;struct Cyc_PrattProver_Graph*_T1D;void*_T1E;unsigned _T1F;void*_T20;struct _tuple14 _T21;struct Cyc_PrattProver_Graph*_T22;void*_T23;intptr_t _T24;struct _tuple14 _T25;struct _tuple14 _T26;
void*newterm=0;{void*_T27;void*_T28;void*_T29;enum Cyc_Absyn_Primop _T2A;unsigned _T2B;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T2C=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T3;_T2B= _T2C->f1;}{unsigned c=_T2B;{struct _tuple14 _T2C;
# 1257
_T2C.f0= (intptr_t)1;_T2C.f1= c;_T2C.f2= 0;_T4= _T2C;}return _T4;}case 4: _T5= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T2C=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T5;_T2A= _T2C->f1;_T6= _T2C->f2;_T29= (void*)_T6;_T7= _T2C->f3;_T28= (void*)_T7;_T8= _T2C->f4;_T27= (void*)_T8;}{enum Cyc_Absyn_Primop p=_T2A;void*t1=_T29;void*t2=_T28;void*topt=_T27;_T9= 
# 1262
Cyc_PrattProver_is_relation(p);if(!_T9)goto _TL19D;goto _LL0;_TL19D: {
# 1264
struct _tuple14 _T2C=Cyc_PrattProver_subst_term_with_const(g,t1);void*_T2D;unsigned _T2E;intptr_t _T2F;_T2F= _T2C.f0;_T2E= _T2C.f1;_T2D= _T2C.f2;{intptr_t ok1=_T2F;unsigned c1=_T2E;void*nt1=_T2D;
struct _tuple14 _T30=Cyc_PrattProver_subst_term_with_const(g,t2);void*_T31;unsigned _T32;intptr_t _T33;_T33= _T30.f0;_T32= _T30.f1;_T31= _T30.f2;{intptr_t ok2=_T33;unsigned c2=_T32;void*nt2=_T31;
# 1268
if(nt1==0)goto _TL19F;
newterm= Cyc_AssnDef_binop(p,nt1,t2,topt);
Cyc_PrattProver_add_eq(g,t,newterm);goto _TL1A0;_TL19F: _TL1A0:
# 1272
 if(nt2==0)goto _TL1A1;
newterm= Cyc_AssnDef_binop(p,t1,nt2,topt);
Cyc_PrattProver_add_eq(g,t,newterm);goto _TL1A2;_TL1A1: _TL1A2: _TA= ok1;
# 1276
if(!_TA)goto _TL1A3;_TB= p;_TC= 
Cyc_AssnDef_uint(c1);_TD= t2;_TE= topt;newterm= Cyc_AssnDef_binop(_TB,_TC,_TD,_TE);
Cyc_PrattProver_add_eq(g,t,newterm);goto _TL1A4;_TL1A3: _TL1A4: _TF= ok2;
# 1280
if(!_TF)goto _TL1A5;_T10= p;_T11= t1;_T12= 
Cyc_AssnDef_uint(c2);_T13= topt;newterm= Cyc_AssnDef_binop(_T10,_T11,_T12,_T13);
Cyc_PrattProver_add_eq(g,t,newterm);goto _TL1A6;_TL1A5: _TL1A6: _T14= ok1;
# 1284
if(!_T14)goto _TL1A7;_T15= ok2;if(!_T15)goto _TL1A7;{struct _tuple14 _T34;
_T34.f0= (intptr_t)1;({__typeof__(Cyc_PrattProver_eval_binop(p,c1,c2))_T35=Cyc_PrattProver_eval_binop(p,c1,c2);_T34.f1= _T35;});_T34.f2= 0;_T16= _T34;}return _T16;_TL1A7: goto _LL0;}}}}case 3: _T17= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T2C=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T17;_T2A= _T2C->f1;_T18= _T2C->f2;_T29= (void*)_T18;_T19= _T2C->f3;_T28= (void*)_T19;}{enum Cyc_Absyn_Primop p=_T2A;void*t1=_T29;void*topt=_T28;_T1A= p;_T1B= (int)_T1A;
# 1289
if(_T1B!=18)goto _TL1A9;goto _LL0;_TL1A9: {
# 1291
struct _tuple14 _T2C=Cyc_PrattProver_subst_term_with_const(g,t1);unsigned _T2D;intptr_t _T2E;_T2E= _T2C.f0;_T2D= _T2C.f1;{intptr_t ok1=_T2E;unsigned c1=_T2D;_T1C= ok1;
if(!_T1C)goto _TL1AB;_T1D= g;_T1E= t;_T1F= 
Cyc_PrattProver_eval_unop(p,c1);_T20= Cyc_AssnDef_uint(_T1F);Cyc_PrattProver_add_eq(_T1D,_T1E,_T20);{struct _tuple14 _T2F;
_T2F.f0= (intptr_t)1;({__typeof__(Cyc_PrattProver_eval_unop(p,c1))_T30=Cyc_PrattProver_eval_unop(p,c1);_T2F.f1= _T30;});_T2F.f2= 0;_T21= _T2F;}return _T21;_TL1AB: goto _LL0;}}}default: goto _LL0;}_LL0:;}
# 1300
if(t!=newterm)goto _TL1AD;
newterm= 0;goto _TL1AE;_TL1AD: _TL1AE: {
struct Cyc_PrattProver_Node*n_node=Cyc_PrattProver_term2node(g,t);_T22= g;_T23= 
Cyc_AssnDef_zero();{struct Cyc_PrattProver_Node*z_node=Cyc_PrattProver_term2node(_T22,_T23);
struct _tuple18 _T27=Cyc_PrattProver_equal_node_const(n_node,z_node);unsigned _T28;intptr_t _T29;_T29= _T27.f0;_T28= _T27.f1;{intptr_t ok=_T29;unsigned c=_T28;_T24= ok;
if(!_T24)goto _TL1AF;{struct _tuple14 _T2A;
_T2A.f0= (intptr_t)1;_T2A.f1= c;_T2A.f2= newterm;_T25= _T2A;}return _T25;_TL1AF:{struct _tuple14 _T2A;
_T2A.f0= (intptr_t)0;_T2A.f1= 2989U;_T2A.f2= newterm;_T26= _T2A;}return _T26;}}}}
# 1313
inline static intptr_t Cyc_PrattProver_better_term(void*t1,void*t2){struct _tuple15 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;int _T9;intptr_t _TA;intptr_t _TB;void*_TC;int*_TD;int _TE;intptr_t _TF;void*_T10;int*_T11;int _T12;void*_T13;int*_T14;int _T15;intptr_t _T16;intptr_t _T17;void*_T18;int*_T19;int _T1A;intptr_t _T1B;void*_T1C;int*_T1D;int _T1E;void*_T1F;int*_T20;int _T21;intptr_t _T22;intptr_t _T23;void*_T24;int*_T25;int _T26;intptr_t _T27;void*_T28;int*_T29;int _T2A;void*_T2B;int*_T2C;int _T2D;intptr_t _T2E;intptr_t _T2F;void*_T30;int*_T31;int _T32;intptr_t _T33;void*_T34;int*_T35;unsigned _T36;void*_T37;int*_T38;int _T39;void*_T3A;void*_T3B;void*_T3C;void*_T3D;void*_T3E;int*_T3F;int _T40;void*_T41;void*_T42;void*_T43;void*_T44;void*_T45;void*_T46;intptr_t _T47;intptr_t _T48;intptr_t _T49;
loop:{struct _tuple15 _T4A;
_T4A.f0= t1;_T4A.f1= t2;_T0= _T4A;}{struct _tuple15 _T4A=_T0;void*_T4B;void*_T4C;void*_T4D;void*_T4E;int _T4F;int _T50;_T1= _T4A.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=2)goto _TL1B1;_T4= _T4A.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=2)goto _TL1B3;_T7= _T4A.f0;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T51=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T7;_T50= _T51->f2;}_T8= _T4A.f1;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T51=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T8;_T4F= _T51->f2;}{int i=_T50;int j=_T4F;_T9= i < j;_TA= (intptr_t)_T9;
# 1319
return _TA;}_TL1B3: _TB= (intptr_t)0;
# 1323
return _TB;_TL1B1: _TC= _T4A.f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=2)goto _TL1B5;_TF= (intptr_t)1;
# 1321
return _TF;_TL1B5: _T10= _T4A.f0;_T11= (int*)_T10;_T12= *_T11;if(_T12!=0)goto _TL1B7;_T13= _T4A.f1;_T14= (int*)_T13;_T15= *_T14;if(_T15!=0)goto _TL1B9;_T16= (intptr_t)0;
# 1326
return _T16;_TL1B9: _T17= (intptr_t)1;
# 1328
return _T17;_TL1B7: _T18= _T4A.f1;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=0)goto _TL1BB;_T1B= (intptr_t)0;
# 1330
return _T1B;_TL1BB: _T1C= _T4A.f0;_T1D= (int*)_T1C;_T1E= *_T1D;if(_T1E!=11)goto _TL1BD;_T1F= _T4A.f1;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=11)goto _TL1BF;_T22= (intptr_t)0;
# 1333
return _T22;_TL1BF: _T23= (intptr_t)1;
# 1335
return _T23;_TL1BD: _T24= _T4A.f1;_T25= (int*)_T24;_T26= *_T25;if(_T26!=11)goto _TL1C1;_T27= (intptr_t)0;
# 1337
return _T27;_TL1C1: _T28= _T4A.f0;_T29= (int*)_T28;_T2A= *_T29;if(_T2A!=12)goto _TL1C3;_T2B= _T4A.f1;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=12)goto _TL1C5;_T2E= (intptr_t)0;
# 1340
return _T2E;_TL1C5: _T2F= (intptr_t)1;
# 1342
return _T2F;_TL1C3: _T30= _T4A.f1;_T31= (int*)_T30;_T32= *_T31;if(_T32!=12)goto _TL1C7;_T33= (intptr_t)0;
# 1344
return _T33;_TL1C7: _T34= _T4A.f0;_T35= (int*)_T34;_T36= *_T35;switch(_T36){case 13: _T37= _T4A.f1;_T38= (int*)_T37;_T39= *_T38;if(_T39!=13)goto _TL1CA;_T3A= _T4A.f0;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T51=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T3A;_T3B= _T51->f1;_T4E= (void*)_T3B;}_T3C= _T4A.f1;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T51=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T3C;_T3D= _T51->f1;_T4D= (void*)_T3D;}{void*t1a=_T4E;void*t2a=_T4D;
# 1347
t1= t1a;
t2= t2a;goto loop;}_TL1CA: goto _LL1D;case 14: _T3E= _T4A.f1;_T3F= (int*)_T3E;_T40= *_T3F;if(_T40!=14)goto _TL1CC;_T41= _T4A.f0;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T51=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T41;_T42= _T51->f1;_T4E= (void*)_T42;_T43= _T51->f2;_T4D= (void*)_T43;}_T44= _T4A.f1;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T51=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T44;_T45= _T51->f1;_T4C= (void*)_T45;_T46= _T51->f2;_T4B= (void*)_T46;}{void*t1a=_T4E;void*t1b=_T4D;void*t2a=_T4C;void*t2b=_T4B;_T47= 
# 1351
Cyc_PrattProver_better_term(t1a,t2a);if(_T47)goto _TL1CE;else{goto _TL1D0;}
_TL1D0: _T48= (intptr_t)0;return _T48;_TL1CE:
 t1= t1b;
t2= t2b;goto loop;}_TL1CC: goto _LL1D;default: _LL1D: _T49= (intptr_t)0;
# 1357
return _T49;};}}
# 1362
static intptr_t Cyc_PrattProver_occurs_i(void*t1,void*t2,struct Cyc_Set_Set**seen){intptr_t _T0;struct Cyc_Set_Set**_T1;struct Cyc_Set_Set*_T2;void*_T3;intptr_t _T4;intptr_t _T5;struct Cyc_Set_Set**_T6;struct Cyc_Set_Set**_T7;struct Cyc_Set_Set*_T8;void*_T9;void*_TA;int*_TB;unsigned _TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;intptr_t _T12;intptr_t _T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;intptr_t _T19;intptr_t _T1A;void*_T1B;void*_T1C;void*_T1D;void*_T1E;intptr_t _T1F;intptr_t _T20;intptr_t _T21;void*_T22;void*_T23;struct Cyc_List_List*_T24;void*_T25;struct Cyc_Set_Set**_T26;intptr_t _T27;intptr_t _T28;struct Cyc_List_List*_T29;intptr_t _T2A;void*_T2B;void*_T2C;void*_T2D;void*_T2E;void*_T2F;intptr_t _T30;intptr_t _T31;void*_T32;void*_T33;void*_T34;void*_T35;void*_T36;intptr_t _T37;intptr_t _T38;void*_T39;void*_T3A;void*_T3B;void*_T3C;void*_T3D;intptr_t _T3E;intptr_t _T3F;void*_T40;void*_T41;intptr_t _T42;
loop:
 if(t1!=t2)goto _TL1D1;_T0= (intptr_t)1;
return _T0;_TL1D1: _T1= seen;_T2= *_T1;_T3= t2;_T4= 
Cyc_Set_member(_T2,_T3);if(!_T4)goto _TL1D3;_T5= (intptr_t)0;
return _T5;_TL1D3: _T6= seen;_T7= seen;_T8= *_T7;_T9= t2;
({__typeof__(Cyc_Set_insert(_T8,_T9))_T43=Cyc_Set_insert(_T8,_T9);*_T6= _T43;});{void*_T43;void*_T44;void*_T45;_TA= t2;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 3: _TD= t2;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T46=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_TD;_TE= _T46->f2;_T45= (void*)_TE;}{void*s=_T45;
# 1371
t2= s;goto loop;}case 4: _TF= t2;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T46=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_TF;_T10= _T46->f2;_T45= (void*)_T10;_T11= _T46->f3;_T44= (void*)_T11;}{void*s1=_T45;void*s2=_T44;_T12= 
# 1374
Cyc_PrattProver_occurs_i(t1,s1,seen);if(!_T12)goto _TL1D6;_T13= (intptr_t)1;
return _T13;_TL1D6:
 t2= s2;goto loop;}case 5: _T14= t2;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T46=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T14;_T15= _T46->f2;_T45= (void*)_T15;}{void*s=_T45;
# 1379
t2= s;goto loop;}case 6: _T16= t2;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T46=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T16;_T17= _T46->f1;_T45= (void*)_T17;_T18= _T46->f2;_T44= (void*)_T18;}{void*s1=_T45;void*s2=_T44;_T19= 
# 1382
Cyc_PrattProver_occurs_i(t1,s1,seen);if(!_T19)goto _TL1D8;_T1A= (intptr_t)1;
return _T1A;_TL1D8:
 t2= s2;goto loop;}case 7: _T1B= t2;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T46=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T1B;_T1C= _T46->f1;_T45= (void*)_T1C;_T1D= _T46->f2;_T44= (void*)_T1D;_T1E= _T46->f3;_T43= (void*)_T1E;}{void*s1=_T45;void*s2=_T44;void*s3=_T43;_T1F= 
# 1387
Cyc_PrattProver_occurs_i(t1,s1,seen);if(_T1F)goto _TL1DC;else{goto _TL1DD;}_TL1DD: _T20= Cyc_PrattProver_occurs_i(t2,s2,seen);if(_T20)goto _TL1DC;else{goto _TL1DA;}
_TL1DC: _T21= (intptr_t)1;return _T21;_TL1DA:
 t2= s3;goto loop;}case 8: _T22= t2;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T46=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T22;_T45= _T46->f3;}{struct Cyc_List_List*ss=_T45;
# 1392
_TL1E1: if(ss!=0)goto _TL1DF;else{goto _TL1E0;}
_TL1DF: _T23= t1;_T24= ss;_T25= _T24->hd;_T26= seen;_T27= Cyc_PrattProver_occurs_i(_T23,_T25,_T26);if(!_T27)goto _TL1E2;_T28= (intptr_t)1;
return _T28;_TL1E2: _T29= ss;
# 1392
ss= _T29->tl;goto _TL1E1;_TL1E0: _T2A= (intptr_t)0;
# 1395
return _T2A;}case 9: _T2B= t2;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T46=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T2B;_T2C= _T46->f1;_T45= (void*)_T2C;}{void*s=_T45;
# 1397
t2= s;goto loop;}case 10: _T2D= t2;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T46=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T2D;_T2E= _T46->f1;_T45= (void*)_T2E;_T2F= _T46->f3;_T44= (void*)_T2F;}{void*s1=_T45;void*s2=_T44;_T30= 
# 1400
Cyc_PrattProver_occurs_i(t1,s1,seen);if(!_T30)goto _TL1E4;_T31= (intptr_t)1;
return _T31;_TL1E4:
 t2= s2;goto loop;}case 11: _T32= t2;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T46=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T32;_T33= _T46->f2;_T45= (void*)_T33;}{void*s=_T45;
# 1405
t2= s;goto loop;}case 12: _T34= t2;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T46=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T34;_T35= _T46->f3;_T45= (void*)_T35;_T36= _T46->f4;_T44= (void*)_T36;}{void*s1=_T45;void*s2=_T44;_T37= 
# 1408
Cyc_PrattProver_occurs_i(t1,s1,seen);if(!_T37)goto _TL1E6;_T38= (intptr_t)1;
return _T38;_TL1E6:
 t2= s2;goto loop;}case 13: _T39= t2;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T46=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T39;_T3A= _T46->f1;_T45= (void*)_T3A;}{void*s=_T45;
# 1413
t2= s;goto loop;}case 14: _T3B= t2;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T46=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T3B;_T3C= _T46->f1;_T45= (void*)_T3C;_T3D= _T46->f2;_T44= (void*)_T3D;}{void*s1=_T45;void*s2=_T44;_T3E= 
# 1416
Cyc_PrattProver_occurs_i(t1,s1,seen);if(!_T3E)goto _TL1E8;_T3F= (intptr_t)1;
return _T3F;_TL1E8:
 t2= s2;goto loop;}case 15: _T40= t2;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T46=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T40;_T41= _T46->f1;_T45= (void*)_T41;}{void*s=_T45;
# 1421
t2= s;goto loop;}default: _T42= (intptr_t)0;
# 1424
return _T42;};}}extern int Cyc_AssnDef_termcmp(void*,void*);int  __attribute__((weak )) Cyc_AssnDef_termcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_AssnDef_termcmp(a0,a1);}const struct _CycFn Cyc_AssnDef_termcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_termcmp__entry,(void(*)(void))Cyc_AssnDef_termcmp};
# 1428
static intptr_t Cyc_PrattProver_occurs(void*t1,void*t2){const struct _CycFn*_T0;void*_T1;void*_T2;struct Cyc_Set_Set**_T3;intptr_t _T4;_T0= & Cyc_AssnDef_termcmp__fn;{
struct Cyc_Set_Set*seen=Cyc_Set_empty(_T0);_T1= t1;_T2= t2;_T3= & seen;_T4= 
Cyc_PrattProver_occurs_i(_T1,_T2,_T3);return _T4;}}
# 1433
inline static intptr_t Cyc_PrattProver_is_var_term(void*t){void*_T0;int*_T1;int _T2;intptr_t _T3;intptr_t _T4;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=2)goto _TL1EA;_T3= (intptr_t)1;
# 1436
return _T3;_TL1EA: _T4= (intptr_t)0;
# 1438
return _T4;;}
# 1446
static void Cyc_PrattProver_subst_close_graph(intptr_t vars_only,struct Cyc_PrattProver_Graph*g){struct Cyc_PrattProver_Graph*_T0;void*_T1;struct Cyc_PrattProver_Graph*_T2;struct Cyc_PrattProver_Node*_T3;intptr_t _T4;intptr_t _T5;struct Cyc_PrattProver_Node*_T6;struct Cyc_PrattProver_Node*_T7;intptr_t _T8;struct Cyc_PrattProver_Node*_T9;struct Cyc_PrattProver_Node*_TA;intptr_t _TB;int*_TC;int _TD;int*_TE;int _TF;int _T10;int*_T11;int _T12;unsigned _T13;struct Cyc_PrattProver_Node*_T14;struct Cyc_PrattProver_Node*_T15;intptr_t _T16;struct Cyc_PrattProver_Node*_T17;struct Cyc_PrattProver_Node*_T18;intptr_t _T19;int*_T1A;int _T1B;int*_T1C;int _T1D;int _T1E;int*_T1F;int _T20;unsigned _T21;struct Cyc_PrattProver_Graph*_T22;struct Cyc_PrattProver_Node*_T23;intptr_t _T24;struct Cyc_PrattProver_Node*_T25;struct Cyc_PrattProver_Node*_T26;intptr_t _T27;intptr_t _T28;intptr_t _T29;struct Cyc_PrattProver_Node*_T2A;intptr_t _T2B;struct Cyc_PrattProver_Node*_T2C;intptr_t _T2D;struct Cyc_PrattProver_Graph*_T2E;struct Cyc_PrattProver_Node*_T2F;struct Cyc_PrattProver_Node*_T30;_T0= g;_T1= 
# 1453
Cyc_AssnDef_zero();{struct Cyc_PrattProver_Node*z_node=Cyc_PrattProver_term2node(_T0,_T1);
struct Cyc_Hashtable_Table*eq=Cyc_AssnDef_empty_term_table();
intptr_t changed=(intptr_t)0;_T2= g;{
struct Cyc_PrattProver_Node*rs=_T2->rows;_TL1EF: if(rs!=0)goto _TL1ED;else{goto _TL1EE;}
_TL1ED: _T3= rs;{void*t1=_T3->rep;_T4= vars_only;
if(!_T4)goto _TL1F0;_T5= Cyc_PrattProver_is_var_term(t1);if(_T5)goto _TL1F0;else{goto _TL1F2;}
_TL1F2: goto _TL1EC;_TL1F0: {
void*best=t1;_T6= rs;_T7= z_node;_T8= (intptr_t)0;{
# 1462
int*dzero=Cyc_PrattProver_lookup_dist(_T6,_T7,_T8);_T9= z_node;_TA= rs;_TB= (intptr_t)0;{
int*zerod=Cyc_PrattProver_lookup_dist(_T9,_TA,_TB);
if(dzero==0)goto _TL1F3;if(zerod==0)goto _TL1F3;_TC= dzero;_TD= *_TC;_TE= zerod;_TF= *_TE;_T10= - _TF;if(_TD!=_T10)goto _TL1F3;_T11= dzero;_T12= *_T11;_T13= (unsigned)_T12;
best= Cyc_AssnDef_uint(_T13);goto _TL1F4;
# 1467
_TL1F3: _T14= rs;_T15= z_node;_T16= (intptr_t)1;dzero= Cyc_PrattProver_lookup_dist(_T14,_T15,_T16);_T17= z_node;_T18= rs;_T19= (intptr_t)1;
zerod= Cyc_PrattProver_lookup_dist(_T17,_T18,_T19);
if(dzero==0)goto _TL1F5;if(zerod==0)goto _TL1F5;_T1A= dzero;_T1B= *_T1A;_T1C= zerod;_T1D= *_T1C;_T1E= - _T1D;if(_T1B!=_T1E)goto _TL1F5;_T1F= dzero;_T20= *_T1F;_T21= (unsigned)_T20;
best= Cyc_AssnDef_uint(_T21);goto _TL1F6;_TL1F5: _TL1F6: _TL1F4: _T22= g;{
# 1474
struct Cyc_PrattProver_Node*ts=_T22->rows;_TL1FA: if(ts!=0)goto _TL1F8;else{goto _TL1F9;}
_TL1F8: _T23= ts;{void*t2=_T23->rep;_T24= 
Cyc_PrattProver_better_term(t2,best);if(!_T24)goto _TL1FB;_T25= rs;_T26= ts;_T27= (intptr_t)0;_T28= Cyc_PrattProver_eq_nodes(_T25,_T26,_T27);if(!_T28)goto _TL1FB;_T29= Cyc_PrattProver_occurs(best,t2);if(_T29)goto _TL1FB;else{goto _TL1FD;}
_TL1FD: best= t2;goto _TL1FC;_TL1FB: _TL1FC:;}_T2A= ts;
# 1474
ts= _T2A->next;goto _TL1FA;_TL1F9:;}
# 1480
if(t1==best)goto _TL1FE;
# 1482
best= Cyc_AssnDef_subst_table(eq,best);_T2B= 
# 1485
Cyc_PrattProver_occurs(t1,best);if(_T2B)goto _TL200;else{goto _TL202;}
_TL202: changed= (intptr_t)1;
# 1490
Cyc_Hashtable_insert(eq,t1,best);goto _TL201;_TL200: _TL201: goto _TL1FF;_TL1FE: _TL1FF:;}}}}_TL1EC: _T2C= rs;
# 1456
rs= _T2C->next;goto _TL1EF;_TL1EE:;}_T2D= changed;
# 1494
if(_T2D)goto _TL203;else{goto _TL205;}
_TL205: return;_TL203: _T2E= g;{
# 1501
struct Cyc_PrattProver_Node*rs2=_T2E->rows;_TL209: if(rs2!=0)goto _TL207;else{goto _TL208;}
_TL207: _T2F= rs2;{void*t=_T2F->rep;
void*t2=Cyc_AssnDef_subst_table(eq,t);
if(t==t2)goto _TL20A;
Cyc_PrattProver_add_eq(g,t,t2);goto _TL20B;_TL20A: _TL20B:;}_T30= rs2;
# 1501
rs2= _T30->next;goto _TL209;_TL208:;}}}static void Cyc_PrattProver_subst_close_graph(intptr_t,struct Cyc_PrattProver_Graph*);static void Cyc_PrattProver_subst_close_graph__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_PrattProver_subst_close_graph((intptr_t)((long)a0),(struct Cyc_PrattProver_Graph*)a1);}static const struct _CycFn Cyc_PrattProver_subst_close_graph__fn={(void(*)(void))Cyc_PrattProver_subst_close_graph__entry,(void(*)(void))Cyc_PrattProver_subst_close_graph};
# 1510
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_subst_close_graphs(struct Cyc_PrattProver_Graph*gs){const struct _CycFn*_T0;intptr_t _T1;long _T2;void*_T3;struct Cyc_PrattProver_Graph*_T4;struct Cyc_PrattProver_Graph*_T5;_T0= & Cyc_PrattProver_subst_close_graph__fn;_T1= (intptr_t)0;_T2= (long)_T1;_T3= (void*)_T2;_T4= gs;_T5= Cyc_PrattProver_app_graphs(_T0,_T3,_T4);return _T5;}
# 1512
static intptr_t Cyc_PrattProver_address_disjoint(struct Cyc_PrattProver_Graph*,void*,void*);
# 1515
static intptr_t Cyc_PrattProver_neq_terms(struct Cyc_PrattProver_Graph*g,void*t1,void*t2){struct _tuple15 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;int _T9;intptr_t _TA;void*_TB;struct Cyc_PrattProver_Graph*_TC;void*_TD;struct Cyc_PrattProver_Node*_TE;struct Cyc_PrattProver_Node*_TF;intptr_t _T10;unsigned _T11;int _T12;unsigned _T13;int*_T14;int _T15;unsigned _T16;int _T17;int _T18;intptr_t _T19;struct Cyc_PrattProver_Node*_T1A;struct Cyc_PrattProver_Node*_T1B;intptr_t _T1C;unsigned _T1D;int _T1E;unsigned _T1F;int*_T20;int _T21;unsigned _T22;int _T23;int _T24;intptr_t _T25;struct Cyc_PrattProver_Node*_T26;struct Cyc_PrattProver_Node*_T27;intptr_t _T28;int*_T29;int _T2A;unsigned _T2B;int _T2C;int _T2D;int _T2E;intptr_t _T2F;struct Cyc_PrattProver_Node*_T30;struct Cyc_PrattProver_Node*_T31;intptr_t _T32;int*_T33;int _T34;unsigned _T35;int _T36;int _T37;int _T38;intptr_t _T39;intptr_t _T3A;void*_T3B;int*_T3C;int _T3D;void*_T3E;struct Cyc_PrattProver_Node*_T3F;struct Cyc_PrattProver_Node*_T40;intptr_t _T41;int*_T42;int _T43;int _T44;intptr_t _T45;struct Cyc_PrattProver_Node*_T46;struct Cyc_PrattProver_Node*_T47;intptr_t _T48;int*_T49;int _T4A;int _T4B;intptr_t _T4C;struct Cyc_PrattProver_Node*_T4D;struct Cyc_PrattProver_Node*_T4E;intptr_t _T4F;int*_T50;int _T51;int _T52;intptr_t _T53;struct Cyc_PrattProver_Node*_T54;struct Cyc_PrattProver_Node*_T55;intptr_t _T56;int*_T57;int _T58;int _T59;intptr_t _T5A;intptr_t _T5B;{struct _tuple15 _T5C;
_T5C.f0= t1;_T5C.f1= t2;_T0= _T5C;}{struct _tuple15 _T5C=_T0;void*_T5D;unsigned _T5E;unsigned _T5F;_T1= _T5C.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL20C;_T4= _T5C.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL20E;_T7= _T5C.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T60=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T7;_T5F= _T60->f1;}_T8= _T5C.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T60=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T8;_T5E= _T60->f1;}{unsigned i=_T5F;unsigned j=_T5E;_T9= i!=j;_TA= (intptr_t)_T9;
# 1518
return _TA;}_TL20E: _TB= _T5C.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T60=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TB;_T5F= _T60->f1;}_T5D= _T5C.f1;_LL6:{unsigned i=_T5F;void*t=_T5D;
# 1525
struct Cyc_PrattProver_Node*n=Cyc_PrattProver_term2node(g,t);_TC= g;_TD= 
Cyc_AssnDef_zero();{struct Cyc_PrattProver_Node*z=Cyc_PrattProver_term2node(_TC,_TD);_TE= n;_TF= z;_T10= (intptr_t)0;{
int*nzud=Cyc_PrattProver_lookup_dist(_TE,_TF,_T10);_T11= i;_T12= Cyc_PrattProver_INT_MIN;_T13= (unsigned)_T12;
if(_T11==_T13)goto _TL210;if(nzud==0)goto _TL210;_T14= nzud;_T15= *_T14;_T16= i;_T17= (int)_T16;_T18= _T17 - 1;if(_T15 >= _T18)goto _TL210;_T19= (intptr_t)1;
return _T19;_TL210: _T1A= n;_T1B= z;_T1C= (intptr_t)1;{
int*nzsd=Cyc_PrattProver_lookup_dist(_T1A,_T1B,_T1C);_T1D= i;_T1E= Cyc_PrattProver_INT_MIN;_T1F= (unsigned)_T1E;
if(_T1D==_T1F)goto _TL212;if(nzsd==0)goto _TL212;_T20= nzsd;_T21= *_T20;_T22= i;_T23= (int)_T22;_T24= _T23 - 1;if(_T21 >= _T24)goto _TL212;_T25= (intptr_t)1;
return _T25;_TL212: _T26= z;_T27= n;_T28= (intptr_t)0;{
int*znud=Cyc_PrattProver_lookup_dist(_T26,_T27,_T28);
if(i==2147483647U)goto _TL214;if(znud==0)goto _TL214;_T29= znud;_T2A= *_T29;_T2B= i;_T2C= (int)_T2B;_T2D= _T2C + 1;_T2E= - _T2D;if(_T2A >= _T2E)goto _TL214;_T2F= (intptr_t)1;
return _T2F;_TL214: _T30= z;_T31= n;_T32= (intptr_t)1;{
int*znsd=Cyc_PrattProver_lookup_dist(_T30,_T31,_T32);
if(i==2147483647U)goto _TL216;if(znsd==0)goto _TL216;_T33= znsd;_T34= *_T33;_T35= i;_T36= (int)_T35;_T37= _T36 + 1;_T38= - _T37;if(_T34 >= _T38)goto _TL216;_T39= (intptr_t)1;
return _T39;_TL216: _T3A= (intptr_t)0;
return _T3A;}}}}}}_TL20C: _T3B= _T5C.f1;_T3C= (int*)_T3B;_T3D= *_T3C;if(_T3D!=0)goto _TL218;_T5D= _T5C.f0;_T3E= _T5C.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T60=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T3E;_T5F= _T60->f1;}{void*t=_T5D;unsigned i=_T5F;_T5F= i;_T5D= t;goto _LL6;}_TL218:{
# 1545
struct Cyc_PrattProver_Node*n1=Cyc_PrattProver_term2node(g,t1);
struct Cyc_PrattProver_Node*n2=Cyc_PrattProver_term2node(g,t2);_T3F= n1;_T40= n2;_T41= (intptr_t)0;{
int*n12ud=Cyc_PrattProver_lookup_dist(_T3F,_T40,_T41);
if(n12ud==0)goto _TL21A;_T42= n12ud;_T43= *_T42;_T44= - 1;if(_T43 >= _T44)goto _TL21A;_T45= (intptr_t)1;
return _T45;_TL21A: _T46= n2;_T47= n1;_T48= (intptr_t)0;{
int*n21ud=Cyc_PrattProver_lookup_dist(_T46,_T47,_T48);
if(n21ud==0)goto _TL21C;_T49= n21ud;_T4A= *_T49;_T4B= - 1;if(_T4A >= _T4B)goto _TL21C;_T4C= (intptr_t)1;
return _T4C;_TL21C: _T4D= n1;_T4E= n2;_T4F= (intptr_t)1;{
int*n12sd=Cyc_PrattProver_lookup_dist(_T4D,_T4E,_T4F);
if(n12sd==0)goto _TL21E;_T50= n12sd;_T51= *_T50;_T52= - 1;if(_T51 >= _T52)goto _TL21E;_T53= (intptr_t)1;
return _T53;_TL21E: _T54= n2;_T55= n1;_T56= (intptr_t)1;{
int*n21sd=Cyc_PrattProver_lookup_dist(_T54,_T55,_T56);
if(n21sd==0)goto _TL220;_T57= n21sd;_T58= *_T57;_T59= - 1;if(_T58 >= _T59)goto _TL220;_T5A= (intptr_t)1;
return _T5A;_TL220: _T5B= 
Cyc_PrattProver_address_disjoint(g,t1,t2);return _T5B;}}}}};}}
# 1569
static intptr_t Cyc_PrattProver_address_disjoint(struct Cyc_PrattProver_Graph*g,void*a1,void*a2){struct _tuple15 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;int _T9;intptr_t _TA;intptr_t _TB;void*_TC;int*_TD;unsigned _TE;intptr_t _TF;void*_T10;void*_T11;void*_T12;void*_T13;void*_T14;void*_T15;int _T16;intptr_t _T17;void*_T18;int*_T19;int _T1A;void*_T1B;void*_T1C;void*_T1D;void*_T1E;intptr_t _T1F;intptr_t _T20;void*_T21;void*_T22;void*_T23;int*_T24;int _T25;void*_T26;void*_T27;void*_T28;int*_T29;int _T2A;void*_T2B;int*_T2C;int _T2D;void*_T2E;void*_T2F;void*_T30;void*_T31;void*_T32;void*_T33;intptr_t _T34;intptr_t _T35;intptr_t _T36;void*_T37;void*_T38;void*_T39;int*_T3A;int _T3B;void*_T3C;void*_T3D;intptr_t _T3E;
LOOP:{struct _tuple15 _T3F;
_T3F.f0= a1;_T3F.f1= a2;_T0= _T3F;}{struct _tuple15 _T3F=_T0;unsigned _T40;unsigned _T41;void*_T42;void*_T43;int _T44;void*_T45;void*_T46;int _T47;void*_T48;void*_T49;_T1= _T3F.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 11: _T4= _T3F.f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 11: _T7= _T3F.f0;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T4A=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T7;_T49= _T4A->f1;}_T8= _T3F.f1;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T4A=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T8;_T48= _T4A->f1;}{struct Cyc_Absyn_Vardecl*x=_T49;struct Cyc_Absyn_Vardecl*y=_T48;_T9= x!=y;_TA= (intptr_t)_T9;
# 1573
return _TA;}case 12: _TB= (intptr_t)1;
# 1575
return _TB;case 13: goto _LLD;case 14: goto _LL13;default: goto _LL15;};case 12: _TC= _T3F.f1;_TD= (int*)_TC;_TE= *_TD;switch(_TE){case 11: _TF= (intptr_t)1;
# 1577
return _TF;case 12: _T10= _T3F.f0;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T4A=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T10;_T49= _T4A->f1;_T47= _T4A->f2;_T11= _T4A->f3;_T48= (void*)_T11;_T12= _T4A->f4;_T46= (void*)_T12;}_T13= _T3F.f1;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T4A=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T13;_T45= _T4A->f1;_T44= _T4A->f2;_T14= _T4A->f3;_T43= (void*)_T14;_T15= _T4A->f4;_T42= (void*)_T15;}{struct Cyc_Absyn_Exp*e1=_T49;int i1=_T47;void*t1=_T48;void*nv1=_T46;struct Cyc_Absyn_Exp*e2=_T45;int i2=_T44;void*t2=_T43;void*nv2=_T42;
# 1579
if(e1!=e2)goto _TL227;else{goto _TL228;}_TL228: if(i1!=i2)goto _TL227;else{goto _TL225;}_TL227: _T16= 1;goto _TL226;_TL225: _T16= Cyc_PrattProver_neq_terms(g,t1,t2);_TL226: _T17= (intptr_t)_T16;return _T17;}case 13: goto _LLD;case 14: goto _LL13;default: goto _LL15;};case 13: _T18= _T3F.f1;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=13)goto _TL229;_T1B= _T3F.f0;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T4A=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T1B;_T1C= _T4A->f1;_T49= (void*)_T1C;_T41= _T4A->f2;}_T1D= _T3F.f1;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T4A=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T1D;_T1E= _T4A->f1;_T48= (void*)_T1E;_T40= _T4A->f2;}{void*t1=_T49;unsigned i1=_T41;void*t2=_T48;unsigned i2=_T40;_T1F= 
# 1581
Cyc_PrattProver_equal_terms(g,t1,t2);if(!_T1F)goto _TL22B;if(i1==i2)goto _TL22B;_T20= (intptr_t)1;
return _T20;_TL22B:
 a1= t1;
a2= t2;goto LOOP;}_TL229: _T21= _T3F.f0;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T4A=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T21;_T22= _T4A->f1;_T49= (void*)_T22;}{void*t1=_T49;
# 1587
a1= t1;goto LOOP;}default: _T23= _T3F.f1;_T24= (int*)_T23;_T25= *_T24;if(_T25!=13)goto _TL22D;_LLD: _T26= _T3F.f1;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T4A=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T26;_T27= _T4A->f1;_T49= (void*)_T27;}{void*t2=_T49;
# 1590
a2= t2;goto LOOP;}_TL22D: _T28= _T3F.f0;_T29= (int*)_T28;_T2A= *_T29;if(_T2A!=14)goto _TL22F;_T2B= _T3F.f1;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=14)goto _TL231;_T2E= _T3F.f0;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T4A=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T2E;_T2F= _T4A->f1;_T49= (void*)_T2F;_T30= _T4A->f2;_T48= (void*)_T30;}_T31= _T3F.f1;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T4A=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T31;_T32= _T4A->f1;_T46= (void*)_T32;_T33= _T4A->f2;_T45= (void*)_T33;}{void*t1=_T49;void*t2=_T48;void*t3=_T46;void*t4=_T45;_T34= 
# 1593
Cyc_PrattProver_equal_terms(g,t1,t3);if(!_T34)goto _TL233;_T35= Cyc_PrattProver_neq_terms(g,t2,t4);if(!_T35)goto _TL233;_T36= (intptr_t)1;
return _T36;_TL233:
 a1= t1;
a2= t2;goto LOOP;}_TL231: _T37= _T3F.f0;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T4A=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T37;_T38= _T4A->f1;_T49= (void*)_T38;}{void*t1=_T49;
# 1599
a1= t1;goto LOOP;}_TL22F: _T39= _T3F.f1;_T3A= (int*)_T39;_T3B= *_T3A;if(_T3B!=14)goto _TL235;_LL13: _T3C= _T3F.f1;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T4A=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T3C;_T3D= _T4A->f1;_T49= (void*)_T3D;}{void*t2=_T49;
# 1602
a2= t2;goto LOOP;}_TL235: _LL15: _T3E= (intptr_t)0;
# 1605
return _T3E;};}}
# 1611
static void Cyc_PrattProver_reduce_terms(intptr_t dummy,struct Cyc_PrattProver_Graph*g){struct Cyc_PrattProver_Graph*_T0;struct Cyc_PrattProver_Node*_T1;void*_T2;int*_T3;unsigned _T4;void*_T5;struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;void*_TC;void*_TD;void*_TE;void*_TF;void*_T10;intptr_t _T11;intptr_t _T12;struct Cyc_PrattProver_Graph*_T13;void*_T14;void*_T15;void*_T16;struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T17;void*_T18;int*_T19;int _T1A;void*_T1B;void*_T1C;void*_T1D;void*_T1E;void*_T1F;void*_T20;void*_T21;intptr_t _T22;struct Cyc_PrattProver_Graph*_T23;void*_T24;void*_T25;intptr_t _T26;int _T27;struct Cyc_PrattProver_Graph*_T28;void*_T29;void*_T2A;void*_T2B;void*_T2C;void*_T2D;void*_T2E;void*_T2F;void*_T30;struct Cyc_PrattProver_Graph*_T31;struct Cyc_PrattProver_Node*_T32;void*_T33;int*_T34;int _T35;struct Cyc_PrattProver_Node*_T36;struct Cyc_PrattProver_Node*_T37;intptr_t _T38;intptr_t _T39;struct Cyc_PrattProver_Graph*_T3A;void*_T3B;void*_T3C;struct Cyc_PrattProver_Node*_T3D;void*_T3E;void*_T3F;void*_T40;struct Cyc_PrattProver_Graph*_T41;struct Cyc_PrattProver_Node*_T42;void*_T43;int*_T44;int _T45;struct Cyc_PrattProver_Node*_T46;struct Cyc_PrattProver_Node*_T47;intptr_t _T48;intptr_t _T49;struct Cyc_PrattProver_Graph*_T4A;void*_T4B;void*_T4C;struct Cyc_PrattProver_Node*_T4D;void*_T4E;void*_T4F;struct Cyc_PrattProver_Graph*_T50;struct Cyc_PrattProver_Node*_T51;void*_T52;int*_T53;int _T54;struct Cyc_PrattProver_Node*_T55;struct Cyc_PrattProver_Node*_T56;intptr_t _T57;intptr_t _T58;struct Cyc_PrattProver_Graph*_T59;void*_T5A;void*_T5B;struct Cyc_PrattProver_Node*_T5C;struct Cyc_PrattProver_Node*_T5D;_T0= g;{
struct Cyc_PrattProver_Node*rs=_T0->rows;_TL23A: if(rs!=0)goto _TL238;else{goto _TL239;}
_TL238: _T1= rs;{void*t=_T1->rep;unsigned _T5E;void*_T5F;void*_T60;void*_T61;void*_T62;void*_T63;_T2= t;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 6: _T5= t;_T6= (struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T5;_T7= _T6->f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=7)goto _TL23C;_TA= t;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T64=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_TA;_TB= _T64->f1;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T65=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_TB;_TC= _T65->f1;_T63= (void*)_TC;_TD= _T65->f2;_T62= (void*)_TD;_TE= _T65->f3;_T61= (void*)_TE;}_TF= _T64->f2;_T60= (void*)_TF;_T10= _T64->f3;_T5F= (void*)_T10;}{void*m=_T63;void*a1=_T62;void*v=_T61;void*a2=_T60;void*topt=_T5F;_T11= 
# 1617
Cyc_PrattProver_equal_terms(g,a1,a2);if(!_T11)goto _TL23E;
Cyc_PrattProver_add_eq(g,t,v);goto _TL23F;
# 1620
_TL23E: _T12= Cyc_PrattProver_address_disjoint(g,a1,a2);if(!_T12)goto _TL240;_T13= g;_T14= t;_T15= 
Cyc_AssnDef_select(m,a2,topt);Cyc_PrattProver_add_eq(_T13,_T14,_T15);goto _TL241;_TL240: _TL241: _TL23F: goto _LL0;}_TL23C: goto _LLB;case 7: _T16= t;_T17= (struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T16;_T18= _T17->f1;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=7)goto _TL242;_T1B= t;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T64=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T1B;_T1C= _T64->f1;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T65=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T1C;_T1D= _T65->f1;_T63= (void*)_T1D;_T1E= _T65->f2;_T62= (void*)_T1E;_T1F= _T65->f3;_T61= (void*)_T1F;}_T20= _T64->f2;_T60= (void*)_T20;_T21= _T64->f3;_T5F= (void*)_T21;}{void*m=_T63;void*a1=_T62;void*v1=_T61;void*a2=_T60;void*v2=_T5F;_T22= 
# 1626
Cyc_PrattProver_equal_terms(g,a1,a2);if(!_T22)goto _TL244;_T23= g;_T24= t;_T25= 
Cyc_AssnDef_update(m,a2,v2);Cyc_PrattProver_add_eq(_T23,_T24,_T25);goto _TL245;
# 1630
_TL244: _T26= Cyc_PrattProver_address_disjoint(g,a1,a2);if(!_T26)goto _TL246;_T27= Cyc_AssnDef_termcmp(a1,a2);if(_T27 >= 0)goto _TL246;_T28= g;_T29= t;_T2A= 
Cyc_AssnDef_update(m,a2,v2);_T2B= a1;_T2C= v1;_T2D= Cyc_AssnDef_update(_T2A,_T2B,_T2C);Cyc_PrattProver_add_eq(_T28,_T29,_T2D);goto _TL247;_TL246: _TL247: _TL245: goto _LL0;}_TL242: goto _LLB;case 9: _T2E= t;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T64=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T2E;_T2F= _T64->f1;_T63= (void*)_T2F;_T5E= _T64->f2;_T30= _T64->f3;_T62= (void*)_T30;}{void*t1=_T63;unsigned i=_T5E;void*topt=_T62;_T31= g;{
# 1636
struct Cyc_PrattProver_Node*ts=_T31->rows;_TL24B: if(ts!=0)goto _TL249;else{goto _TL24A;}
_TL249: _T32= ts;{void*u=_T32->rep;_T33= u;_T34= (int*)_T33;_T35= *_T34;if(_T35!=8)goto _TL24C;_T36= rs;_T37= ts;_T38= (intptr_t)0;_T39= 
# 1640
Cyc_PrattProver_eq_nodes(_T36,_T37,_T38);if(!_T39)goto _TL24E;_T3A= g;_T3B= t;_T3C= 
Cyc_AssnDef_proj(u,i,topt);Cyc_PrattProver_add_eq(_T3A,_T3B,_T3C);goto Found1;_TL24E: goto _LLD;_TL24C: goto _LLD;_LLD:;}_T3D= ts;
# 1636
ts= _T3D->next;goto _TL24B;_TL24A:;}
# 1649
Found1: goto _LL0;}case 10: _T3E= t;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T64=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T3E;_T3F= _T64->f1;_T63= (void*)_T3F;_T5E= _T64->f2;_T40= _T64->f3;_T62= (void*)_T40;}{void*t1=_T63;unsigned i=_T5E;void*t2=_T62;_T41= g;{
# 1653
struct Cyc_PrattProver_Node*ts=_T41->rows;_TL253: if(ts!=0)goto _TL251;else{goto _TL252;}
_TL251: _T42= ts;{void*u=_T42->rep;_T43= u;_T44= (int*)_T43;_T45= *_T44;if(_T45!=8)goto _TL254;_T46= rs;_T47= ts;_T48= (intptr_t)0;_T49= 
# 1657
Cyc_PrattProver_eq_nodes(_T46,_T47,_T48);if(!_T49)goto _TL256;_T4A= g;_T4B= t;_T4C= 
Cyc_AssnDef_aggr_update(u,i,t2);Cyc_PrattProver_add_eq(_T4A,_T4B,_T4C);goto Found2;_TL256: goto _LL12;_TL254: goto _LL12;_LL12:;}_T4D= ts;
# 1653
ts= _T4D->next;goto _TL253;_TL252:;}
# 1666
Found2: goto _LL0;}case 15: _T4E= t;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T64=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T4E;_T4F= _T64->f1;_T63= (void*)_T4F;}{void*t1=_T63;_T50= g;{
# 1670
struct Cyc_PrattProver_Node*ts=_T50->rows;_TL25B: if(ts!=0)goto _TL259;else{goto _TL25A;}
_TL259: _T51= ts;{void*u=_T51->rep;_T52= u;_T53= (int*)_T52;_T54= *_T53;if(_T54!=8)goto _TL25C;_T55= rs;_T56= ts;_T57= (intptr_t)0;_T58= 
# 1674
Cyc_PrattProver_eq_nodes(_T55,_T56,_T57);if(!_T58)goto _TL25E;_T59= g;_T5A= t;_T5B= 
Cyc_AssnDef_tagof_tm(u);Cyc_PrattProver_add_eq(_T59,_T5A,_T5B);goto Found3;_TL25E: goto _LL17;_TL25C: goto _LL17;_LL17:;}_T5C= ts;
# 1670
ts= _T5C->next;goto _TL25B;_TL25A:;}
# 1683
Found3: goto _LL0;}default: _LLB: goto _LL0;}_LL0:;}_T5D= rs;
# 1612
rs= _T5D->next;goto _TL23A;_TL239:;}}static void Cyc_PrattProver_reduce_terms(intptr_t,struct Cyc_PrattProver_Graph*);static void Cyc_PrattProver_reduce_terms__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_PrattProver_reduce_terms((intptr_t)((long)a0),(struct Cyc_PrattProver_Graph*)a1);}static const struct _CycFn Cyc_PrattProver_reduce_terms__fn={(void(*)(void))Cyc_PrattProver_reduce_terms__entry,(void(*)(void))Cyc_PrattProver_reduce_terms};
# 1691
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_reduce_close_graphs(struct Cyc_PrattProver_Graph*gs){const struct _CycFn*_T0;intptr_t _T1;long _T2;void*_T3;struct Cyc_PrattProver_Graph*_T4;struct Cyc_PrattProver_Graph*_T5;_T0= & Cyc_PrattProver_reduce_terms__fn;_T1= (intptr_t)0;_T2= (long)_T1;_T3= (void*)_T2;_T4= gs;_T5= Cyc_PrattProver_app_graphs(_T0,_T3,_T4);return _T5;}struct _tuple19{intptr_t f0;void*f1;int f2;};
# 1695
static struct _tuple19 Cyc_PrattProver_break_term(struct Cyc_PrattProver_Graph*g,void*t,intptr_t is_signed){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T4;enum Cyc_Absyn_Primop _T5;void*_T6;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T7;void*_T8;int*_T9;int _TA;void*_TB;void*_TC;void*_TD;unsigned _TE;int _TF;intptr_t _T10;struct Cyc_PrattProver_Node*_T11;struct Cyc_PrattProver_Graph*_T12;void*_T13;struct Cyc_PrattProver_Node*_T14;intptr_t _T15;int*_T16;int _T17;unsigned _T18;int _T19;struct _tuple19 _T1A;unsigned _T1B;struct Cyc_PrattProver_Node*_T1C;struct Cyc_PrattProver_Graph*_T1D;void*_T1E;struct Cyc_PrattProver_Node*_T1F;intptr_t _T20;int*_T21;int _T22;struct _tuple19 _T23;unsigned _T24;intptr_t _T25;struct Cyc_PrattProver_Graph*_T26;void*_T27;struct Cyc_PrattProver_Node*_T28;struct Cyc_PrattProver_Node*_T29;intptr_t _T2A;int*_T2B;int _T2C;unsigned _T2D;int _T2E;unsigned _T2F;unsigned _T30;int _T31;struct _tuple19 _T32;unsigned _T33;struct Cyc_PrattProver_Graph*_T34;void*_T35;struct Cyc_PrattProver_Node*_T36;struct Cyc_PrattProver_Node*_T37;intptr_t _T38;int*_T39;int _T3A;unsigned _T3B;int _T3C;struct _tuple19 _T3D;unsigned _T3E;struct _tuple19 _T3F;{unsigned _T40;void*_T41;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=4)goto _TL260;_T3= t;_T4= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T3;_T5= _T4->f1;if(_T5!=Cyc_Absyn_Plus)goto _TL262;_T6= t;_T7= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T6;_T8= _T7->f3;_T9= (int*)_T8;_TA= *_T9;if(_TA!=0)goto _TL264;_TB= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T42=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_TB;_TC= _T42->f2;_T41= (void*)_TC;_TD= _T42->f3;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T43=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TD;_T40= _T43->f1;}}{void*t1=_T41;unsigned c2=_T40;_TE= c2;_TF= (int)_TE;
# 1698
if(_TF < 0)goto _TL266;_T10= is_signed;
if(!_T10)goto _TL268;_T11= 
Cyc_PrattProver_term2node(g,t1);_T12= g;_T13= Cyc_AssnDef_zero();_T14= Cyc_PrattProver_term2node(_T12,_T13);_T15= (intptr_t)1;{int*dist=Cyc_PrattProver_lookup_dist(_T11,_T14,_T15);
# 1703
if(dist==0)goto _TL26A;_T16= dist;_T17= *_T16;_T18= 2147483647U - c2;_T19= (int)_T18;if(_T17 > _T19)goto _TL26A;{struct _tuple19 _T42;
_T42.f0= (intptr_t)1;_T42.f1= t1;_T1B= c2;_T42.f2= (int)_T1B;_T1A= _T42;}return _T1A;_TL26A:;}goto _TL269;
# 1711
_TL268: _T1C= Cyc_PrattProver_term2node(g,t1);_T1D= g;_T1E= Cyc_AssnDef_zero();_T1F= Cyc_PrattProver_term2node(_T1D,_T1E);_T20= (intptr_t)0;{int*dist=Cyc_PrattProver_lookup_dist(_T1C,_T1F,_T20);
if(dist==0)goto _TL26C;_T21= dist;_T22= *_T21;if(_T22 > 2147483647)goto _TL26C;{struct _tuple19 _T42;
_T42.f0= (intptr_t)1;_T42.f1= t1;_T24= c2;_T42.f2= (int)_T24;_T23= _T42;}return _T23;_TL26C:;}_TL269: goto _TL267;
# 1717
_TL266: _T25= is_signed;if(!_T25)goto _TL26E;_T26= g;_T27= 
# 1720
Cyc_AssnDef_zero();_T28= Cyc_PrattProver_term2node(_T26,_T27);_T29= Cyc_PrattProver_term2node(g,t1);_T2A= (intptr_t)1;{int*dist=Cyc_PrattProver_lookup_dist(_T28,_T29,_T2A);
if(dist==0)goto _TL270;_T2B= dist;_T2C= *_T2B;_T2D= c2;_T2E= Cyc_PrattProver_INT_MIN;_T2F= (unsigned)_T2E;_T30= _T2D - _T2F;_T31= (int)_T30;if(_T2C > _T31)goto _TL270;{struct _tuple19 _T42;
_T42.f0= (intptr_t)1;_T42.f1= t1;_T33= c2;_T42.f2= (int)_T33;_T32= _T42;}return _T32;_TL270:;}goto _TL26F;
# 1726
_TL26E: _T34= g;_T35= Cyc_AssnDef_zero();_T36= Cyc_PrattProver_term2node(_T34,_T35);_T37= Cyc_PrattProver_term2node(g,t1);_T38= (intptr_t)0;{int*dist=Cyc_PrattProver_lookup_dist(_T36,_T37,_T38);
if(dist==0)goto _TL272;_T39= dist;_T3A= *_T39;_T3B= c2;_T3C= (int)_T3B;if(_T3A > _T3C)goto _TL272;{struct _tuple19 _T42;
_T42.f0= (intptr_t)1;_T42.f1= t1;_T3E= c2;_T42.f2= (int)_T3E;_T3D= _T42;}return _T3D;_TL272:;}_TL26F: _TL267: goto _LL0;}_TL264: goto _LL3;_TL262: goto _LL3;_TL260: _LL3: goto _LL0;_LL0:;}{struct _tuple19 _T40;
# 1736
_T40.f0= (intptr_t)0;_T40.f1= t;_T40.f2= 0;_T3F= _T40;}return _T3F;}
# 1739
static void Cyc_PrattProver_break_term_in_graph(intptr_t dummy,struct Cyc_PrattProver_Graph*g){struct Cyc_PrattProver_Graph*_T0;struct Cyc_PrattProver_Node*_T1;intptr_t _T2;struct Cyc_PrattProver_Graph*_T3;struct Cyc_PrattProver_Node*_T4;void*_T5;intptr_t _T6;intptr_t _T7;struct Cyc_PrattProver_Node*_T8;struct Cyc_PrattProver_Graph*_T9;struct Cyc_PrattProver_Node*_TA;void*_TB;void*_TC;int _TD;intptr_t _TE;struct Cyc_PrattProver_Graph*_TF;void*_T10;struct Cyc_PrattProver_Node*_T11;void*_T12;int _T13;intptr_t _T14;struct Cyc_PrattProver_Node*_T15;intptr_t _T16;struct Cyc_PrattProver_Graph*_T17;struct Cyc_PrattProver_Node*_T18;void*_T19;intptr_t _T1A;intptr_t _T1B;struct Cyc_PrattProver_Node*_T1C;struct Cyc_PrattProver_Graph*_T1D;struct Cyc_PrattProver_Node*_T1E;void*_T1F;void*_T20;int _T21;intptr_t _T22;struct Cyc_PrattProver_Graph*_T23;void*_T24;struct Cyc_PrattProver_Node*_T25;void*_T26;int _T27;intptr_t _T28;struct Cyc_PrattProver_Graph*_T29;struct Cyc_PrattProver_Node*_T2A;void*_T2B;intptr_t _T2C;struct Cyc_PrattProver_Node*_T2D;int*_T2E;int _T2F;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T30;enum Cyc_Absyn_Primop _T31;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T32;void*_T33;int*_T34;int _T35;void*_T36;void*_T37;struct Cyc_PrattProver_Node*_T38;struct Cyc_PrattProver_Node*_T39;struct Cyc_PrattProver_Graph*_T3A;void*_T3B;unsigned _T3C;void*_T3D;struct Cyc_PrattProver_Node*_T3E;_T0= g;{
struct Cyc_PrattProver_Node*rs=_T0->rows;_TL277: if(rs!=0)goto _TL275;else{goto _TL276;}
_TL275: _T1= rs;_T2= _T1->broken_as_signed;if(_T2)goto _TL278;else{goto _TL27A;}
_TL27A: _T3= g;_T4= rs;_T5= _T4->rep;_T6= (intptr_t)1;{struct _tuple19 _T3F=Cyc_PrattProver_break_term(_T3,_T5,_T6);int _T40;void*_T41;intptr_t _T42;_T42= _T3F.f0;_T41= _T3F.f1;_T40= _T3F.f2;{intptr_t ok=_T42;void*t1=_T41;int c1=_T40;_T7= ok;
if(!_T7)goto _TL27B;_T8= rs;
_T8->broken_as_signed= (intptr_t)1;_T9= g;_TA= rs;_TB= _TA->rep;_TC= t1;_TD= c1;_TE= (intptr_t)1;
Cyc_PrattProver_set_distance(_T9,_TB,_TC,_TD,_TE);
# 1748
if(c1==Cyc_PrattProver_INT_MIN)goto _TL27D;_TF= g;_T10= t1;_T11= rs;_T12= _T11->rep;_T13= - c1;_T14= (intptr_t)1;
Cyc_PrattProver_set_distance(_TF,_T10,_T12,_T13,_T14);goto _TL27E;_TL27D: _TL27E: goto _TL27C;_TL27B: _TL27C:;}}goto _TL279;_TL278: _TL279: _T15= rs;_T16= _T15->broken_as_unsigned;
# 1752
if(_T16)goto _TL27F;else{goto _TL281;}
_TL281: _T17= g;_T18= rs;_T19= _T18->rep;_T1A= (intptr_t)0;{struct _tuple19 _T3F=Cyc_PrattProver_break_term(_T17,_T19,_T1A);int _T40;void*_T41;intptr_t _T42;_T42= _T3F.f0;_T41= _T3F.f1;_T40= _T3F.f2;{intptr_t ok=_T42;void*t1=_T41;int c1=_T40;_T1B= ok;
if(!_T1B)goto _TL282;_T1C= rs;
_T1C->broken_as_unsigned= (intptr_t)1;_T1D= g;_T1E= rs;_T1F= _T1E->rep;_T20= t1;_T21= c1;_T22= (intptr_t)0;
Cyc_PrattProver_set_distance(_T1D,_T1F,_T20,_T21,_T22);
# 1759
if(c1==Cyc_PrattProver_INT_MIN)goto _TL284;_T23= g;_T24= t1;_T25= rs;_T26= _T25->rep;_T27= - c1;_T28= (intptr_t)0;
Cyc_PrattProver_set_distance(_T23,_T24,_T26,_T27,_T28);goto _TL285;_TL284: _TL285: goto _TL283;_TL282: _TL283:;}}goto _TL280;_TL27F: _TL280: _T29= g;_T2A= rs;_T2B= _T2A->rep;{
# 1763
struct _tuple14 _T3F=Cyc_PrattProver_subst_term_with_const(_T29,_T2B);unsigned _T40;intptr_t _T41;_T41= _T3F.f0;_T40= _T3F.f1;{intptr_t ok=_T41;unsigned c1=_T40;_T2C= ok;
# 1765
if(!_T2C)goto _TL286;_T2D= rs;{
void*_T42=_T2D->rep;unsigned _T43;void*_T44;_T2E= (int*)_T42;_T2F= *_T2E;if(_T2F!=4)goto _TL288;_T30= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T42;_T31= _T30->f1;if(_T31!=Cyc_Absyn_Plus)goto _TL28A;_T32= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T42;_T33= _T32->f3;_T34= (int*)_T33;_T35= *_T34;if(_T35!=0)goto _TL28C;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T45=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T42;_T36= _T45->f2;_T44= (void*)_T36;_T37= _T45->f3;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T46=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T37;_T43= _T46->f1;}}{void*t1=_T44;unsigned c2=_T43;_T38= rs;
# 1768
_T38->broken_as_signed= (intptr_t)1;_T39= rs;
_T39->broken_as_unsigned= (intptr_t)1;_T3A= g;_T3B= t1;_T3C= c1 - c2;_T3D= 
Cyc_AssnDef_uint(_T3C);Cyc_PrattProver_add_eq(_T3A,_T3B,_T3D);goto _LL9;}_TL28C: goto _LLC;_TL28A: goto _LLC;_TL288: _LLC: goto _LL9;_LL9:;}goto _TL287;_TL286: _TL287:;}}_T3E= rs;
# 1740
rs= _T3E->next;goto _TL277;_TL276:;}}static void Cyc_PrattProver_break_term_in_graph(intptr_t,struct Cyc_PrattProver_Graph*);static void Cyc_PrattProver_break_term_in_graph__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_PrattProver_break_term_in_graph((intptr_t)((long)a0),(struct Cyc_PrattProver_Graph*)a1);}static const struct _CycFn Cyc_PrattProver_break_term_in_graph__fn={(void(*)(void))Cyc_PrattProver_break_term_in_graph__entry,(void(*)(void))Cyc_PrattProver_break_term_in_graph};
# 1779
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_break_term_in_graphs(struct Cyc_PrattProver_Graph*gs){const struct _CycFn*_T0;intptr_t _T1;long _T2;void*_T3;struct Cyc_PrattProver_Graph*_T4;struct Cyc_PrattProver_Graph*_T5;_T0= & Cyc_PrattProver_break_term_in_graph__fn;_T1= (intptr_t)0;_T2= (long)_T1;_T3= (void*)_T2;_T4= gs;_T5= 
Cyc_PrattProver_app_graphs(_T0,_T3,_T4);return _T5;}
# 1787
static int Cyc_PrattProver_range_of_term(struct Cyc_PrattProver_Graph*g,struct Cyc_PrattProver_Node*t){struct Cyc_PrattProver_Graph*_T0;void*_T1;struct Cyc_PrattProver_Node*_T2;struct Cyc_PrattProver_Node*_T3;intptr_t _T4;int*_T5;int _T6;int _T7;int _T8;struct Cyc_PrattProver_Node*_T9;struct Cyc_PrattProver_Node*_TA;intptr_t _TB;int*_TC;int _TD;struct Cyc_PrattProver_Node*_TE;struct Cyc_PrattProver_Node*_TF;intptr_t _T10;int*_T11;int _T12;struct Cyc_PrattProver_Node*_T13;struct Cyc_PrattProver_Node*_T14;intptr_t _T15;int*_T16;int _T17;int _T18;_T0= g;_T1= 
Cyc_AssnDef_zero();{struct Cyc_PrattProver_Node*zero_node=Cyc_PrattProver_term2node(_T0,_T1);_T2= zero_node;_T3= t;_T4= (intptr_t)0;{
# 1790
int*dist=Cyc_PrattProver_lookup_dist(_T2,_T3,_T4);
if(dist==0)goto _TL28E;_T5= dist;_T6= *_T5;_T7= Cyc_PrattProver_INT_MIN;if(_T6 > _T7)goto _TL28E;_T8= - 1;
return _T8;_TL28E: _T9= t;_TA= zero_node;_TB= (intptr_t)0;{
# 1794
int*dist=Cyc_PrattProver_lookup_dist(_T9,_TA,_TB);
if(dist==0)goto _TL290;_TC= dist;_TD= *_TC;if(_TD > 2147483647)goto _TL290;
return 1;_TL290: _TE= zero_node;_TF= t;_T10= (intptr_t)1;{
# 1798
int*dist=Cyc_PrattProver_lookup_dist(_TE,_TF,_T10);
if(dist==0)goto _TL292;_T11= dist;_T12= *_T11;if(_T12 > 0)goto _TL292;
return 1;_TL292: _T13= t;_T14= zero_node;_T15= (intptr_t)1;{
# 1802
int*dist=Cyc_PrattProver_lookup_dist(_T13,_T14,_T15);
if(dist==0)goto _TL294;_T16= dist;_T17= *_T16;if(_T17 > -1)goto _TL294;_T18= - 1;
return _T18;_TL294:
# 1806
 return 0;}}}}}}
# 1817
static void Cyc_PrattProver_associate_ud_sd_in_graph(intptr_t dummy,struct Cyc_PrattProver_Graph*g){struct Cyc_PrattProver_Graph*_T0;struct Cyc_PrattProver_Node*_T1;struct Cyc_PrattProver_Graph*_T2;struct Cyc_PrattProver_Distance*_T3;struct Cyc_PrattProver_Node*_T4;struct Cyc_PrattProver_Graph*_T5;struct Cyc_PrattProver_Node*_T6;void*_T7;struct Cyc_PrattProver_Distance*_T8;struct Cyc_PrattProver_Node*_T9;void*_TA;struct Cyc_PrattProver_Distance*_TB;int _TC;intptr_t _TD;struct Cyc_PrattProver_Distance*_TE;struct Cyc_PrattProver_Node*_TF;struct Cyc_PrattProver_Graph*_T10;struct Cyc_PrattProver_Distance*_T11;struct Cyc_PrattProver_Node*_T12;struct Cyc_PrattProver_Graph*_T13;struct Cyc_PrattProver_Node*_T14;void*_T15;struct Cyc_PrattProver_Distance*_T16;struct Cyc_PrattProver_Node*_T17;void*_T18;struct Cyc_PrattProver_Distance*_T19;int _T1A;intptr_t _T1B;struct Cyc_PrattProver_Distance*_T1C;struct Cyc_PrattProver_Node*_T1D;
int range_of_src;int range_of_tgt;_T0= g;{
struct Cyc_PrattProver_Node*rs=_T0->rows;_TL299: if(rs!=0)goto _TL297;else{goto _TL298;}
_TL297: range_of_src= Cyc_PrattProver_range_of_term(g,rs);
if(range_of_src==0)goto _TL29A;_T1= rs;{
struct Cyc_PrattProver_Distance*uds=_T1->unsigned_distances;_TL29F: if(uds!=0)goto _TL29D;else{goto _TL29E;}
_TL29D: _T2= g;_T3= uds;_T4= _T3->target;range_of_tgt= Cyc_PrattProver_range_of_term(_T2,_T4);
if(range_of_src!=range_of_tgt)goto _TL2A0;_T5= g;_T6= rs;_T7= _T6->rep;_T8= uds;_T9= _T8->target;_TA= _T9->rep;_TB= uds;_TC= _TB->dist;_TD= (intptr_t)1;
Cyc_PrattProver_set_distance(_T5,_T7,_TA,_TC,_TD);goto _TL2A1;_TL2A0: _TL2A1: _TE= uds;
# 1822
uds= _TE->next;goto _TL29F;_TL29E:;}_TF= rs;{
# 1828
struct Cyc_PrattProver_Distance*sds=_TF->signed_distances;_TL2A5: if(sds!=0)goto _TL2A3;else{goto _TL2A4;}
_TL2A3: _T10= g;_T11= sds;_T12= _T11->target;range_of_tgt= Cyc_PrattProver_range_of_term(_T10,_T12);
if(range_of_src!=range_of_tgt)goto _TL2A6;_T13= g;_T14= rs;_T15= _T14->rep;_T16= sds;_T17= _T16->target;_T18= _T17->rep;_T19= sds;_T1A= _T19->dist;_T1B= (intptr_t)0;
Cyc_PrattProver_set_distance(_T13,_T15,_T18,_T1A,_T1B);goto _TL2A7;_TL2A6: _TL2A7: _T1C= sds;
# 1828
sds= _T1C->next;goto _TL2A5;_TL2A4:;}goto _TL29B;_TL29A: _TL29B: _T1D= rs;
# 1819
rs= _T1D->next;goto _TL299;_TL298:;}
# 1836
return;}static void Cyc_PrattProver_associate_ud_sd_in_graph(intptr_t,struct Cyc_PrattProver_Graph*);static void Cyc_PrattProver_associate_ud_sd_in_graph__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_PrattProver_associate_ud_sd_in_graph((intptr_t)((long)a0),(struct Cyc_PrattProver_Graph*)a1);}static const struct _CycFn Cyc_PrattProver_associate_ud_sd_in_graph__fn={(void(*)(void))Cyc_PrattProver_associate_ud_sd_in_graph__entry,(void(*)(void))Cyc_PrattProver_associate_ud_sd_in_graph};
# 1839
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_associate_ud_sd_in_graphs(struct Cyc_PrattProver_Graph*gs){const struct _CycFn*_T0;intptr_t _T1;long _T2;void*_T3;struct Cyc_PrattProver_Graph*_T4;struct Cyc_PrattProver_Graph*_T5;_T0= & Cyc_PrattProver_associate_ud_sd_in_graph__fn;_T1= (intptr_t)0;_T2= (long)_T1;_T3= (void*)_T2;_T4= gs;_T5= 
Cyc_PrattProver_app_graphs(_T0,_T3,_T4);return _T5;}
# 1846
static void Cyc_PrattProver_add_constraint(struct Cyc_PrattProver_Graph*g,void*t1,enum Cyc_AssnDef_Primreln p,void*t2){struct _tuple15 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;enum Cyc_AssnDef_Primreln _T9;int _TA;unsigned _TB;int _TC;unsigned _TD;int _TE;unsigned _TF;int _T10;unsigned _T11;int _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc_PrattProver_Inconsistent_exn_struct*_T15;struct Cyc_PrattProver_Inconsistent_exn_struct*_T16;void*_T17;enum Cyc_AssnDef_Primreln _T18;int _T19;struct Cyc_PrattProver_Inconsistent_exn_struct*_T1A;struct Cyc_PrattProver_Inconsistent_exn_struct*_T1B;struct Cyc_PrattProver_Graph*_T1C;void*_T1D;void*_T1E;int _T1F;intptr_t _T20;struct Cyc_PrattProver_Graph*_T21;void*_T22;void*_T23;unsigned _T24;int _T25;int _T26;intptr_t _T27;struct Cyc_PrattProver_Inconsistent_exn_struct*_T28;struct Cyc_PrattProver_Inconsistent_exn_struct*_T29;unsigned _T2A;int _T2B;unsigned _T2C;struct Cyc_PrattProver_Graph*_T2D;void*_T2E;void*_T2F;unsigned _T30;int _T31;int _T32;intptr_t _T33;struct _fat_ptr _T34;struct _fat_ptr _T35;void*_T36;int*_T37;int _T38;void*_T39;enum Cyc_AssnDef_Primreln _T3A;int _T3B;struct Cyc_PrattProver_Inconsistent_exn_struct*_T3C;struct Cyc_PrattProver_Inconsistent_exn_struct*_T3D;struct Cyc_PrattProver_Graph*_T3E;void*_T3F;void*_T40;unsigned _T41;int _T42;intptr_t _T43;unsigned _T44;int _T45;unsigned _T46;struct Cyc_PrattProver_Inconsistent_exn_struct*_T47;struct Cyc_PrattProver_Inconsistent_exn_struct*_T48;struct Cyc_PrattProver_Graph*_T49;void*_T4A;void*_T4B;unsigned _T4C;int _T4D;intptr_t _T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;enum Cyc_AssnDef_Primreln _T51;int _T52;struct Cyc_PrattProver_Graph*_T53;void*_T54;void*_T55;intptr_t _T56;struct Cyc_PrattProver_Graph*_T57;void*_T58;void*_T59;intptr_t _T5A;struct Cyc_PrattProver_Graph*_T5B;void*_T5C;void*_T5D;intptr_t _T5E;struct Cyc_PrattProver_Graph*_T5F;void*_T60;void*_T61;intptr_t _T62;struct _fat_ptr _T63;struct _fat_ptr _T64;
Cyc_PrattProver_constraints_added= Cyc_PrattProver_constraints_added + 1;{struct _tuple15 _T65;
_T65.f0= t1;_T65.f1= t2;_T0= _T65;}{struct _tuple15 _T65=_T0;unsigned _T66;unsigned _T67;_T1= _T65.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL2A8;_T4= _T65.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL2AA;_T7= _T65.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T68=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T7;_T67= _T68->f1;}_T8= _T65.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T68=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T8;_T66= _T68->f1;}{unsigned c1=_T67;unsigned c2=_T66;_T9= p;_TA= (int)_T9;switch(_TA){case Cyc_AssnDef_ULt:
# 1852
 if(c1 >= c2)goto _TL2AD;
return;_TL2AD: goto _LL9;case Cyc_AssnDef_ULte:
# 1856
 if(c1 > c2)goto _TL2AF;
return;_TL2AF: goto _LL9;case Cyc_AssnDef_SLt: _TB= c1;_TC= (int)_TB;_TD= c2;_TE= (int)_TD;
# 1860
if(_TC >= _TE)goto _TL2B1;
return;_TL2B1: goto _LL9;case Cyc_AssnDef_SLte: _TF= c1;_T10= (int)_TF;_T11= c2;_T12= (int)_T11;
# 1864
if(_T10 > _T12)goto _TL2B3;
return;_TL2B3: goto _LL9;default: _T13= 
# 1868
_tag_fat("Vcgen: found bad primop in add_constraint",sizeof(char),42U);_T14= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T13,_T14);}_LL9: _T15= & Cyc_PrattProver_inconsistent;_T16= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T15;_rethrow(_T16);}goto _TL2AB;_TL2AA: _T17= _T65.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T68=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T17;_T67= _T68->f1;}{unsigned c1=_T67;_T18= p;_T19= (int)_T18;switch(_T19){case Cyc_AssnDef_ULt:
# 1915
 if(c1!=4294967295U)goto _TL2B6;_T1A= & Cyc_PrattProver_inconsistent;_T1B= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T1A;_rethrow(_T1B);goto _TL2B7;_TL2B6: _TL2B7:
# 1921
 c1= c1 + 1U;goto _LL23;case Cyc_AssnDef_ULte: _LL23:
# 1928
 if(c1 <= 2147483647U)goto _TL2B8;_T1C= g;_T1D= 
Cyc_AssnDef_zero();_T1E= t2;_T1F= Cyc_PrattProver_INT_MIN;_T20= (intptr_t)0;Cyc_PrattProver_set_distance(_T1C,_T1D,_T1E,_T1F,_T20);goto _TL2B9;
# 1931
_TL2B8: _T21= g;_T22= Cyc_AssnDef_zero();_T23= t2;_T24= c1;_T25= (int)_T24;_T26= - _T25;_T27= (intptr_t)0;Cyc_PrattProver_set_distance(_T21,_T22,_T23,_T26,_T27);_TL2B9:
 return;case Cyc_AssnDef_SLt:
# 1935
 if(c1!=2147483647U)goto _TL2BA;_T28= & Cyc_PrattProver_inconsistent;_T29= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T28;_rethrow(_T29);goto _TL2BB;_TL2BA: _TL2BB:
# 1941
 c1= c1 + 1U;goto _LL27;case Cyc_AssnDef_SLte: _LL27: _T2A= c1;_T2B= Cyc_PrattProver_INT_MIN;_T2C= (unsigned)_T2B;
# 1946
if(_T2A!=_T2C)goto _TL2BC;
return;_TL2BC: _T2D= g;_T2E= 
Cyc_AssnDef_zero();_T2F= t2;_T30= c1;_T31= (int)_T30;_T32= - _T31;_T33= (intptr_t)1;Cyc_PrattProver_set_distance(_T2D,_T2E,_T2F,_T32,_T33);return Cyc_PrattProver_set_distance(_T2D,_T2E,_T2F,_T32,_T33);default: _T34= 
# 1950
_tag_fat("Vcgen: found bad primop in add_constraint",sizeof(char),42U);_T35= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T34,_T35);};}_TL2AB: goto _TL2A9;_TL2A8: _T36= _T65.f1;_T37= (int*)_T36;_T38= *_T37;if(_T38!=0)goto _TL2BE;_T39= _T65.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T68=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T39;_T67= _T68->f1;}{unsigned c2=_T67;_T3A= p;_T3B= (int)_T3A;switch(_T3B){case Cyc_AssnDef_ULt:
# 1879
 if(c2!=0U)goto _TL2C1;_T3C= & Cyc_PrattProver_inconsistent;_T3D= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T3C;_rethrow(_T3D);goto _TL2C2;_TL2C1: _TL2C2:
# 1885
 c2= c2 - 1U;goto _LL18;case Cyc_AssnDef_ULte: _LL18:
# 1890
 if(c2 > 2147483647U)goto _TL2C3;_T3E= g;_T3F= t1;_T40= 
Cyc_AssnDef_zero();_T41= c2;_T42= (int)_T41;_T43= (intptr_t)0;Cyc_PrattProver_set_distance(_T3E,_T3F,_T40,_T42,_T43);goto _TL2C4;_TL2C3: _TL2C4:
 return;case Cyc_AssnDef_SLt: _T44= c2;_T45= Cyc_PrattProver_INT_MIN;_T46= (unsigned)_T45;
# 1895
if(_T44!=_T46)goto _TL2C5;_T47= & Cyc_PrattProver_inconsistent;_T48= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T47;_rethrow(_T48);goto _TL2C6;_TL2C5: _TL2C6:
# 1901
 c2= c2 - 1U;goto _LL1C;case Cyc_AssnDef_SLte: _LL1C: _T49= g;_T4A= t1;_T4B= 
# 1905
Cyc_AssnDef_zero();_T4C= c2;_T4D= (int)_T4C;_T4E= (intptr_t)1;Cyc_PrattProver_set_distance(_T49,_T4A,_T4B,_T4D,_T4E);
return;default: _T4F= 
# 1908
_tag_fat("Vcgen: found bad primop in add_constraint",sizeof(char),42U);_T50= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T4F,_T50);};}goto _TL2BF;_TL2BE: goto _LL0;_TL2BF: _TL2A9: _LL0:;}_T51= p;_T52= (int)_T51;switch(_T52){case Cyc_AssnDef_ULt: _T53= g;_T54= t1;_T55= t2;_T56= (intptr_t)0;
# 1960
Cyc_PrattProver_set_distance(_T53,_T54,_T55,-1,_T56);return Cyc_PrattProver_set_distance(_T53,_T54,_T55,-1,_T56);case Cyc_AssnDef_ULte: _T57= g;_T58= t1;_T59= t2;_T5A= (intptr_t)0;
# 1963
Cyc_PrattProver_set_distance(_T57,_T58,_T59,0,_T5A);return Cyc_PrattProver_set_distance(_T57,_T58,_T59,0,_T5A);case Cyc_AssnDef_SLt: _T5B= g;_T5C= t1;_T5D= t2;_T5E= (intptr_t)1;
# 1966
Cyc_PrattProver_set_distance(_T5B,_T5C,_T5D,-1,_T5E);return Cyc_PrattProver_set_distance(_T5B,_T5C,_T5D,-1,_T5E);case Cyc_AssnDef_SLte: _T5F= g;_T60= t1;_T61= t2;_T62= (intptr_t)1;
# 1969
Cyc_PrattProver_set_distance(_T5F,_T60,_T61,0,_T62);return Cyc_PrattProver_set_distance(_T5F,_T60,_T61,0,_T62);default: _T63= 
# 1971
_tag_fat("Vcgen:found bad primop in add_constraint",sizeof(char),41U);_T64= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T63,_T64);};}
# 1976
static void Cyc_PrattProver_add_eq(struct Cyc_PrattProver_Graph*g,void*t1,void*t2){
if(t1!=t2)goto _TL2C8;
return;_TL2C8:
 Cyc_PrattProver_add_constraint(g,t1,5U,t2);
Cyc_PrattProver_add_constraint(g,t2,5U,t1);
Cyc_PrattProver_add_constraint(g,t1,3U,t2);
Cyc_PrattProver_add_constraint(g,t2,3U,t1);}struct _tuple20{void*f0;enum Cyc_AssnDef_Primreln f1;void*f2;};
# 1985
static void Cyc_PrattProver_add_prim(struct _tuple20*p,struct Cyc_PrattProver_Graph*g){struct _tuple20*_T0;enum Cyc_AssnDef_Primreln _T1;int _T2;_T0= p;{
struct _tuple20 _T3=*_T0;void*_T4;enum Cyc_AssnDef_Primreln _T5;void*_T6;_T6= _T3.f0;_T5= _T3.f1;_T4= _T3.f2;{void*t1=_T6;enum Cyc_AssnDef_Primreln p=_T5;void*t2=_T4;_T1= p;_T2= (int)_T1;
if(_T2!=0)goto _TL2CA;
Cyc_PrattProver_add_eq(g,t1,t2);goto _TL2CB;
# 1990
_TL2CA: Cyc_PrattProver_add_constraint(g,t1,p,t2);_TL2CB:;}}}char Cyc_PrattProver_TooLarge[9U]="TooLarge";struct Cyc_PrattProver_TooLarge_exn_struct{char*tag;};
# 1994
struct Cyc_PrattProver_TooLarge_exn_struct Cyc_PrattProver_too_large={Cyc_PrattProver_TooLarge};
# 1996
static struct Cyc_Set_Set*Cyc_PrattProver_get_pointer_terms(void*t,struct Cyc_Set_Set*s){void*_T0;intptr_t _T1;intptr_t _T2;struct Cyc_Absyn_Exp*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;void*_T9;void*_TA;void*_TB;void*_TC;void*_TD;struct Cyc_Set_Set*_TE;
LOOP: {
void*topt=Cyc_AssnDef_get_term_type(t);
if(topt==0)goto _TL2CC;_T0= topt;_T1= (intptr_t)0;_T2= Cyc_Tcutil_is_nullable_pointer_type(_T0,_T1);if(!_T2)goto _TL2CC;_T3= 
Cyc_Tcutil_get_type_bound(topt);
# 1999
if(_T3==0)goto _TL2CC;
# 2001
s= Cyc_Set_insert(s,t);goto _TL2CD;_TL2CC: _TL2CD:{void*_TF;void*_T10;_T4= t;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 5: _T7= t;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T11=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T7;_T8= _T11->f2;_T10= (void*)_T8;}{void*t1=_T10;
# 2004
t= t1;goto LOOP;}case 3: _T9= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T11=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T9;_TA= _T11->f2;_T10= (void*)_TA;}{void*t1=_T10;
# 2007
t= t1;goto LOOP;}case 4: _TB= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T11=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_TB;_TC= _T11->f2;_T10= (void*)_TC;_TD= _T11->f3;_TF= (void*)_TD;}{void*t1=_T10;void*t2=_TF;
# 2010
s= Cyc_PrattProver_get_pointer_terms(t1,s);
t= t2;goto LOOP;}default: goto _LL0;}_LL0:;}_TE= s;
# 2016
return _TE;}}
# 2019
static struct Cyc_Set_Set*Cyc_PrattProver_get_graph_pointer_terms(struct Cyc_PrattProver_Graph*_g,struct Cyc_Set_Set*s){struct Cyc_PrattProver_Graph*_T0;struct Cyc_PrattProver_Node*_T1;void*_T2;struct Cyc_Set_Set*_T3;struct Cyc_PrattProver_Node*_T4;struct Cyc_PrattProver_Graph*_T5;struct Cyc_Set_Set*_T6;
struct Cyc_PrattProver_Graph*g=_g;
_TL2D2: if(g!=0)goto _TL2D0;else{goto _TL2D1;}
_TL2D0: _T0= g;{struct Cyc_PrattProver_Node*rs=_T0->rows;_TL2D6: if(rs!=0)goto _TL2D4;else{goto _TL2D5;}
_TL2D4: _T1= rs;_T2= _T1->rep;_T3= s;s= Cyc_PrattProver_get_pointer_terms(_T2,_T3);_T4= rs;
# 2022
rs= _T4->next;goto _TL2D6;_TL2D5:;}_T5= g;
# 2021
g= _T5->next;goto _TL2D2;_TL2D1: _T6= s;
# 2024
return _T6;}struct _tuple21{void*f0;void*f1;void*f2;};
# 2027
static void Cyc_PrattProver_add_ptr_info(struct _tuple21*env,struct Cyc_PrattProver_Graph*g){struct _tuple21*_T0;struct Cyc_PrattProver_Graph*_T1;void*_T2;struct Cyc_PrattProver_Node*_T3;struct Cyc_PrattProver_Node*_T4;intptr_t _T5;int*_T6;int _T7;int*_T8;int _T9;int _TA;_T0= env;{
struct _tuple21 _TB=*_T0;void*_TC;void*_TD;void*_TE;_TE= _TB.f0;_TD= _TB.f1;_TC= _TB.f2;{void*t=_TE;void*tnumelts=_TD;void*bnd=_TC;_T1= g;_T2= 
# 2030
Cyc_AssnDef_zero();_T3= Cyc_PrattProver_term2node(_T1,_T2);_T4= Cyc_PrattProver_term2node(g,t);_T5= (intptr_t)0;{int*dist=Cyc_PrattProver_lookup_dist(_T3,_T4,_T5);_T6= dist;_T7= (int)_T6;
if(_T7==0)goto _TL2D7;_T8= dist;_T9= *_T8;_TA= - 1;if(_T9 > _TA)goto _TL2D7;
Cyc_PrattProver_add_constraint(g,bnd,5U,tnumelts);
Cyc_PrattProver_add_constraint(g,bnd,3U,tnumelts);goto _TL2D8;_TL2D7: _TL2D8:;}}}}static void Cyc_PrattProver_add_ptr_info(struct _tuple21*,struct Cyc_PrattProver_Graph*);static void Cyc_PrattProver_add_ptr_info__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_PrattProver_add_ptr_info((struct _tuple21*)a0,(struct Cyc_PrattProver_Graph*)a1);}static const struct _CycFn Cyc_PrattProver_add_ptr_info__fn={(void(*)(void))Cyc_PrattProver_add_ptr_info__entry,(void(*)(void))Cyc_PrattProver_add_ptr_info};
# 2037
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_add_ptr_type_info(void*t,struct Cyc_PrattProver_Graph*gs){void*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Exp*_T2;struct _tuple21 _T3;const struct _CycFn*_T4;struct _tuple21*_T5;void*_T6;struct Cyc_PrattProver_Graph*_T7;struct Cyc_PrattProver_Graph*_T8;_T0= 
Cyc_AssnDef_get_term_type(t);{void*type=_check_null(_T0);_T1= 
Cyc_Tcutil_get_type_bound(type);_T2= _check_null(_T1);{struct Cyc_Absyn_Exp*e=Cyc_PrattProver_strip_cast(_T2);
void*bnd=Cyc_AssnDef_cnst(e);
void*tnumelts=Cyc_AssnDef_numelts_term(t);{struct _tuple21 _T9;
_T9.f0= t;_T9.f1= tnumelts;_T9.f2= bnd;_T3= _T9;}{struct _tuple21 env=_T3;_T4= & Cyc_PrattProver_add_ptr_info__fn;_T5= & env;_T6= (void*)_T5;_T7= gs;_T8= 
Cyc_PrattProver_app_graphs(_T4,_T6,_T7);return _T8;}}}}static struct Cyc_PrattProver_Graph*Cyc_PrattProver_add_ptr_type_info(void*,struct Cyc_PrattProver_Graph*);static void*Cyc_PrattProver_add_ptr_type_info__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_PrattProver_add_ptr_type_info(a0,(struct Cyc_PrattProver_Graph*)a1);}static const struct _CycFn Cyc_PrattProver_add_ptr_type_info__fn={(void(*)(void))Cyc_PrattProver_add_ptr_type_info__entry,(void(*)(void))Cyc_PrattProver_add_ptr_type_info};
# 2050
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_add_type_assns(struct Cyc_PrattProver_Graph*gs){struct Cyc_PrattProver_Graph*_T0;const struct _CycFn*_T1;struct Cyc_Set_Set*_T2;const struct _CycFn*_T3;struct Cyc_Set_Set*_T4;struct Cyc_PrattProver_Graph*_T5;void*_T6;void*_T7;struct Cyc_PrattProver_Graph*_T8;_T0= gs;_T1= & Cyc_AssnDef_termcmp__fn;_T2= 
Cyc_Set_empty(_T1);{struct Cyc_Set_Set*ptrs=Cyc_PrattProver_get_graph_pointer_terms(_T0,_T2);_T3= & Cyc_PrattProver_add_ptr_type_info__fn;_T4= ptrs;_T5= gs;_T6= (void*)_T5;_T7= Cyc_Set_fold(_T3,_T4,_T6);_T8= (struct Cyc_PrattProver_Graph*)_T7;
return _T8;}}
# 2056
static void Cyc_PrattProver_add_numelts_info(intptr_t dummy,struct Cyc_PrattProver_Graph*g){struct Cyc_PrattProver_Graph*_T0;void*_T1;struct Cyc_PrattProver_Graph*_T2;struct Cyc_PrattProver_Node*_T3;int*_T4;int _T5;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T6;enum Cyc_Absyn_Primop _T7;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T8;void*_T9;int*_TA;int _TB;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TC;void*_TD;struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_TE;void*_TF;int*_T10;int _T11;void*_T12;void*_T13;void*_T14;unsigned _T15;struct Cyc_PrattProver_Node*_T16;struct Cyc_PrattProver_Node*_T17;intptr_t _T18;int*_T19;struct Cyc_PrattProver_Graph*_T1A;int _T1B;unsigned _T1C;void*_T1D;struct Cyc_PrattProver_Node*_T1E;void*_T1F;struct Cyc_PrattProver_Node*_T20;_T0= g;_T1= 
Cyc_AssnDef_zero();{struct Cyc_PrattProver_Node*zeronode=Cyc_PrattProver_term2node(_T0,_T1);_T2= g;{
# 2059
struct Cyc_PrattProver_Node*n=_T2->rows;_TL2DC: if(n!=0)goto _TL2DA;else{goto _TL2DB;}
_TL2DA: _T3= n;{void*_T21=_T3->rep;unsigned _T22;void*_T23;_T4= (int*)_T21;_T5= *_T4;if(_T5!=3)goto _TL2DD;_T6= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T21;_T7= _T6->f1;if(_T7!=Cyc_Absyn_Numelts)goto _TL2DF;_T8= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T21;_T9= _T8->f2;_TA= (int*)_T9;_TB= *_TA;if(_TB!=14)goto _TL2E1;_TC= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T21;_TD= _TC->f2;_TE= (struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_TD;_TF= _TE->f2;_T10= (int*)_TF;_T11= *_T10;if(_T11!=0)goto _TL2E3;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T24=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T21;_T12= _T24->f2;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T25=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T12;_T13= _T25->f1;_T23= (void*)_T13;_T14= _T25->f2;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T26=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T14;_T22= _T26->f1;}}}{void*x=_T23;unsigned uk=_T22;_T15= uk;{
# 2062
int k=(int)_T15;
if(k <= 0)goto _TL2E5;{
# 2065
void*numelts_x=Cyc_AssnDef_numelts_term(x);
struct Cyc_PrattProver_Node*n_numelts_x=Cyc_PrattProver_term2node(g,numelts_x);_T16= zeronode;_T17= n_numelts_x;_T18= (intptr_t)0;{
# 2068
int*dist_opt=Cyc_PrattProver_lookup_dist(_T16,_T17,_T18);
if(dist_opt==0)goto _TL2E7;_T19= dist_opt;{
# 2073
int j=*_T19;
# 2075
int negj=- j;
# 2077
if(negj <= 0)goto _TL2E9;{
int c=negj - 1;
# 2080
if(k > c)goto _TL2EB;_T1A= g;_T1B= c - k;_T1C= (unsigned)_T1B;_T1D= 
# 2082
Cyc_AssnDef_uint(_T1C);_T1E= n;_T1F= _T1E->rep;Cyc_PrattProver_add_constraint(_T1A,_T1D,4U,_T1F);goto _TL2EC;_TL2EB: _TL2EC:;}goto _TL2EA;_TL2E9: _TL2EA:;}goto _TL2E8;_TL2E7: _TL2E8:;}}goto _TL2E6;_TL2E5: _TL2E6: goto _LL0;}}_TL2E3: goto _LL3;_TL2E1: goto _LL3;_TL2DF: goto _LL3;_TL2DD: _LL3: goto _LL0;_LL0:;}_T20= n;
# 2059
n= _T20->next;goto _TL2DC;_TL2DB:;}}}static void Cyc_PrattProver_add_numelts_info(intptr_t,struct Cyc_PrattProver_Graph*);static void Cyc_PrattProver_add_numelts_info__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_PrattProver_add_numelts_info((intptr_t)((long)a0),(struct Cyc_PrattProver_Graph*)a1);}static const struct _CycFn Cyc_PrattProver_add_numelts_info__fn={(void(*)(void))Cyc_PrattProver_add_numelts_info__entry,(void(*)(void))Cyc_PrattProver_add_numelts_info};
# 2094
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_add_numelts_info_graphs(struct Cyc_PrattProver_Graph*gs){const struct _CycFn*_T0;intptr_t _T1;long _T2;void*_T3;struct Cyc_PrattProver_Graph*_T4;struct Cyc_PrattProver_Graph*_T5;_T0= & Cyc_PrattProver_add_numelts_info__fn;_T1= (intptr_t)0;_T2= (long)_T1;_T3= (void*)_T2;_T4= gs;_T5= 
Cyc_PrattProver_app_graphs(_T0,_T3,_T4);return _T5;}extern int Cyc_AssnDef_assncmp(void*,void*);int  __attribute__((weak )) Cyc_AssnDef_assncmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_AssnDef_assncmp(a0,a1);}const struct _CycFn Cyc_AssnDef_assncmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_assncmp__entry,(void(*)(void))Cyc_AssnDef_assncmp};struct _try_env13E{int exit;struct Cyc_List_List**v0;struct Cyc_PrattProver_Graph**v1;};static void _try_body13E(void*env_void){void*_T0;struct _try_env13E*_T1;struct Cyc_List_List**_T2;struct Cyc_List_List*_T3;struct _try_env13E*_T4;struct Cyc_List_List**_T5;struct Cyc_List_List*_T6;void*_T7;int*_T8;int _T9;void*_TA;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_TB;void*_TC;int*_TD;int _TE;void*_TF;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T10;void*_T11;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T12;unsigned _T13;void*_T14;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T15;enum Cyc_AssnDef_Primreln _T16;void*_T17;void*_T18;void*_T19;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T1A;enum Cyc_AssnDef_Primreln _T1B;void*_T1C;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T1D;void*_T1E;int*_T1F;int _T20;void*_T21;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T22;void*_T23;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T24;unsigned _T25;void*_T26;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T27;enum Cyc_AssnDef_Primreln _T28;void*_T29;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T2A;void*_T2B;int*_T2C;int _T2D;void*_T2E;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T2F;void*_T30;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T31;unsigned _T32;void*_T33;void*_T34;intptr_t _T35;void*_T36;void*_T37;void*_T38;void*_T39;void*_T3A;enum Cyc_AssnDef_Primreln _T3B;int _T3C;struct _try_env13E*_T3D;struct Cyc_PrattProver_Graph**_T3E;struct Cyc_PrattProver_Graph*_T3F;void*_T40;void*_T41;struct _try_env13E*_T42;struct Cyc_PrattProver_Graph**_T43;struct Cyc_PrattProver_Graph*_T44;void*_T45;enum Cyc_AssnDef_Primreln _T46;void*_T47;struct _try_env13E*_T48;struct Cyc_List_List**_T49;struct _try_env13E*_T4A;struct Cyc_List_List**_T4B;struct Cyc_List_List*_T4C;intptr_t _T4D;struct _try_env13E*_T4E;struct Cyc_PrattProver_Graph**_T4F;struct Cyc_PrattProver_Graph*_T50;intptr_t _T51;struct _try_env13E*_T52;struct Cyc_PrattProver_Graph**_T53;struct Cyc_PrattProver_Graph*_T54;intptr_t _T55;struct _try_env13E*_T56;struct Cyc_PrattProver_Graph**_T57;struct Cyc_PrattProver_Graph*_T58;intptr_t _T59;struct _try_env13E*_T5A;struct Cyc_PrattProver_Graph**_T5B;struct Cyc_PrattProver_Graph*_T5C;intptr_t _T5D;struct _try_env13E*_T5E;struct Cyc_PrattProver_Graph**_T5F;struct Cyc_PrattProver_Graph*_T60;struct _try_env13E*_T61;struct Cyc_PrattProver_Graph**_T62;struct Cyc_PrattProver_Graph*_T63;struct _try_env13E*_T64;struct Cyc_PrattProver_Graph**_T65;struct Cyc_PrattProver_Graph*_T66;intptr_t _T67;struct _try_env13E*_T68;struct Cyc_PrattProver_Graph**_T69;struct Cyc_PrattProver_Graph*_T6A;_T0= env_void;{struct _try_env13E*env=(struct _try_env13E*)_T0;
# 2115
_TL2F0: _T1= env;_T2= _T1->v0;_T3= *_T2;if(_T3!=0)goto _TL2EE;else{goto _TL2EF;}
_TL2EE: _T4= env;_T5= _T4->v0;_T6= *_T5;{void*a=_T6->hd;
# 2118
LOOP: {void*_T6B;enum Cyc_AssnDef_Primreln _T6C;void*_T6D;_T7= a;_T8= (int*)_T7;_T9= *_T8;if(_T9!=2)goto _TL2F1;_TA= a;_TB= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_TA;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=0)goto _TL2F3;_TF= a;_T10= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_TF;_T11= _T10->f1;_T12= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T11;_T13= _T12->f1;if(_T13!=0)goto _TL2F5;_T14= a;_T15= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T14;_T16= _T15->f2;if(_T16!=Cyc_AssnDef_Neq)goto _TL2F7;_T17= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T6E=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T17;_T18= _T6E->f3;_T6D= (void*)_T18;}{void*t2=_T6D;_T6D= t2;goto _LL4;}_TL2F7: goto _LL7;_TL2F5: _T19= a;_T1A= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T19;_T1B= _T1A->f2;if(_T1B!=Cyc_AssnDef_Neq)goto _TL2F9;_T1C= a;_T1D= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T1C;_T1E= _T1D->f3;_T1F= (int*)_T1E;_T20= *_T1F;if(_T20!=0)goto _TL2FB;_T21= a;_T22= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T21;_T23= _T22->f3;_T24= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T23;_T25= _T24->f1;if(_T25!=0)goto _TL2FD;goto _LL3;_TL2FD: goto _LL5;_TL2FB: goto _LL5;_TL2F9: goto _LL7;_TL2F3: _T26= a;_T27= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T26;_T28= _T27->f2;if(_T28!=Cyc_AssnDef_Neq)goto _TL2FF;_T29= a;_T2A= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T29;_T2B= _T2A->f3;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=0)goto _TL301;_T2E= a;_T2F= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T2E;_T30= _T2F->f3;_T31= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T30;_T32= _T31->f1;if(_T32!=0)goto _TL303;_LL3: _T33= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T6E=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T33;_T34= _T6E->f1;_T6D= (void*)_T34;}_LL4:{void*t1=_T6D;
# 2126
void*topt=Cyc_AssnDef_get_term_type(t1);
if(topt==0)goto _TL307;else{goto _TL308;}_TL308: _T35= Cyc_Tcutil_is_signed_type(topt);if(_T35)goto _TL307;else{goto _TL305;}
_TL307: goto _TL2ED;_TL305: _T36= 
Cyc_AssnDef_zero();_T37= t1;a= Cyc_AssnDef_ult(_T36,_T37);goto LOOP;}_TL303: goto _LL5;_TL301: _LL5: goto _TL2ED;_TL2FF: _LL7: _T38= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T6E=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T38;_T39= _T6E->f1;_T6D= (void*)_T39;_T6C= _T6E->f2;_T3A= _T6E->f3;_T6B= (void*)_T3A;}{void*t1=_T6D;enum Cyc_AssnDef_Primreln p=_T6C;void*t2=_T6B;_T3B= p;_T3C= (int)_T3B;
# 2134
if(_T3C!=0)goto _TL309;_T3D= env;_T3E= _T3D->v1;_T3F= *_T3E;_T40= t1;_T41= t2;
# 2137
Cyc_PrattProver_add_eq(_T3F,_T40,_T41);goto _TL30A;
# 2141
_TL309: _T42= env;_T43= _T42->v1;_T44= *_T43;_T45= t1;_T46= p;_T47= t2;Cyc_PrattProver_add_constraint(_T44,_T45,_T46,_T47);_TL30A: goto _TL2ED;}_TL2F1: goto _TL2ED;;}}_TL2ED: _T48= env;_T49= _T48->v0;_T4A= env;_T4B= _T4A->v0;_T4C= *_T4B;
# 2115
*_T49= _T4C->tl;goto _TL2F0;_TL2EF: _T4D= (intptr_t)0;_T4E= env;_T4F= _T4E->v1;_T50= *_T4F;
# 2151
Cyc_PrattProver_associate_ud_sd_in_graph(_T4D,_T50);_T51= (intptr_t)0;_T52= env;_T53= _T52->v1;_T54= *_T53;
Cyc_PrattProver_break_term_in_graph(_T51,_T54);_T55= (intptr_t)1;_T56= env;_T57= _T56->v1;_T58= *_T57;
Cyc_PrattProver_subst_close_graph(_T55,_T58);_T59= (intptr_t)0;_T5A= env;_T5B= _T5A->v1;_T5C= *_T5B;
Cyc_PrattProver_subst_close_graph(_T59,_T5C);_T5D= (intptr_t)0;_T5E= env;_T5F= _T5E->v1;_T60= *_T5F;
Cyc_PrattProver_reduce_terms(_T5D,_T60);_T61= env;_T62= _T61->v1;_T63= *_T62;
Cyc_PrattProver_johnson(0,_T63);_T64= env;_T65= _T64->v1;_T66= *_T65;
Cyc_PrattProver_add_type_assns(_T66);_T67= (intptr_t)0;_T68= env;_T69= _T68->v1;_T6A= *_T69;
Cyc_PrattProver_add_numelts_info(_T67,_T6A);_pop_handler();}}struct _try_env14B{int exit;enum Cyc_AssnDef_Primreln*v0;struct Cyc_PrattProver_Graph**v1;void**v2;void**v3;};static void _try_body14B(void*env_void){void*_T0;struct _try_env14B*_T1;enum Cyc_AssnDef_Primreln*_T2;enum Cyc_AssnDef_Primreln _T3;int _T4;struct _try_env14B*_T5;struct Cyc_PrattProver_Graph**_T6;struct Cyc_PrattProver_Graph*_T7;struct _try_env14B*_T8;void**_T9;void*_TA;struct _try_env14B*_TB;void**_TC;void*_TD;struct _try_env14B*_TE;struct Cyc_PrattProver_Graph**_TF;struct Cyc_PrattProver_Graph*_T10;struct _try_env14B*_T11;void**_T12;void*_T13;struct _try_env14B*_T14;enum Cyc_AssnDef_Primreln*_T15;enum Cyc_AssnDef_Primreln _T16;struct _try_env14B*_T17;void**_T18;void*_T19;_T0= env_void;{struct _try_env14B*env=(struct _try_env14B*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= (int)_T3;
# 2196
if(_T4!=0)goto _TL30B;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= env;_TC= _TB->v3;_TD= *_TC;
# 2199
Cyc_PrattProver_add_eq(_T7,_TA,_TD);goto _TL30C;
# 2203
_TL30B: _TE= env;_TF= _TE->v1;_T10= *_TF;_T11= env;_T12= _T11->v2;_T13= *_T12;_T14= env;_T15= _T14->v0;_T16= *_T15;_T17= env;_T18= _T17->v3;_T19= *_T18;Cyc_PrattProver_add_constraint(_T10,_T13,_T16,_T19);_TL30C: _pop_handler();}}
# 2102
struct Cyc_Set_Set*Cyc_PrattProver_filter_implies(struct Cyc_Set_Set*a1,struct Cyc_Set_Set*a2){const struct _CycFn*_T0;struct Cyc_Set_Set*_T1;void(*_T2)(void*env_void);struct _try_env13E*_T3;int _T4;void*_T5;char**_T6;char*_T7;char*_T8;const struct _CycFn*_T9;struct Cyc_List_List*_TA;void*_TB;int*_TC;int _TD;void*_TE;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_TF;void*_T10;int*_T11;int _T12;void*_T13;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T14;void*_T15;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T16;unsigned _T17;void*_T18;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T19;enum Cyc_AssnDef_Primreln _T1A;void*_T1B;void*_T1C;void*_T1D;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T1E;enum Cyc_AssnDef_Primreln _T1F;void*_T20;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T21;void*_T22;int*_T23;int _T24;void*_T25;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T26;void*_T27;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T28;unsigned _T29;void*_T2A;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T2B;enum Cyc_AssnDef_Primreln _T2C;void*_T2D;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T2E;void*_T2F;int*_T30;int _T31;void*_T32;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T33;void*_T34;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T35;unsigned _T36;void*_T37;void*_T38;intptr_t _T39;void*_T3A;void*_T3B;void*_T3C;void*_T3D;void*_T3E;struct Cyc_List_List*_T3F;struct Cyc_List_List*_T40;struct Cyc_PrattProver_Graph*_T41;void(*_T42)(void*env_void);struct _try_env14B*_T43;int _T44;void*_T45;char**_T46;char*_T47;char*_T48;struct Cyc_List_List*_T49;struct Cyc_Set_Set*_T4A;
# 2104
a2= Cyc_Set_diff(a2,a1);{
struct Cyc_List_List*a2s=Cyc_Set_to_list(a2);
# 2107
if(a2s!=0)goto _TL30D;_T0= & Cyc_AssnDef_assncmp__fn;_T1= 
Cyc_Set_empty(_T0);return _T1;_TL30D: {
struct Cyc_PrattProver_Graph*g=Cyc_PrattProver_true_graph();
struct Cyc_List_List*a1s=Cyc_Set_to_list(a1);{struct _try_env13E _T4B;_T4B.exit= 0;_T4B.v0= & a1s;_T4B.v1= & g;_T2= _try_body13E;_T3= & _T4B;_T4= _cyc_try(_T2,_T3);if(!_T4)goto _TL30F;_T5= Cyc_Core_get_exn_thrown();{void*_T4C=(void*)_T5;void*_T4D;_T6= (char**)_T4C;_T7= *_T6;_T8= Cyc_PrattProver_Inconsistent;if(_T7!=_T8)goto _TL311;
# 2162
return 0;_TL311: _T4D= _T4C;{void*exn=_T4D;_rethrow(exn);};}goto _TL310;_TL30F: _TL310:;}_T9= & Cyc_AssnDef_assncmp__fn;{
# 2165
struct Cyc_Set_Set*res=Cyc_Set_empty(_T9);
_TL316: if(a2s!=0)goto _TL314;else{goto _TL315;}
_TL314: _TA= a2s;{void*orig_a=_TA->hd;
void*a=Cyc_AssnDef_not(orig_a);
# 2170
LOOP2: {void*_T4B;enum Cyc_AssnDef_Primreln _T4C;void*_T4D;_TB= a;_TC= (int*)_TB;_TD= *_TC;if(_TD!=2)goto _TL317;_TE= a;_TF= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_TE;_T10= _TF->f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=0)goto _TL319;_T13= a;_T14= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T13;_T15= _T14->f1;_T16= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T15;_T17= _T16->f1;if(_T17!=0)goto _TL31B;_T18= a;_T19= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T18;_T1A= _T19->f2;if(_T1A!=Cyc_AssnDef_Neq)goto _TL31D;_T1B= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T4E=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T1B;_T1C= _T4E->f3;_T4D= (void*)_T1C;}{void*t2=_T4D;_T4D= t2;goto _LL14;}_TL31D: goto _LL17;_TL31B: _T1D= a;_T1E= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T1D;_T1F= _T1E->f2;if(_T1F!=Cyc_AssnDef_Neq)goto _TL31F;_T20= a;_T21= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T20;_T22= _T21->f3;_T23= (int*)_T22;_T24= *_T23;if(_T24!=0)goto _TL321;_T25= a;_T26= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T25;_T27= _T26->f3;_T28= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T27;_T29= _T28->f1;if(_T29!=0)goto _TL323;goto _LL13;_TL323: goto _LL15;_TL321: goto _LL15;_TL31F: goto _LL17;_TL319: _T2A= a;_T2B= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T2A;_T2C= _T2B->f2;if(_T2C!=Cyc_AssnDef_Neq)goto _TL325;_T2D= a;_T2E= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T2D;_T2F= _T2E->f3;_T30= (int*)_T2F;_T31= *_T30;if(_T31!=0)goto _TL327;_T32= a;_T33= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T32;_T34= _T33->f3;_T35= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T34;_T36= _T35->f1;if(_T36!=0)goto _TL329;_LL13: _T37= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T4E=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T37;_T38= _T4E->f1;_T4D= (void*)_T38;}_LL14:{void*t1=_T4D;
# 2178
void*topt=Cyc_AssnDef_get_term_type(t1);
if(topt==0)goto _TL32D;else{goto _TL32E;}_TL32E: _T39= Cyc_Tcutil_is_signed_type(topt);if(_T39)goto _TL32D;else{goto _TL32B;}
_TL32D: res= Cyc_Set_insert(res,orig_a);goto _TL313;_TL32B: _T3A= 
# 2183
Cyc_AssnDef_zero();_T3B= t1;a= Cyc_AssnDef_ult(_T3A,_T3B);goto LOOP2;}_TL329: goto _LL15;_TL327: _LL15:
# 2186
 res= Cyc_Set_insert(res,orig_a);goto _TL313;_TL325: _LL17: _T3C= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T4E=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T3C;_T3D= _T4E->f1;_T4D= (void*)_T3D;_T4C= _T4E->f2;_T3E= _T4E->f3;_T4B= (void*)_T3E;}{void*t1=_T4D;enum Cyc_AssnDef_Primreln p=_T4C;void*t2=_T4B;
# 2189
struct Cyc_PrattProver_Graph*g2;_T3F= a2s;_T40= _T3F->tl;
if(_T40==0)goto _TL32F;_T41= 
Cyc_PrattProver_copy_graphs(g);g2= _check_null(_T41);goto _TL330;
# 2193
_TL32F: g2= g;_TL330:{struct _try_env14B _T4E;_T4E.exit= 0;_T4E.v0= & p;_T4E.v1= & g2;_T4E.v2= & t1;_T4E.v3= & t2;_T42= _try_body14B;_T43= & _T4E;_T44= _cyc_try(_T42,_T43);if(!_T44)goto _TL331;_T45= Cyc_Core_get_exn_thrown();{void*_T4F=(void*)_T45;void*_T50;_T46= (char**)_T4F;_T47= *_T46;_T48= Cyc_PrattProver_Inconsistent;if(_T47!=_T48)goto _TL333;goto _TL313;_TL333: _T50= _T4F;{void*exn=_T50;_rethrow(exn);};}goto _TL332;_TL331: _TL332:;}goto _LL1A;}_TL317: _LL1A:
# 2226
 res= Cyc_Set_insert(res,orig_a);goto _TL313;;}}_TL313: _T49= a2s;
# 2166
a2s= _T49->tl;goto _TL316;_TL315: _T4A= res;
# 2230
return _T4A;}}}}struct _tuple22{struct Cyc_PrattProver_Graph*f0;struct Cyc_List_List*f1;};struct _try_env15E{int exit;intptr_t ret;void**v0;struct Cyc_List_List**v1;int*v2;struct Cyc_PrattProver_Graph**v3;struct Cyc_List_List**v4;};static void _try_body15E(void*env_void){void*_T0;intptr_t _T1;struct _try_env15E*_T2;void**_T3;void*_T4;int*_T5;unsigned _T6;struct _try_env15E*_T7;void**_T8;void*_T9;void*_TA;void*_TB;struct _try_env15E*_TC;void**_TD;struct _try_env15E*_TE;struct Cyc_List_List**_TF;struct Cyc_List_List*_T10;struct _try_env15E*_T11;struct Cyc_List_List**_T12;struct _try_env15E*_T13;void**_T14;void*_T15;void*_T16;void*_T17;struct _try_env15E*_T18;int*_T19;struct _try_env15E*_T1A;int*_T1B;int _T1C;unsigned _T1D;unsigned _T1E;struct _try_env15E*_T1F;void**_T20;struct _try_env15E*_T21;void**_T22;void*_T23;struct _try_env15E*_T24;int*_T25;struct _try_env15E*_T26;struct Cyc_PrattProver_Graph**_T27;struct Cyc_PrattProver_Graph*_T28;struct Cyc_PrattProver_Graph*_T29;struct _try_env15E*_T2A;struct Cyc_List_List**_T2B;struct Cyc_List_List*_T2C;struct _tuple22*_T2D;struct Cyc_List_List*_T2E;struct _try_env15E*_T2F;struct Cyc_List_List**_T30;struct _try_env15E*_T31;struct Cyc_List_List**_T32;struct _try_env15E*_T33;void**_T34;struct _try_env15E*_T35;void**_T36;void*_T37;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T38;void*_T39;int*_T3A;int _T3B;struct _try_env15E*_T3C;void**_T3D;void*_T3E;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T3F;void*_T40;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T41;unsigned _T42;struct _try_env15E*_T43;void**_T44;void*_T45;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T46;enum Cyc_AssnDef_Primreln _T47;struct _try_env15E*_T48;void**_T49;void*_T4A;void*_T4B;struct _try_env15E*_T4C;void**_T4D;void*_T4E;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T4F;enum Cyc_AssnDef_Primreln _T50;struct _try_env15E*_T51;void**_T52;void*_T53;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T54;void*_T55;int*_T56;int _T57;struct _try_env15E*_T58;void**_T59;void*_T5A;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T5B;void*_T5C;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T5D;unsigned _T5E;struct _try_env15E*_T5F;void**_T60;void*_T61;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T62;enum Cyc_AssnDef_Primreln _T63;struct _try_env15E*_T64;void**_T65;void*_T66;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T67;void*_T68;int*_T69;int _T6A;struct _try_env15E*_T6B;void**_T6C;void*_T6D;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T6E;void*_T6F;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T70;unsigned _T71;struct _try_env15E*_T72;void**_T73;void*_T74;void*_T75;intptr_t _T76;struct _try_env15E*_T77;void**_T78;void*_T79;void*_T7A;struct _try_env15E*_T7B;void**_T7C;void*_T7D;void*_T7E;void*_T7F;struct _try_env15E*_T80;void**_T81;void*_T82;void*_T83;void*_T84;void*_T85;void*_T86;void*_T87;struct _try_env15E*_T88;void**_T89;void*_T8A;void*_T8B;void*_T8C;enum Cyc_AssnDef_Primreln _T8D;int _T8E;struct _try_env15E*_T8F;struct Cyc_PrattProver_Graph**_T90;struct Cyc_PrattProver_Graph*_T91;void*_T92;void*_T93;struct _try_env15E*_T94;struct Cyc_PrattProver_Graph**_T95;struct Cyc_PrattProver_Graph*_T96;void*_T97;enum Cyc_AssnDef_Primreln _T98;void*_T99;struct _try_env15E*_T9A;struct Cyc_List_List**_T9B;struct Cyc_List_List*_T9C;struct _try_env15E*_T9D;void**_T9E;struct _try_env15E*_T9F;struct Cyc_List_List**_TA0;struct Cyc_List_List*_TA1;struct _try_env15E*_TA2;struct Cyc_List_List**_TA3;struct _try_env15E*_TA4;struct Cyc_List_List**_TA5;struct Cyc_List_List*_TA6;intptr_t _TA7;struct _try_env15E*_TA8;struct Cyc_PrattProver_Graph**_TA9;struct Cyc_PrattProver_Graph*_TAA;intptr_t _TAB;struct _try_env15E*_TAC;struct Cyc_PrattProver_Graph**_TAD;struct Cyc_PrattProver_Graph*_TAE;intptr_t _TAF;struct _try_env15E*_TB0;struct Cyc_PrattProver_Graph**_TB1;struct Cyc_PrattProver_Graph*_TB2;intptr_t _TB3;struct _try_env15E*_TB4;struct Cyc_PrattProver_Graph**_TB5;struct Cyc_PrattProver_Graph*_TB6;intptr_t _TB7;struct _try_env15E*_TB8;struct Cyc_PrattProver_Graph**_TB9;struct Cyc_PrattProver_Graph*_TBA;struct _try_env15E*_TBB;struct Cyc_PrattProver_Graph**_TBC;struct Cyc_PrattProver_Graph*_TBD;struct _try_env15E*_TBE;struct Cyc_PrattProver_Graph**_TBF;struct Cyc_PrattProver_Graph*_TC0;intptr_t _TC1;struct _try_env15E*_TC2;struct Cyc_PrattProver_Graph**_TC3;struct Cyc_PrattProver_Graph*_TC4;intptr_t _TC5;struct _try_env15E*_TC6;struct Cyc_PrattProver_Graph**_TC7;struct Cyc_PrattProver_Graph*_TC8;intptr_t _TC9;struct _try_env15E*_TCA;struct Cyc_PrattProver_Graph**_TCB;struct Cyc_PrattProver_Graph*_TCC;struct _try_env15E*_TCD;struct _try_env15E*_TCE;struct Cyc_PrattProver_Inconsistent_exn_struct*_TCF;struct Cyc_PrattProver_Inconsistent_exn_struct*_TD0;_T0= env_void;{struct _try_env15E*env=(struct _try_env15E*)_T0;
# 2251
_TL335: _T1= (intptr_t)1;if(_T1)goto _TL336;else{goto _TL337;}
_TL336:{enum Cyc_AssnDef_Primreln _TD1;void*_TD2;void*_TD3;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 3: _T7= env;_T8= _T7->v0;_T9= *_T8;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_TD4=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T9;_TA= _TD4->f1;_TD3= (void*)_TA;_TB= _TD4->f2;_TD2= (void*)_TB;}{void*a1=_TD3;void*a2=_TD2;_TC= env;_TD= _TC->v0;
# 2258
*_TD= a2;_TE= env;_TF= _TE->v1;{struct Cyc_List_List*_TD4=_cycalloc(sizeof(struct Cyc_List_List));
_TD4->hd= a1;_T11= env;_T12= _T11->v1;_TD4->tl= *_T12;_T10= (struct Cyc_List_List*)_TD4;}*_TF= _T10;goto _TL335;}case 4: _T13= env;_T14= _T13->v0;_T15= *_T14;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_TD4=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T15;_T16= _TD4->f1;_TD3= (void*)_T16;_T17= _TD4->f2;_TD2= (void*)_T17;}{void*a1=_TD3;void*a2=_TD2;_T18= env;_T19= _T18->v2;
# 2263
*_T19= *_T19 + 1;_T1A= env;_T1B= _T1A->v2;_T1C= *_T1B;_T1D= (unsigned)_T1C;_T1E= Cyc_Flags_max_vc_paths;
if(_T1D <= _T1E)goto _TL339;_T1F= env;_T20= _T1F->v0;_T21= env;_T22= _T21->v0;_T23= *_T22;
# 2266
({__typeof__(Cyc_AssnDef_widen(_T23))_TD4=Cyc_AssnDef_widen(_T23);*_T20= _TD4;});_T24= env;_T25= _T24->v2;
*_T25= *_T25 + -1;goto _TL335;_TL339: _T26= env;_T27= _T26->v3;_T28= *_T27;_T29= 
# 2273
Cyc_PrattProver_copy_graphs(_T28);{struct Cyc_PrattProver_Graph*g2=_check_null(_T29);_T2A= env;_T2B= _T2A->v4;{struct Cyc_List_List*_TD4=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple22*_TD5=_cycalloc(sizeof(struct _tuple22));
_TD5->f0= g2;{struct Cyc_List_List*_TD6=_cycalloc(sizeof(struct Cyc_List_List));_TD6->hd= a2;_T2F= env;_T30= _T2F->v1;_TD6->tl= *_T30;_T2E= (struct Cyc_List_List*)_TD6;}_TD5->f1= _T2E;_T2D= (struct _tuple22*)_TD5;}_TD4->hd= _T2D;_T31= env;_T32= _T31->v4;_TD4->tl= *_T32;_T2C= (struct Cyc_List_List*)_TD4;}*_T2B= _T2C;_T33= env;_T34= _T33->v0;
*_T34= a1;goto _TL335;}}case 2: _T35= env;_T36= _T35->v0;_T37= *_T36;_T38= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T37;_T39= _T38->f1;_T3A= (int*)_T39;_T3B= *_T3A;if(_T3B!=0)goto _TL33B;_T3C= env;_T3D= _T3C->v0;_T3E= *_T3D;_T3F= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T3E;_T40= _T3F->f1;_T41= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T40;_T42= _T41->f1;if(_T42!=0)goto _TL33D;_T43= env;_T44= _T43->v0;_T45= *_T44;_T46= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T45;_T47= _T46->f2;if(_T47!=Cyc_AssnDef_Neq)goto _TL33F;_T48= env;_T49= _T48->v0;_T4A= *_T49;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_TD4=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T4A;_T4B= _TD4->f3;_TD3= (void*)_T4B;}{void*t2=_TD3;_TD3= t2;goto _LL8;}_TL33F: goto _LLB;_TL33D: _T4C= env;_T4D= _T4C->v0;_T4E= *_T4D;_T4F= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T4E;_T50= _T4F->f2;if(_T50!=Cyc_AssnDef_Neq)goto _TL341;_T51= env;_T52= _T51->v0;_T53= *_T52;_T54= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T53;_T55= _T54->f3;_T56= (int*)_T55;_T57= *_T56;if(_T57!=0)goto _TL343;_T58= env;_T59= _T58->v0;_T5A= *_T59;_T5B= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T5A;_T5C= _T5B->f3;_T5D= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T5C;_T5E= _T5D->f1;if(_T5E!=0)goto _TL345;goto _LL7;_TL345: goto _LL9;_TL343: goto _LL9;_TL341: goto _LLB;_TL33B: _T5F= env;_T60= _T5F->v0;_T61= *_T60;_T62= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T61;_T63= _T62->f2;if(_T63!=Cyc_AssnDef_Neq)goto _TL347;_T64= env;_T65= _T64->v0;_T66= *_T65;_T67= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T66;_T68= _T67->f3;_T69= (int*)_T68;_T6A= *_T69;if(_T6A!=0)goto _TL349;_T6B= env;_T6C= _T6B->v0;_T6D= *_T6C;_T6E= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T6D;_T6F= _T6E->f3;_T70= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T6F;_T71= _T70->f1;if(_T71!=0)goto _TL34B;_LL7: _T72= env;_T73= _T72->v0;_T74= *_T73;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_TD4=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T74;_T75= _TD4->f1;_TD3= (void*)_T75;}_LL8:{void*t1=_TD3;
# 2283
void*topt=Cyc_AssnDef_get_term_type(t1);
if(topt==0)goto _TL34F;else{goto _TL350;}_TL350: _T76= Cyc_Tcutil_is_signed_type(topt);if(_T76)goto _TL34F;else{goto _TL34D;}
_TL34F: _TD3= t1;_TD2= Cyc_AssnDef_zero();goto _LLA;_TL34D: _T77= env;_T78= _T77->v0;_T79= 
Cyc_AssnDef_zero();_T7A= t1;({__typeof__(Cyc_AssnDef_ult(_T79,_T7A))_TD4=Cyc_AssnDef_ult(_T79,_T7A);*_T78= _TD4;});goto _TL335;}_TL34B: goto _LL9;_TL349: _LL9: _T7B= env;_T7C= _T7B->v0;_T7D= *_T7C;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_TD4=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T7D;_T7E= _TD4->f1;_TD3= (void*)_T7E;_T7F= _TD4->f3;_TD2= (void*)_T7F;}_LLA:{void*t1=_TD3;void*t2=_TD2;_T80= env;_T81= _T80->v0;_T82= 
# 2290
Cyc_AssnDef_slt(t1,t2);_T83= Cyc_AssnDef_slt(t2,t1);_T84= Cyc_AssnDef_or(_T82,_T83);_T85= Cyc_AssnDef_ult(t1,t2);_T86= Cyc_AssnDef_ult(t2,t1);_T87= Cyc_AssnDef_or(_T85,_T86);({__typeof__(Cyc_AssnDef_and(_T84,_T87))_TD4=Cyc_AssnDef_and(_T84,_T87);*_T81= _TD4;});goto _TL335;}_TL347: _LLB: _T88= env;_T89= _T88->v0;_T8A= *_T89;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_TD4=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T8A;_T8B= _TD4->f1;_TD3= (void*)_T8B;_TD1= _TD4->f2;_T8C= _TD4->f3;_TD2= (void*)_T8C;}{void*t1=_TD3;enum Cyc_AssnDef_Primreln p=_TD1;void*t2=_TD2;_T8D= p;_T8E= (int)_T8D;
# 2293
if(_T8E!=0)goto _TL351;_T8F= env;_T90= _T8F->v3;_T91= *_T90;_T92= t1;_T93= t2;
# 2296
Cyc_PrattProver_add_eq(_T91,_T92,_T93);goto _TL352;
# 2300
_TL351: _T94= env;_T95= _T94->v3;_T96= *_T95;_T97= t1;_T98= p;_T99= t2;Cyc_PrattProver_add_constraint(_T96,_T97,_T98,_T99);_TL352: goto _LLE;}case 0: _LLE: _T9A= env;_T9B= _T9A->v1;_T9C= *_T9B;
# 2307
if(_T9C==0)goto _TL353;_T9D= env;_T9E= _T9D->v0;_T9F= env;_TA0= _T9F->v1;_TA1= *_TA0;
*_T9E= _TA1->hd;_TA2= env;_TA3= _TA2->v1;_TA4= env;_TA5= _TA4->v1;_TA6= *_TA5;
*_TA3= _TA6->tl;goto _TL335;_TL353: _TA7= (intptr_t)0;_TA8= env;_TA9= _TA8->v3;_TAA= *_TA9;
# 2325
Cyc_PrattProver_associate_ud_sd_in_graph(_TA7,_TAA);_TAB= (intptr_t)0;_TAC= env;_TAD= _TAC->v3;_TAE= *_TAD;
# 2330
Cyc_PrattProver_break_term_in_graph(_TAB,_TAE);_TAF= (intptr_t)1;_TB0= env;_TB1= _TB0->v3;_TB2= *_TB1;
# 2337
Cyc_PrattProver_subst_close_graph(_TAF,_TB2);_TB3= (intptr_t)0;_TB4= env;_TB5= _TB4->v3;_TB6= *_TB5;
# 2339
Cyc_PrattProver_subst_close_graph(_TB3,_TB6);_TB7= (intptr_t)0;_TB8= env;_TB9= _TB8->v3;_TBA= *_TB9;
# 2345
Cyc_PrattProver_reduce_terms(_TB7,_TBA);_TBB= env;_TBC= _TBB->v3;_TBD= *_TBC;
# 2350
Cyc_PrattProver_johnson(0,_TBD);_TBE= env;_TBF= _TBE->v3;_TC0= *_TBF;
# 2355
Cyc_PrattProver_add_type_assns(_TC0);_TC1= (intptr_t)0;_TC2= env;_TC3= _TC2->v3;_TC4= *_TC3;
# 2360
Cyc_PrattProver_add_numelts_info(_TC1,_TC4);_TC5= (intptr_t)0;_TC6= env;_TC7= _TC6->v3;_TC8= *_TC7;
# 2365
Cyc_PrattProver_break_term_in_graph(_TC5,_TC8);_TC9= (intptr_t)0;_TCA= env;_TCB= _TCA->v3;_TCC= *_TCB;
# 2370
Cyc_PrattProver_associate_ud_sd_in_graph(_TC9,_TCC);{intptr_t _TD4=(intptr_t)0;_npop_handler(0);_TCD= env;_TCD->ret= _TD4;_TCE= env;_TCE->exit= 1;return;}default: _TCF= & Cyc_PrattProver_inconsistent;_TD0= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_TCF;_rethrow(_TD0);};}goto _TL335;_TL337: _pop_handler();}}
# 2234
static intptr_t Cyc_PrattProver_inconsist(void*a){intptr_t _T0;void(*_T1)(void*env_void);struct _try_env15E*_T2;int _T3;void*_T4;char**_T5;char*_T6;char*_T7;intptr_t _T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TB;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TC;struct Cyc_List_List*_TD;int _TE;intptr_t _TF;
# 2236
struct Cyc_PrattProver_Graph*g=Cyc_PrattProver_true_graph();
# 2239
struct Cyc_List_List*ands=0;
# 2242
struct Cyc_List_List*ors=0;
# 2244
int paths=0;
# 2249
_TL355: _T0= (intptr_t)1;if(_T0)goto _TL356;else{goto _TL357;}
_TL356:{struct _try_env15E _T10;_T10.exit= 0;_T10.v0= & a;_T10.v1= & ands;_T10.v2= & paths;_T10.v3= & g;_T10.v4= & ors;_T1= _try_body15E;_T2= & _T10;_T3= _cyc_try(_T1,_T2);if(!_T3)goto _TL358;_T4= Cyc_Core_get_exn_thrown();{void*_T11=(void*)_T4;void*_T12;_T5= (char**)_T11;_T6= *_T5;_T7= Cyc_PrattProver_Inconsistent;if(_T6!=_T7)goto _TL35A;
# 2387
if(ors!=0)goto _TL35C;_T8= (intptr_t)1;
# 2389
return _T8;_TL35C: _T9= ors;_TA= _T9->hd;{
# 2392
struct _tuple22*_T13=(struct _tuple22*)_TA;struct Cyc_List_List*_T14;struct Cyc_PrattProver_Graph*_T15;{struct _tuple22 _T16=*_T13;_T15= _T16.f0;_T14= _T16.f1;}{struct Cyc_PrattProver_Graph*g2=_T15;struct Cyc_List_List*ands2=_T14;
g= g2;
ands= ands2;_TB= & Cyc_AssnDef_true_assn;_TC= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_TB;
a= (void*)_TC;_TD= ors;
ors= _TD->tl;goto _LL11;}}_TL35A: _T12= _T11;{void*exn=_T12;_rethrow(exn);}_LL11:;}goto _TL359;_TL358: _TE= _T10.exit;if(_TE!=1)goto _TL35E;_TF= _T10.ret;return _TF;_TL35E: _TL359:;}goto _TL355;_TL357:;}
# 2402
static intptr_t Cyc_PrattProver_paths_exhausted=(intptr_t)0;
# 2404
intptr_t Cyc_PrattProver_constraint_prove(void*ctxt,void*a){intptr_t _T0;intptr_t _T1;struct Cyc___cycFILE*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;intptr_t _T9;struct Cyc___cycFILE*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc___cycFILE*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;intptr_t _T10;
# 2406
void*nota=Cyc_AssnDef_not(a);
# 2408
void*b=Cyc_AssnDef_and(ctxt,nota);
intptr_t res=Cyc_PrattProver_inconsist(b);_T0= res;
if(_T0)goto _TL360;else{goto _TL362;}_TL362: _T1= Cyc_Flags_print_unprovable;if(!_T1)goto _TL360;_T2= Cyc_stderr;_T3= 
_tag_fat("unable to prove inconsistency of \n",sizeof(char),35U);_T4= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2,_T3,_T4);{struct Cyc_String_pa_PrintArg_struct _T11;_T11.tag= 0;
({__typeof__(Cyc_AssnDef_assn2dag(b))_T12=Cyc_AssnDef_assn2dag(b);_T11.f1= _T12;});_T5= _T11;}{struct Cyc_String_pa_PrintArg_struct _T11=_T5;void*_T12[1];_T12[0]= & _T11;_T6= Cyc_stderr;_T7= _tag_fat("%s",sizeof(char),3U);_T8= _tag_fat(_T12,sizeof(void*),1);Cyc_fprintf(_T6,_T7,_T8);}_T9= Cyc_PrattProver_paths_exhausted;
if(!_T9)goto _TL363;_TA= Cyc_stderr;_TB= 
_tag_fat("(paths exhausted)",sizeof(char),18U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TA,_TB,_TC);goto _TL364;_TL363: _TL364: _TD= Cyc_stderr;_TE= 
# 2416
_tag_fat("\n",sizeof(char),2U);_TF= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TD,_TE,_TF);goto _TL361;_TL360: _TL361: _T10= res;
# 2418
return _T10;}
