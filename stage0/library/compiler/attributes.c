#include <cyc_include.h>

# 125 "./cyclone/library/std/core.h"
 int Cyc_Core_intcmp(int,int);
# 130
int Cyc_Core_intptrcmp(intptr_t,intptr_t);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 73
extern struct Cyc_List_List*Cyc_List_copy(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 239
extern void*Cyc_List_nth(struct Cyc_List_List*,int);
# 258
extern intptr_t Cyc_List_exists_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 314
extern intptr_t Cyc_List_memq(struct Cyc_List_List*,void*);
# 317
extern intptr_t Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 378
extern int Cyc_List_list_cmp(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 181
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};
# 494 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Format_Type{Cyc_Absyn_Printf_ft =0U,Cyc_Absyn_Scanf_ft =1U};
# 499
enum Cyc_Absyn_Access_Type{Cyc_Absyn_WriteOnly_at =0U};struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Noreturn_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Const_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Availability_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Packed_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Section_att_Absyn_Attribute_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Nocommon_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Shared_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Dllimport_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Dllexport_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_No_instrument_function_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Constructor_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Destructor_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_No_check_memory_usage_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Format_att_Absyn_Attribute_struct{int tag;enum Cyc_Absyn_Format_Type f1;int f2;int f3;};struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Pure_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Always_inline_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Gnu_inline_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Deprecated_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Leaf_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Malloc_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Access_att_Absyn_Attribute_struct{int tag;enum Cyc_Absyn_Access_Type f1;int f2;int f3;};struct Cyc_Absyn_Cold_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct{int tag;int f1;int f2;};struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_WarnUnusedResult_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_MayAlias_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Transparent_union_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Overloadable_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Unavailable_att_Absyn_Attribute_struct{int tag;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple6 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple0*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};
# 1072
void*Cyc_Absyn_compress(void*);
# 27 "cyclone/library/compiler/attributes.h"
extern struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct Cyc_Atts_Stdcall_att_val;
extern struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct Cyc_Atts_Cdecl_att_val;
extern struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct Cyc_Atts_Fastcall_att_val;
extern struct Cyc_Absyn_Noreturn_att_Absyn_Attribute_struct Cyc_Atts_Noreturn_att_val;
extern struct Cyc_Absyn_Const_att_Absyn_Attribute_struct Cyc_Atts_Const_att_val;
extern struct Cyc_Absyn_Availability_att_Absyn_Attribute_struct Cyc_Atts_Availability_att_val;
extern struct Cyc_Absyn_Packed_att_Absyn_Attribute_struct Cyc_Atts_Packed_att_val;
# 35
extern struct Cyc_Absyn_Shared_att_Absyn_Attribute_struct Cyc_Atts_Shared_att_val;
extern struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct Cyc_Atts_Unused_att_val;
extern struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct Cyc_Atts_Weak_att_val;
extern struct Cyc_Absyn_Dllimport_att_Absyn_Attribute_struct Cyc_Atts_Dllimport_att_val;
extern struct Cyc_Absyn_Dllexport_att_Absyn_Attribute_struct Cyc_Atts_Dllexport_att_val;
extern struct Cyc_Absyn_No_instrument_function_att_Absyn_Attribute_struct Cyc_Atts_No_instrument_function_att_val;
extern struct Cyc_Absyn_Constructor_att_Absyn_Attribute_struct Cyc_Atts_Constructor_att_val;
extern struct Cyc_Absyn_Destructor_att_Absyn_Attribute_struct Cyc_Atts_Destructor_att_val;
extern struct Cyc_Absyn_No_check_memory_usage_att_Absyn_Attribute_struct Cyc_Atts_No_check_memory_usage_att_val;
extern struct Cyc_Absyn_Pure_att_Absyn_Attribute_struct Cyc_Atts_Pure_att_val;
extern struct Cyc_Absyn_Always_inline_att_Absyn_Attribute_struct Cyc_Atts_Always_inline_att_val;
extern struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct Cyc_Atts_No_throw_att_val;
extern struct Cyc_Absyn_Deprecated_att_Absyn_Attribute_struct Cyc_Atts_Deprecated_att_val;
extern struct Cyc_Absyn_Leaf_att_Absyn_Attribute_struct Cyc_Atts_Leaf_att_val;
extern struct Cyc_Absyn_Malloc_att_Absyn_Attribute_struct Cyc_Atts_Malloc_att_val;
extern struct Cyc_Absyn_Cold_att_Absyn_Attribute_struct Cyc_Atts_Cold_att_val;
extern struct Cyc_Absyn_WarnUnusedResult_att_Absyn_Attribute_struct Cyc_Atts_WarnUnusedResult_att_val;
extern struct Cyc_Absyn_MayAlias_att_Absyn_Attribute_struct Cyc_Atts_MayAlias_att_val;
extern struct Cyc_Absyn_Transparent_union_att_Absyn_Attribute_struct Cyc_Atts_Transparent_union_att_val;
extern struct Cyc_Absyn_Overloadable_att_Absyn_Attribute_struct Cyc_Atts_Overloadable_att_val;
extern struct Cyc_Absyn_Unavailable_att_Absyn_Attribute_struct Cyc_Atts_Unavailable_att_val;
# 59
void*Cyc_Atts_parse_unary_att(uintptr_t,struct _fat_ptr,uintptr_t,struct Cyc_Absyn_Exp*);
# 61
void*Cyc_Atts_parse_format_att(uintptr_t,uintptr_t,struct _fat_ptr,struct _fat_ptr,unsigned,unsigned);
# 82
intptr_t Cyc_Atts_fntype_att(void*);
# 91
intptr_t Cyc_Atts_equal_att(void*,void*);
# 93
int Cyc_Atts_attribute_cmp(void*,void*);
# 47 "cyclone/library/compiler/evexp.h"
extern int Cyc_Evexp_exp_cmp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 50 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_bound_one(void*,intptr_t);
# 189
intptr_t Cyc_Tcutil_is_noalias_pointer(struct Cyc_List_List*,void*,intptr_t);
# 247
intptr_t Cyc_Tcutil_force_type2bool(intptr_t,void*);struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 46 "cyclone/library/compiler/warn.h"
void Cyc_Warn_err(uintptr_t,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Attribute_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Vardecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};
# 79
void Cyc_Warn_err2(uintptr_t,struct _fat_ptr);
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 54
extern int Cyc_zstrcmp(struct _fat_ptr,struct _fat_ptr);
# 112
extern struct _fat_ptr Cyc_substring(struct _fat_ptr,int,unsigned long);
# 33 "cyclone/library/compiler/attributes.cyc"
struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct Cyc_Atts_Stdcall_att_val={1};
struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct Cyc_Atts_Cdecl_att_val={2};
struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct Cyc_Atts_Fastcall_att_val={3};
struct Cyc_Absyn_Noreturn_att_Absyn_Attribute_struct Cyc_Atts_Noreturn_att_val={4};
struct Cyc_Absyn_Const_att_Absyn_Attribute_struct Cyc_Atts_Const_att_val={5};
struct Cyc_Absyn_Availability_att_Absyn_Attribute_struct Cyc_Atts_Availability_att_val={6};
struct Cyc_Absyn_Packed_att_Absyn_Attribute_struct Cyc_Atts_Packed_att_val={8};
struct Cyc_Absyn_Nocommon_att_Absyn_Attribute_struct Cyc_Atts_Nocommon_att_val={10};
struct Cyc_Absyn_Shared_att_Absyn_Attribute_struct Cyc_Atts_Shared_att_val={11};
struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct Cyc_Atts_Unused_att_val={12};
struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct Cyc_Atts_Weak_att_val={13};
struct Cyc_Absyn_Dllimport_att_Absyn_Attribute_struct Cyc_Atts_Dllimport_att_val={14};
struct Cyc_Absyn_Dllexport_att_Absyn_Attribute_struct Cyc_Atts_Dllexport_att_val={15};
struct Cyc_Absyn_No_instrument_function_att_Absyn_Attribute_struct Cyc_Atts_No_instrument_function_att_val={16};
struct Cyc_Absyn_Constructor_att_Absyn_Attribute_struct Cyc_Atts_Constructor_att_val={17};
struct Cyc_Absyn_Destructor_att_Absyn_Attribute_struct Cyc_Atts_Destructor_att_val={18};
struct Cyc_Absyn_No_check_memory_usage_att_Absyn_Attribute_struct Cyc_Atts_No_check_memory_usage_att_val={19};
struct Cyc_Absyn_Pure_att_Absyn_Attribute_struct Cyc_Atts_Pure_att_val={24};
struct Cyc_Absyn_Always_inline_att_Absyn_Attribute_struct Cyc_Atts_Always_inline_att_val={27};
struct Cyc_Absyn_Gnu_inline_att_Absyn_Attribute_struct Cyc_Atts_Gnu_inline_att_val={28};
struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct Cyc_Atts_No_throw_att_val={29};
struct Cyc_Absyn_Deprecated_att_Absyn_Attribute_struct Cyc_Atts_Deprecated_att_val={30};
struct Cyc_Absyn_Leaf_att_Absyn_Attribute_struct Cyc_Atts_Leaf_att_val={31};
struct Cyc_Absyn_Malloc_att_Absyn_Attribute_struct Cyc_Atts_Malloc_att_val={32};
struct Cyc_Absyn_Cold_att_Absyn_Attribute_struct Cyc_Atts_Cold_att_val={34};
struct Cyc_Absyn_WarnUnusedResult_att_Absyn_Attribute_struct Cyc_Atts_WarnUnusedResult_att_val={37};
struct Cyc_Absyn_MayAlias_att_Absyn_Attribute_struct Cyc_Atts_MayAlias_att_val={38};
struct Cyc_Absyn_Transparent_union_att_Absyn_Attribute_struct Cyc_Atts_Transparent_union_att_val={41};
struct Cyc_Absyn_Overloadable_att_Absyn_Attribute_struct Cyc_Atts_Overloadable_att_val={42};
struct Cyc_Absyn_Unavailable_att_Absyn_Attribute_struct Cyc_Atts_Unavailable_att_val={43};
# 64
static void*Cyc_Atts_bad_attribute(uintptr_t loc){uintptr_t _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*_T3;struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*_T4;void*_T5;_T0= loc;_T1= 
_tag_fat("unrecognized attribute",sizeof(char),23U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T0,_T1,_T2);_T3= & Cyc_Atts_Cdecl_att_val;_T4= (struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*)_T3;_T5= (void*)_T4;
return _T5;}struct _tuple13{struct _fat_ptr f0;void*f1;};static char _TmpG0[8U]="stdcall";static char _TmpG1[6U]="cdecl";static char _TmpG2[9U]="fastcall";static char _TmpG3[9U]="noreturn";static char _TmpG4[6U]="const";static char _TmpG5[13U]="availability";static char _TmpG6[8U]="aligned";static char _TmpG7[7U]="packed";static char _TmpG8[7U]="shared";static char _TmpG9[7U]="unused";static char _TmpGA[5U]="weak";static char _TmpGB[10U]="dllimport";static char _TmpGC[10U]="dllexport";static char _TmpGD[23U]="no_instrument_function";static char _TmpGE[12U]="constructor";static char _TmpGF[11U]="destructor";static char _TmpG10[22U]="no_check_memory_usage";static char _TmpG11[5U]="pure";static char _TmpG12[14U]="always_inline";static char _TmpG13[11U]="gnu_inline";static char _TmpG14[9U]="no_throw";static char _TmpG15[8U]="nothrow";static char _TmpG16[11U]="deprecated";static char _TmpG17[5U]="leaf";static char _TmpG18[7U]="malloc";static char _TmpG19[5U]="cold";static char _TmpG1A[19U]="warn_unused_result";static char _TmpG1B[10U]="may_alias";static char _TmpG1C[18U]="transparent_union";static char _TmpG1D[13U]="overloadable";static char _TmpG1E[12U]="unavailable";
# 69
void*Cyc_Atts_parse_nullary_att(uintptr_t loc,struct _fat_ptr s){struct _fat_ptr _T0;unsigned _T1;struct _fat_ptr _T2;unsigned char*_T3;const char*_T4;const char*_T5;char _T6;int _T7;struct _fat_ptr _T8;unsigned char*_T9;const char*_TA;char _TB;int _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;struct _fat_ptr _T10;unsigned _T11;unsigned _T12;int _T13;char _T14;int _T15;struct _fat_ptr _T16;unsigned char*_T17;const char*_T18;struct _fat_ptr _T19;unsigned _T1A;unsigned _T1B;int _T1C;char _T1D;int _T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;unsigned _T21;unsigned _T22;unsigned long _T23;int _T24;unsigned _T25;struct _fat_ptr _T26;struct _tuple13*_T27;int _T28;struct _tuple13 _T29;struct _fat_ptr _T2A;int _T2B;struct _tuple13*_T2C;int _T2D;struct _tuple13 _T2E;void*_T2F;void*_T30;
static struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct att_aligned={7,0};
static struct _tuple13 att_map[31U]={{.f0={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 8U},.f1=(void*)((struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct*)& Cyc_Atts_Stdcall_att_val)},{.f0={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 6U},.f1=(void*)((struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*)& Cyc_Atts_Cdecl_att_val)},{.f0={(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 9U},.f1=(void*)((struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct*)& Cyc_Atts_Fastcall_att_val)},{.f0={(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 9U},.f1=(void*)((struct Cyc_Absyn_Noreturn_att_Absyn_Attribute_struct*)& Cyc_Atts_Noreturn_att_val)},{.f0={(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 6U},.f1=(void*)((struct Cyc_Absyn_Const_att_Absyn_Attribute_struct*)& Cyc_Atts_Const_att_val)},{.f0={(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 13U},.f1=(void*)((struct Cyc_Absyn_Availability_att_Absyn_Attribute_struct*)& Cyc_Atts_Availability_att_val)},{.f0={(unsigned char*)_TmpG6,(unsigned char*)_TmpG6,(unsigned char*)_TmpG6 + 8U},.f1=(void*)((struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)& att_aligned)},{.f0={(unsigned char*)_TmpG7,(unsigned char*)_TmpG7,(unsigned char*)_TmpG7 + 7U},.f1=(void*)((struct Cyc_Absyn_Packed_att_Absyn_Attribute_struct*)& Cyc_Atts_Packed_att_val)},{.f0={(unsigned char*)_TmpG8,(unsigned char*)_TmpG8,(unsigned char*)_TmpG8 + 7U},.f1=(void*)((struct Cyc_Absyn_Shared_att_Absyn_Attribute_struct*)& Cyc_Atts_Shared_att_val)},{.f0={(unsigned char*)_TmpG9,(unsigned char*)_TmpG9,(unsigned char*)_TmpG9 + 7U},.f1=(void*)((struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct*)& Cyc_Atts_Unused_att_val)},{.f0={(unsigned char*)_TmpGA,(unsigned char*)_TmpGA,(unsigned char*)_TmpGA + 5U},.f1=(void*)((struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct*)& Cyc_Atts_Weak_att_val)},{.f0={(unsigned char*)_TmpGB,(unsigned char*)_TmpGB,(unsigned char*)_TmpGB + 10U},.f1=(void*)((struct Cyc_Absyn_Dllimport_att_Absyn_Attribute_struct*)& Cyc_Atts_Dllimport_att_val)},{.f0={(unsigned char*)_TmpGC,(unsigned char*)_TmpGC,(unsigned char*)_TmpGC + 10U},.f1=(void*)((struct Cyc_Absyn_Dllexport_att_Absyn_Attribute_struct*)& Cyc_Atts_Dllexport_att_val)},{.f0={(unsigned char*)_TmpGD,(unsigned char*)_TmpGD,(unsigned char*)_TmpGD + 23U},.f1=(void*)((struct Cyc_Absyn_No_instrument_function_att_Absyn_Attribute_struct*)& Cyc_Atts_No_instrument_function_att_val)},{.f0={(unsigned char*)_TmpGE,(unsigned char*)_TmpGE,(unsigned char*)_TmpGE + 12U},.f1=(void*)((struct Cyc_Absyn_Constructor_att_Absyn_Attribute_struct*)& Cyc_Atts_Constructor_att_val)},{.f0={(unsigned char*)_TmpGF,(unsigned char*)_TmpGF,(unsigned char*)_TmpGF + 11U},.f1=(void*)((struct Cyc_Absyn_Destructor_att_Absyn_Attribute_struct*)& Cyc_Atts_Destructor_att_val)},{.f0={(unsigned char*)_TmpG10,(unsigned char*)_TmpG10,(unsigned char*)_TmpG10 + 22U},.f1=(void*)((struct Cyc_Absyn_No_check_memory_usage_att_Absyn_Attribute_struct*)& Cyc_Atts_No_check_memory_usage_att_val)},{.f0={(unsigned char*)_TmpG11,(unsigned char*)_TmpG11,(unsigned char*)_TmpG11 + 5U},.f1=(void*)((struct Cyc_Absyn_Pure_att_Absyn_Attribute_struct*)& Cyc_Atts_Pure_att_val)},{.f0={(unsigned char*)_TmpG12,(unsigned char*)_TmpG12,(unsigned char*)_TmpG12 + 14U},.f1=(void*)((struct Cyc_Absyn_Always_inline_att_Absyn_Attribute_struct*)& Cyc_Atts_Always_inline_att_val)},{.f0={(unsigned char*)_TmpG13,(unsigned char*)_TmpG13,(unsigned char*)_TmpG13 + 11U},.f1=(void*)((struct Cyc_Absyn_Gnu_inline_att_Absyn_Attribute_struct*)& Cyc_Atts_Gnu_inline_att_val)},{.f0={(unsigned char*)_TmpG14,(unsigned char*)_TmpG14,(unsigned char*)_TmpG14 + 9U},.f1=(void*)((struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*)& Cyc_Atts_No_throw_att_val)},{.f0={(unsigned char*)_TmpG15,(unsigned char*)_TmpG15,(unsigned char*)_TmpG15 + 8U},.f1=(void*)((struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*)& Cyc_Atts_No_throw_att_val)},{.f0={(unsigned char*)_TmpG16,(unsigned char*)_TmpG16,(unsigned char*)_TmpG16 + 11U},.f1=(void*)((struct Cyc_Absyn_Deprecated_att_Absyn_Attribute_struct*)& Cyc_Atts_Deprecated_att_val)},{.f0={(unsigned char*)_TmpG17,(unsigned char*)_TmpG17,(unsigned char*)_TmpG17 + 5U},.f1=(void*)((struct Cyc_Absyn_Leaf_att_Absyn_Attribute_struct*)& Cyc_Atts_Leaf_att_val)},{.f0={(unsigned char*)_TmpG18,(unsigned char*)_TmpG18,(unsigned char*)_TmpG18 + 7U},.f1=(void*)((struct Cyc_Absyn_Malloc_att_Absyn_Attribute_struct*)& Cyc_Atts_Malloc_att_val)},{.f0={(unsigned char*)_TmpG19,(unsigned char*)_TmpG19,(unsigned char*)_TmpG19 + 5U},.f1=(void*)((struct Cyc_Absyn_Cold_att_Absyn_Attribute_struct*)& Cyc_Atts_Cold_att_val)},{.f0={(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A + 19U},.f1=(void*)((struct Cyc_Absyn_WarnUnusedResult_att_Absyn_Attribute_struct*)& Cyc_Atts_WarnUnusedResult_att_val)},{.f0={(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B + 10U},.f1=(void*)((struct Cyc_Absyn_MayAlias_att_Absyn_Attribute_struct*)& Cyc_Atts_MayAlias_att_val)},{.f0={(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C + 18U},.f1=(void*)((struct Cyc_Absyn_Transparent_union_att_Absyn_Attribute_struct*)& Cyc_Atts_Transparent_union_att_val)},{.f0={(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D + 13U},.f1=(void*)((struct Cyc_Absyn_Overloadable_att_Absyn_Attribute_struct*)& Cyc_Atts_Overloadable_att_val)},{.f0={(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E + 12U},.f1=(void*)((struct Cyc_Absyn_Unavailable_att_Absyn_Attribute_struct*)& Cyc_Atts_Unavailable_att_val)}};_T0= s;_T1= 
# 106
_get_fat_size(_T0,sizeof(char));if(_T1 <= 4U)goto _TL0;_T2= s;_T3= _T2.curr;_T4= (const char*)_T3;_T5= _check_null(_T4);_T6= _T5[0];_T7= (int)_T6;if(_T7!=95)goto _TL0;_T8= s;_T9= _T8.curr;_TA= (const char*)_T9;_TB= _TA[1];_TC= (int)_TB;if(_TC!=95)goto _TL0;_TD= s;_TE= _TD.curr;_TF= (const char*)_TE;_T10= s;_T11= _get_fat_size(_T10,sizeof(char));_T12= _T11 - 2U;_T13= (int)_T12;_T14= _TF[_T13];_T15= (int)_T14;if(_T15!=95)goto _TL0;_T16= s;_T17= _T16.curr;_T18= (const char*)_T17;_T19= s;_T1A= 
_get_fat_size(_T19,sizeof(char));_T1B= _T1A - 3U;_T1C= (int)_T1B;_T1D= _T18[_T1C];_T1E= (int)_T1D;
# 106
if(_T1E!=95)goto _TL0;_T1F= s;_T20= s;_T21= 
# 108
_get_fat_size(_T20,sizeof(char));_T22= _T21 - 5U;_T23= (unsigned long)_T22;s= Cyc_substring(_T1F,2,_T23);goto _TL1;_TL0: _TL1:{
# 110
int i=0;_TL5: _T24= i;_T25= (unsigned)_T24;if(_T25 < 31U)goto _TL3;else{goto _TL4;}
_TL3: _T26= s;_T27= att_map;_T28= i;_T29= _T27[_T28];_T2A= _T29.f0;_T2B= Cyc_strcmp(_T26,_T2A);if(_T2B!=0)goto _TL6;_T2C= att_map;_T2D= i;_T2E= _T2C[_T2D];_T2F= _T2E.f1;
return _T2F;_TL6:
# 110
 i= i + 1;goto _TL5;_TL4:;}_T30= 
# 114
Cyc_Atts_bad_attribute(loc);return _T30;}
# 117
static int Cyc_Atts_exp2int(uintptr_t loc,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Int_c _T5;unsigned _T6;union Cyc_Absyn_Cnst _T7;struct _union_Cnst_Int_c _T8;struct _tuple5 _T9;int _TA;uintptr_t _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;_T0= e;{
void*_TE=_T0->r;int _TF;_T1= (int*)_TE;_T2= *_T1;if(_T2!=0)goto _TL8;_T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TE;_T4= _T3->f1;_T5= _T4.Int_c;_T6= _T5.tag;if(_T6!=5)goto _TLA;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T10=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TE;_T7= _T10->f1;_T8= _T7.Int_c;_T9= _T8.val;_TF= _T9.f1;}{int i=_TF;_TA= i;
# 120
return _TA;}_TLA: goto _LL3;_TL8: _LL3: _TB= loc;_TC= 
# 122
_tag_fat("expecting integer constant",sizeof(char),27U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_TB,_TC,_TD);
return 0;;}}
# 127
static struct _fat_ptr Cyc_Atts_exp2string(uintptr_t loc,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_String_c _T5;unsigned _T6;union Cyc_Absyn_Cnst _T7;struct _union_Cnst_String_c _T8;struct _fat_ptr _T9;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TA;void*_TB;int*_TC;int _TD;void*_TE;struct _tuple0*_TF;struct _tuple0 _T10;struct _fat_ptr*_T11;struct _fat_ptr _T12;uintptr_t _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;_T0= e;{
void*_T17=_T0->r;struct _tuple0*_T18;struct _fat_ptr _T19;_T1= (int*)_T17;_T2= *_T1;switch(_T2){case 0: _T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T17;_T4= _T3->f1;_T5= _T4.String_c;_T6= _T5.tag;if(_T6!=10)goto _TLD;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1A=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T17;_T7= _T1A->f1;_T8= _T7.String_c;_T19= _T8.val;}{struct _fat_ptr s=_T19;_T9= s;
# 130
return _T9;}_TLD: goto _LL5;case 1: _TA= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T17;_TB= _TA->f1;_TC= (int*)_TB;_TD= *_TC;if(_TD!=0)goto _TLF;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T1A=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T17;_TE= _T1A->f1;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T1B=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_TE;_T18= _T1B->f1;}}{struct _tuple0*q=_T18;_TF= q;_T10= *_TF;_T11= _T10.f1;_T12= *_T11;
# 132
return _T12;}_TLF: goto _LL5;default: _LL5: _T13= loc;_T14= 
# 134
_tag_fat("expecting string constant",sizeof(char),26U);_T15= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T13,_T14,_T15);_T16= 
_tag_fat(0,0,0);return _T16;};}}
# 139
static struct Cyc_List_List*Cyc_Atts_exps2ints(uintptr_t loc,struct Cyc_List_List*es){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;int _T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;
struct Cyc_List_List*ints=0;
_TL14: if(es!=0)goto _TL12;else{goto _TL13;}
_TL12:{struct Cyc_List_List*_T8=_cycalloc(sizeof(struct Cyc_List_List));_T1= loc;_T2= es;_T3= _T2->hd;_T4= (struct Cyc_Absyn_Exp*)_T3;_T5= Cyc_Atts_exp2int(_T1,_T4);_T8->hd= (void*)_T5;_T8->tl= ints;_T0= (struct Cyc_List_List*)_T8;}ints= _T0;_T6= es;
# 141
es= _T6->tl;goto _TL14;_TL13: _T7= 
# 143
Cyc_List_imp_rev(ints);return _T7;}
# 146
void*Cyc_Atts_parse_args_att(uintptr_t loc,struct _fat_ptr s,struct Cyc_List_List*args){struct _fat_ptr _T0;struct _fat_ptr _T1;int _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;int _T5;struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_T6;void*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;int _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;int _TD;struct Cyc_Absyn_Deprecated_att_Absyn_Attribute_struct*_TE;struct Cyc_Absyn_Deprecated_att_Absyn_Attribute_struct*_TF;void*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;int _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;int _T16;struct Cyc_Absyn_Malloc_att_Absyn_Attribute_struct*_T17;struct Cyc_Absyn_Malloc_att_Absyn_Attribute_struct*_T18;void*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;int _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;int _T1F;struct Cyc_Absyn_Availability_att_Absyn_Attribute_struct*_T20;struct Cyc_Absyn_Availability_att_Absyn_Attribute_struct*_T21;void*_T22;void*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;uintptr_t _T26;struct _fat_ptr _T27;uintptr_t _T28;struct Cyc_List_List*_T29;void*_T2A;struct Cyc_Absyn_Exp*_T2B;void*_T2C;struct Cyc_List_List*_T2D;struct Cyc_List_List*_T2E;struct Cyc_List_List*_T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;int _T32;struct _fat_ptr _T33;struct _fat_ptr _T34;int _T35;struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_T36;uintptr_t _T37;struct Cyc_List_List*_T38;void*_T39;struct Cyc_Absyn_Exp*_T3A;int _T3B;unsigned _T3C;uintptr_t _T3D;struct Cyc_List_List*_T3E;struct Cyc_List_List*_T3F;struct Cyc_List_List*_T40;void*_T41;struct Cyc_Absyn_Exp*_T42;int _T43;unsigned _T44;void*_T45;struct Cyc_List_List*_T46;struct Cyc_List_List*_T47;struct Cyc_List_List*_T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;struct Cyc_List_List*_T4B;struct Cyc_List_List*_T4C;struct Cyc_List_List*_T4D;uintptr_t _T4E;struct Cyc_List_List*_T4F;void*_T50;struct Cyc_Absyn_Exp*_T51;struct _fat_ptr _T52;unsigned char*_T53;char*_T54;uintptr_t _T55;uintptr_t _T56;struct _fat_ptr _T57;struct _fat_ptr _T58;uintptr_t _T59;struct Cyc_List_List*_T5A;struct Cyc_List_List*_T5B;struct Cyc_List_List*_T5C;void*_T5D;struct Cyc_Absyn_Exp*_T5E;int _T5F;unsigned _T60;uintptr_t _T61;struct Cyc_List_List*_T62;struct Cyc_List_List*_T63;struct Cyc_List_List*_T64;struct Cyc_List_List*_T65;struct Cyc_List_List*_T66;void*_T67;struct Cyc_Absyn_Exp*_T68;int _T69;unsigned _T6A;void*_T6B;uintptr_t _T6C;struct _fat_ptr _T6D;struct _fat_ptr _T6E;void*_T6F;_T0= s;_T1= 
_tag_fat("nonnull",sizeof(char),8U);_T2= Cyc_zstrcmp(_T0,_T1);if(_T2==0)goto _TL17;else{goto _TL18;}_TL18: _T3= s;_T4= _tag_fat("__nonnull__",sizeof(char),12U);_T5= Cyc_zstrcmp(_T3,_T4);if(_T5==0)goto _TL17;else{goto _TL15;}
_TL17:{struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_T70=_cycalloc(sizeof(struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct));_T70->tag= 40;({__typeof__(Cyc_Atts_exps2ints(loc,args))_T71=Cyc_Atts_exps2ints(loc,args);_T70->f1= _T71;});_T6= (struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*)_T70;}_T7= (void*)_T6;return _T7;_TL15: _T8= s;_T9= 
_tag_fat("deprecated",sizeof(char),11U);_TA= Cyc_zstrcmp(_T8,_T9);if(_TA==0)goto _TL1B;else{goto _TL1C;}_TL1C: _TB= s;_TC= _tag_fat("__deprecated__",sizeof(char),15U);_TD= Cyc_zstrcmp(_TB,_TC);if(_TD==0)goto _TL1B;else{goto _TL19;}
_TL1B: _TE= & Cyc_Atts_Deprecated_att_val;_TF= (struct Cyc_Absyn_Deprecated_att_Absyn_Attribute_struct*)_TE;_T10= (void*)_TF;return _T10;_TL19: _T11= s;_T12= 
_tag_fat("malloc",sizeof(char),7U);_T13= Cyc_zstrcmp(_T11,_T12);if(_T13==0)goto _TL1F;else{goto _TL20;}_TL20: _T14= s;_T15= _tag_fat("__malloc__",sizeof(char),11U);_T16= Cyc_zstrcmp(_T14,_T15);if(_T16==0)goto _TL1F;else{goto _TL1D;}
_TL1F: _T17= & Cyc_Atts_Malloc_att_val;_T18= (struct Cyc_Absyn_Malloc_att_Absyn_Attribute_struct*)_T17;_T19= (void*)_T18;return _T19;_TL1D: _T1A= s;_T1B= 
_tag_fat("availability",sizeof(char),13U);_T1C= Cyc_zstrcmp(_T1A,_T1B);if(_T1C==0)goto _TL23;else{goto _TL24;}_TL24: _T1D= s;_T1E= _tag_fat("__availability__",sizeof(char),17U);_T1F= Cyc_zstrcmp(_T1D,_T1E);if(_T1F==0)goto _TL23;else{goto _TL21;}
_TL23: _T20= & Cyc_Atts_Availability_att_val;_T21= (struct Cyc_Absyn_Availability_att_Absyn_Attribute_struct*)_T20;_T22= (void*)_T21;return _T22;_TL21:
# 156
 if(args!=0)goto _TL25;_T23= Cyc_Atts_parse_nullary_att(loc,s);return _T23;_TL25: _T24= args;_T25= _T24->tl;
# 158
if(_T25!=0)goto _TL27;_T26= loc;_T27= s;_T28= loc;_T29= args;_T2A= _T29->hd;_T2B= (struct Cyc_Absyn_Exp*)_T2A;_T2C= 
Cyc_Atts_parse_unary_att(_T26,_T27,_T28,_T2B);return _T2C;_TL27: _T2D= args;_T2E= _T2D->tl;_T2F= _T2E->tl;
# 162
if(_T2F!=0)goto _TL29;_T30= s;_T31= 
# 164
_tag_fat("alloc_size",sizeof(char),11U);_T32= Cyc_zstrcmp(_T30,_T31);if(_T32==0)goto _TL2D;else{goto _TL2E;}_TL2E: _T33= s;_T34= _tag_fat("__alloc_size__",sizeof(char),15U);_T35= Cyc_zstrcmp(_T33,_T34);if(_T35==0)goto _TL2D;else{goto _TL2B;}
_TL2D:{struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_T70=_cycalloc(sizeof(struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct));_T70->tag= 35;_T37= loc;_T38= args;_T39= _T38->hd;_T3A= (struct Cyc_Absyn_Exp*)_T39;_T3B= Cyc_Atts_exp2int(_T37,_T3A);_T3C= (unsigned)_T3B;_T70->f1= (int)_T3C;_T3D= loc;_T3E= args;_T3F= _T3E->tl;_T40= _check_null(_T3F);_T41= _T40->hd;_T42= (struct Cyc_Absyn_Exp*)_T41;_T43= Cyc_Atts_exp2int(_T3D,_T42);_T44= (unsigned)_T43;_T70->f2= (int)_T44;_T36= (struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*)_T70;}_T45= (void*)_T36;return _T45;_TL2B: goto _TL2A;_TL29: _TL2A: _T46= args;_T47= _T46->tl;_T48= 
# 169
_check_null(_T47);_T49= _T48->tl;if(_T49==0)goto _TL2F;_T4A= args;_T4B= _T4A->tl;_T4C= _T4B->tl;_T4D= _T4C->tl;if(_T4D!=0)goto _TL2F;_T4E= loc;_T4F= args;_T50= _T4F->hd;_T51= (struct Cyc_Absyn_Exp*)_T50;{
# 171
struct _fat_ptr archetype=Cyc_Atts_exp2string(_T4E,_T51);_T52= archetype;_T53= _T52.curr;_T54= (char*)_T53;
if(_T54==0)goto _TL31;_T55= loc;_T56= loc;_T57= s;_T58= archetype;_T59= loc;_T5A= args;_T5B= _T5A->tl;_T5C= 
# 174
_check_null(_T5B);_T5D= _T5C->hd;_T5E= (struct Cyc_Absyn_Exp*)_T5D;_T5F= Cyc_Atts_exp2int(_T59,_T5E);_T60= (unsigned)_T5F;_T61= loc;_T62= args;_T63= _T62->tl;_T64= 
_check_null(_T63);_T65= _T64->tl;_T66= _check_null(_T65);_T67= _T66->hd;_T68= (struct Cyc_Absyn_Exp*)_T67;_T69= Cyc_Atts_exp2int(_T61,_T68);_T6A= (unsigned)_T69;_T6B= 
# 173
Cyc_Atts_parse_format_att(_T55,_T56,_T57,_T58,_T60,_T6A);return _T6B;_TL31:;}goto _TL30;_TL2F: _TL30: _T6C= loc;_T6D= 
# 179
_tag_fat("unrecognized attribute",sizeof(char),23U);_T6E= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T6C,_T6D,_T6E);_T6F= 
Cyc_Atts_bad_attribute(loc);return _T6F;}
# 183
void*Cyc_Atts_parse_unary_att(uintptr_t sloc,struct _fat_ptr s,uintptr_t eloc,struct Cyc_Absyn_Exp*e){struct _fat_ptr _T0;struct _fat_ptr _T1;int _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;int _T5;struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T6;void*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;int _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;int _TD;struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*_TE;void*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;int _T12;struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct*_T13;void*_T14;struct _fat_ptr _T15;struct _fat_ptr _T16;int _T17;struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct*_T18;void*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;int _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;int _T1F;uintptr_t _T20;struct _fat_ptr _T21;struct _fat_ptr _T22;struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*_T23;void*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;int _T27;struct _fat_ptr _T28;struct _fat_ptr _T29;int _T2A;struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_T2B;void*_T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;int _T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;int _T32;struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_T33;void*_T34;struct _fat_ptr _T35;struct _fat_ptr _T36;int _T37;struct _fat_ptr _T38;struct _fat_ptr _T39;int _T3A;struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*_T3B;void*_T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;int _T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;int _T42;struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_T43;void*_T44;struct _fat_ptr _T45;struct _fat_ptr _T46;int _T47;struct _fat_ptr _T48;struct _fat_ptr _T49;int _T4A;struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct*_T4B;void*_T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;int _T4F;struct _fat_ptr _T50;struct _fat_ptr _T51;int _T52;struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct*_T53;void*_T54;struct _fat_ptr _T55;struct _fat_ptr _T56;int _T57;struct _fat_ptr _T58;struct _fat_ptr _T59;int _T5A;struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_T5B;struct Cyc_List_List*_T5C;int _T5D;void*_T5E;uintptr_t _T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;void*_T62;_T0= s;_T1= 
_tag_fat("aligned",sizeof(char),8U);_T2= Cyc_zstrcmp(_T0,_T1);if(_T2==0)goto _TL35;else{goto _TL36;}_TL36: _T3= s;_T4= _tag_fat("__aligned__",sizeof(char),12U);_T5= Cyc_zstrcmp(_T3,_T4);if(_T5==0)goto _TL35;else{goto _TL33;}
_TL35:{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T63=_cycalloc(sizeof(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct));_T63->tag= 7;_T63->f1= e;_T6= (struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T63;}_T7= (void*)_T6;return _T7;_TL33: _T8= s;_T9= 
_tag_fat("section",sizeof(char),8U);_TA= Cyc_zstrcmp(_T8,_T9);if(_TA==0)goto _TL39;else{goto _TL3A;}_TL3A: _TB= s;_TC= _tag_fat("__section__",sizeof(char),12U);_TD= Cyc_zstrcmp(_TB,_TC);if(_TD==0)goto _TL39;else{goto _TL37;}
_TL39:{struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*_T63=_cycalloc(sizeof(struct Cyc_Absyn_Section_att_Absyn_Attribute_struct));_T63->tag= 9;({__typeof__(Cyc_Atts_exp2string(eloc,e))_T64=Cyc_Atts_exp2string(eloc,e);_T63->f1= _T64;});_TE= (struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*)_T63;}_TF= (void*)_TE;return _TF;_TL37: _T10= s;_T11= 
_tag_fat("__mode__",sizeof(char),9U);_T12= Cyc_zstrcmp(_T10,_T11);if(_T12!=0)goto _TL3B;{struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct*_T63=_cycalloc(sizeof(struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct));_T63->tag= 25;
({__typeof__(Cyc_Atts_exp2string(eloc,e))_T64=Cyc_Atts_exp2string(eloc,e);_T63->f1= _T64;});_T13= (struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct*)_T63;}_T14= (void*)_T13;return _T14;_TL3B: _T15= s;_T16= 
_tag_fat("alias",sizeof(char),6U);_T17= Cyc_zstrcmp(_T15,_T16);if(_T17!=0)goto _TL3D;{struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct*_T63=_cycalloc(sizeof(struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct));_T63->tag= 26;
({__typeof__(Cyc_Atts_exp2string(eloc,e))_T64=Cyc_Atts_exp2string(eloc,e);_T63->f1= _T64;});_T18= (struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct*)_T63;}_T19= (void*)_T18;return _T19;_TL3D: {
int n=Cyc_Atts_exp2int(eloc,e);_T1A= s;_T1B= 
_tag_fat("regparm",sizeof(char),8U);_T1C= Cyc_zstrcmp(_T1A,_T1B);if(_T1C==0)goto _TL41;else{goto _TL42;}_TL42: _T1D= s;_T1E= _tag_fat("__regparm__",sizeof(char),12U);_T1F= Cyc_zstrcmp(_T1D,_T1E);if(_T1F==0)goto _TL41;else{goto _TL3F;}
_TL41: if(n < 0)goto _TL45;else{goto _TL46;}_TL46: if(n > 3)goto _TL45;else{goto _TL43;}
_TL45: _T20= eloc;_T21= _tag_fat("regparm requires value between 0 and 3",sizeof(char),39U);_T22= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T20,_T21,_T22);goto _TL44;_TL43: _TL44:{struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*_T63=_cycalloc(sizeof(struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct));_T63->tag= 0;
_T63->f1= n;_T23= (struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*)_T63;}_T24= (void*)_T23;return _T24;_TL3F: _T25= s;_T26= 
# 198
_tag_fat("initializes",sizeof(char),12U);_T27= Cyc_zstrcmp(_T25,_T26);if(_T27==0)goto _TL49;else{goto _TL4A;}_TL4A: _T28= s;_T29= _tag_fat("__initializes__",sizeof(char),16U);_T2A= Cyc_zstrcmp(_T28,_T29);if(_T2A==0)goto _TL49;else{goto _TL47;}
_TL49:{struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_T63=_cycalloc(sizeof(struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct));_T63->tag= 21;_T63->f1= n;_T2B= (struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*)_T63;}_T2C= (void*)_T2B;return _T2C;_TL47: _T2D= s;_T2E= 
_tag_fat("noliveunique",sizeof(char),13U);_T2F= Cyc_zstrcmp(_T2D,_T2E);if(_T2F==0)goto _TL4D;else{goto _TL4E;}_TL4E: _T30= s;_T31= _tag_fat("__noliveunique__",sizeof(char),17U);_T32= Cyc_zstrcmp(_T30,_T31);if(_T32==0)goto _TL4D;else{goto _TL4B;}
_TL4D:{struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_T63=_cycalloc(sizeof(struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct));_T63->tag= 22;_T63->f1= n;_T33= (struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*)_T63;}_T34= (void*)_T33;return _T34;_TL4B: _T35= s;_T36= 
_tag_fat("consume",sizeof(char),8U);_T37= Cyc_zstrcmp(_T35,_T36);if(_T37==0)goto _TL51;else{goto _TL52;}_TL52: _T38= s;_T39= _tag_fat("__consume__",sizeof(char),12U);_T3A= Cyc_zstrcmp(_T38,_T39);if(_T3A==0)goto _TL51;else{goto _TL4F;}
_TL51:{struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*_T63=_cycalloc(sizeof(struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct));_T63->tag= 23;_T63->f1= n;_T3B= (struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*)_T63;}_T3C= (void*)_T3B;return _T3C;_TL4F: _T3D= s;_T3E= 
_tag_fat("alloc_size",sizeof(char),11U);_T3F= Cyc_zstrcmp(_T3D,_T3E);if(_T3F==0)goto _TL55;else{goto _TL56;}_TL56: _T40= s;_T41= _tag_fat("__alloc_size__",sizeof(char),15U);_T42= Cyc_zstrcmp(_T40,_T41);if(_T42==0)goto _TL55;else{goto _TL53;}
_TL55:{struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_T63=_cycalloc(sizeof(struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct));_T63->tag= 35;_T63->f1= n;_T63->f2= 0;_T43= (struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*)_T63;}_T44= (void*)_T43;return _T44;_TL53: _T45= s;_T46= 
_tag_fat("alloc_align",sizeof(char),12U);_T47= Cyc_zstrcmp(_T45,_T46);if(_T47==0)goto _TL59;else{goto _TL5A;}_TL5A: _T48= s;_T49= _tag_fat("__alloc_align__",sizeof(char),16U);_T4A= Cyc_zstrcmp(_T48,_T49);if(_T4A==0)goto _TL59;else{goto _TL57;}
_TL59:{struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct*_T63=_cycalloc(sizeof(struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct));_T63->tag= 36;_T63->f1= n;_T4B= (struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct*)_T63;}_T4C= (void*)_T4B;return _T4C;_TL57: _T4D= s;_T4E= 
_tag_fat("vector_size",sizeof(char),12U);_T4F= Cyc_zstrcmp(_T4D,_T4E);if(_T4F==0)goto _TL5D;else{goto _TL5E;}_TL5E: _T50= s;_T51= _tag_fat("__vector_size__",sizeof(char),16U);_T52= Cyc_zstrcmp(_T50,_T51);if(_T52==0)goto _TL5D;else{goto _TL5B;}
_TL5D:{struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct*_T63=_cycalloc(sizeof(struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct));_T63->tag= 39;_T63->f1= n;_T53= (struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct*)_T63;}_T54= (void*)_T53;return _T54;_TL5B: _T55= s;_T56= 
_tag_fat("nonnull",sizeof(char),8U);_T57= Cyc_zstrcmp(_T55,_T56);if(_T57==0)goto _TL61;else{goto _TL62;}_TL62: _T58= s;_T59= _tag_fat("__nonnull__",sizeof(char),12U);_T5A= Cyc_zstrcmp(_T58,_T59);if(_T5A==0)goto _TL61;else{goto _TL5F;}
_TL61:{struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_T63=_cycalloc(sizeof(struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct));_T63->tag= 40;{struct Cyc_List_List*_T64=_cycalloc(sizeof(struct Cyc_List_List));_T5D= Cyc_Atts_exp2int(eloc,e);_T64->hd= (void*)_T5D;_T64->tl= 0;_T5C= (struct Cyc_List_List*)_T64;}_T63->f1= _T5C;_T5B= (struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*)_T63;}_T5E= (void*)_T5B;return _T5E;_TL5F: _T5F= sloc;_T60= 
# 213
_tag_fat("unrecognized attribute",sizeof(char),23U);_T61= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T5F,_T60,_T61);_T62= 
# 215
Cyc_Atts_bad_attribute(sloc);return _T62;}}
# 218
void*Cyc_Atts_parse_binary_att(uintptr_t sloc,struct _fat_ptr s,unsigned u1,unsigned u2){struct _fat_ptr _T0;struct _fat_ptr _T1;int _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;int _T5;struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_T6;unsigned _T7;unsigned _T8;void*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;int _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;int _TF;struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_T10;struct Cyc_List_List*_T11;unsigned _T12;struct Cyc_List_List*_T13;unsigned _T14;void*_T15;uintptr_t _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;void*_T19;_T0= s;_T1= 
_tag_fat("alloc_size",sizeof(char),11U);_T2= Cyc_zstrcmp(_T0,_T1);if(_T2==0)goto _TL65;else{goto _TL66;}_TL66: _T3= s;_T4= _tag_fat("__alloc_size__",sizeof(char),15U);_T5= Cyc_zstrcmp(_T3,_T4);if(_T5==0)goto _TL65;else{goto _TL63;}
_TL65:{struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_T1A=_cycalloc(sizeof(struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct));_T1A->tag= 35;_T7= u1;_T1A->f1= (int)_T7;_T8= u2;_T1A->f2= (int)_T8;_T6= (struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*)_T1A;}_T9= (void*)_T6;return _T9;_TL63: _TA= s;_TB= 
_tag_fat("nonnull",sizeof(char),8U);_TC= Cyc_zstrcmp(_TA,_TB);if(_TC==0)goto _TL69;else{goto _TL6A;}_TL6A: _TD= s;_TE= _tag_fat("__nonnull__",sizeof(char),12U);_TF= Cyc_zstrcmp(_TD,_TE);if(_TF==0)goto _TL69;else{goto _TL67;}
_TL69:{struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_T1A=_cycalloc(sizeof(struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct));_T1A->tag= 40;{struct Cyc_List_List*_T1B=_cycalloc(sizeof(struct Cyc_List_List));_T12= u1;_T1B->hd= (void*)_T12;{struct Cyc_List_List*_T1C=_cycalloc(sizeof(struct Cyc_List_List));_T14= u2;_T1C->hd= (void*)_T14;_T1C->tl= 0;_T13= (struct Cyc_List_List*)_T1C;}_T1B->tl= _T13;_T11= (struct Cyc_List_List*)_T1B;}_T1A->f1= _T11;_T10= (struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*)_T1A;}_T15= (void*)_T10;return _T15;_TL67: _T16= sloc;_T17= 
# 224
_tag_fat("unrecognized attribute",sizeof(char),23U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T16,_T17,_T18);_T19= 
# 226
Cyc_Atts_bad_attribute(sloc);return _T19;}
# 229
void*Cyc_Atts_parse_format_att(uintptr_t loc,uintptr_t s2loc,struct _fat_ptr s1,struct _fat_ptr s2,unsigned u1,unsigned u2){struct _fat_ptr _T0;struct _fat_ptr _T1;int _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;int _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;int _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;int _TB;struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_TC;unsigned _TD;unsigned _TE;void*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;int _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;int _T15;struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T16;unsigned _T17;unsigned _T18;void*_T19;uintptr_t _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*_T1D;struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*_T1E;void*_T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;int _T22;struct _fat_ptr _T23;struct _fat_ptr _T24;int _T25;struct _fat_ptr _T26;struct _fat_ptr _T27;int _T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;int _T2B;struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*_T2C;unsigned _T2D;unsigned _T2E;void*_T2F;uintptr_t _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*_T33;struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*_T34;void*_T35;void*_T36;_T0= s1;_T1= 
# 231
_tag_fat("format",sizeof(char),7U);_T2= Cyc_zstrcmp(_T0,_T1);if(_T2==0)goto _TL6D;else{goto _TL6E;}_TL6E: _T3= s1;_T4= _tag_fat("__format__",sizeof(char),11U);_T5= Cyc_zstrcmp(_T3,_T4);if(_T5==0)goto _TL6D;else{goto _TL6B;}
_TL6D: _T6= s2;_T7= _tag_fat("printf",sizeof(char),7U);_T8= Cyc_zstrcmp(_T6,_T7);if(_T8==0)goto _TL71;else{goto _TL72;}_TL72: _T9= s2;_TA= _tag_fat("__printf__",sizeof(char),11U);_TB= Cyc_zstrcmp(_T9,_TA);if(_TB==0)goto _TL71;else{goto _TL6F;}
_TL71:{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T37=_cycalloc(sizeof(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct));_T37->tag= 20;_T37->f1= 0U;_TD= u1;_T37->f2= (int)_TD;_TE= u2;_T37->f3= (int)_TE;_TC= (struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T37;}_TF= (void*)_TC;return _TF;_TL6F: _T10= s2;_T11= 
_tag_fat("scanf",sizeof(char),6U);_T12= Cyc_zstrcmp(_T10,_T11);if(_T12==0)goto _TL75;else{goto _TL76;}_TL76: _T13= s2;_T14= _tag_fat("__scanf__",sizeof(char),10U);_T15= Cyc_zstrcmp(_T13,_T14);if(_T15==0)goto _TL75;else{goto _TL73;}
_TL75:{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T37=_cycalloc(sizeof(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct));_T37->tag= 20;_T37->f1= 1U;_T17= u1;_T37->f2= (int)_T17;_T18= u2;_T37->f3= (int)_T18;_T16= (struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T37;}_T19= (void*)_T16;return _T19;_TL73: _T1A= loc;_T1B= 
_tag_fat("unrecognized format type",sizeof(char),25U);_T1C= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T1A,_T1B,_T1C);_T1D= & Cyc_Atts_Cdecl_att_val;_T1E= (struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*)_T1D;_T1F= (void*)_T1E;
return _T1F;
_TL6B: _T20= s1;_T21= _tag_fat("access",sizeof(char),7U);_T22= Cyc_zstrcmp(_T20,_T21);if(_T22==0)goto _TL79;else{goto _TL7A;}_TL7A: _T23= s1;_T24= _tag_fat("__access__",sizeof(char),11U);_T25= Cyc_zstrcmp(_T23,_T24);if(_T25==0)goto _TL79;else{goto _TL77;}
_TL79: _T26= s2;_T27= _tag_fat("write_only",sizeof(char),11U);_T28= Cyc_zstrcmp(_T26,_T27);if(_T28==0)goto _TL7D;else{goto _TL7E;}_TL7E: _T29= s2;_T2A= _tag_fat("__write_only__",sizeof(char),15U);_T2B= Cyc_zstrcmp(_T29,_T2A);if(_T2B==0)goto _TL7D;else{goto _TL7B;}
_TL7D:{struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*_T37=_cycalloc(sizeof(struct Cyc_Absyn_Access_att_Absyn_Attribute_struct));_T37->tag= 33;_T37->f1= 0U;_T2D= u1;_T37->f2= (int)_T2D;_T2E= u2;_T37->f3= (int)_T2E;_T2C= (struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*)_T37;}_T2F= (void*)_T2C;return _T2F;_TL7B: _T30= loc;_T31= 
_tag_fat("unrecognized access type",sizeof(char),25U);_T32= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T30,_T31,_T32);_T33= & Cyc_Atts_Cdecl_att_val;_T34= (struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*)_T33;_T35= (void*)_T34;
return _T35;
# 244
_TL77: _T36= Cyc_Atts_bad_attribute(loc);return _T36;}
# 250
intptr_t Cyc_Atts_is_noreturn_fn_type(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_PtrInfo _T2;intptr_t _T3;struct Cyc_Absyn_FnInfo _T4;struct Cyc_List_List*_T5;int*_T6;int _T7;intptr_t _T8;struct Cyc_List_List*_T9;intptr_t _TA;intptr_t _TB;
void*_TC=Cyc_Absyn_compress(t);struct Cyc_List_List*_TD;void*_TE;_T0= (int*)_TC;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TF=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TC;_T2= _TF->f1;_TE= _T2.elt_type;}{void*elt=_TE;_T3= 
# 253
Cyc_Atts_is_noreturn_fn_type(elt);return _T3;}case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TF=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TC;_T4= _TF->f1;_TD= _T4.attributes;}{struct Cyc_List_List*atts=_TD;
# 255
_TL83: if(atts!=0)goto _TL81;else{goto _TL82;}
_TL81: _T5= atts;{void*_TF=_T5->hd;_T6= (int*)_TF;_T7= *_T6;if(_T7!=4)goto _TL84;_T8= (intptr_t)1;
# 258
return _T8;_TL84: goto _TL80;;}_TL80: _T9= atts;
# 255
atts= _T9->tl;goto _TL83;_TL82: _TA= (intptr_t)0;
# 262
return _TA;}default: _TB= (intptr_t)0;
# 264
return _TB;};}extern intptr_t Cyc_Atts_equal_att(void*,void*);void* __attribute__((weak )) Cyc_Atts_equal_att__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Atts_equal_att(a0,a1));}const struct _CycFn Cyc_Atts_equal_att__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Atts_equal_att__entry,(void(*)(void))Cyc_Atts_equal_att};
# 268
intptr_t Cyc_Atts_same_atts(struct Cyc_List_List*a1,struct Cyc_List_List*a2){const struct _CycFn*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_List_List*_T3;intptr_t _T4;intptr_t _T5;struct Cyc_List_List*_T6;const struct _CycFn*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_List_List*_TA;intptr_t _TB;intptr_t _TC;struct Cyc_List_List*_TD;intptr_t _TE;{
struct Cyc_List_List*a=a1;_TL89: if(a!=0)goto _TL87;else{goto _TL88;}
_TL87: _T0= & Cyc_Atts_equal_att__fn;_T1= a;_T2= _T1->hd;_T3= a2;_T4= Cyc_List_exists_c(_T0,_T2,_T3);if(_T4)goto _TL8A;else{goto _TL8C;}
_TL8C: _T5= (intptr_t)0;return _T5;_TL8A: _T6= a;
# 269
a= _T6->tl;goto _TL89;_TL88:;}{
# 272
struct Cyc_List_List*a=a2;_TL90: if(a!=0)goto _TL8E;else{goto _TL8F;}
_TL8E: _T7= & Cyc_Atts_equal_att__fn;_T8= a;_T9= _T8->hd;_TA= a1;_TB= Cyc_List_exists_c(_T7,_T9,_TA);if(_TB)goto _TL91;else{goto _TL93;}
_TL93: _TC= (intptr_t)0;return _TC;_TL91: _TD= a;
# 272
a= _TD->tl;goto _TL90;_TL8F:;}_TE= (intptr_t)1;
# 275
return _TE;}
# 278
static intptr_t Cyc_Atts_is_regparm0_att(void*a){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*_T4;int _T5;intptr_t _T6;intptr_t _T7;_T0= a;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL94;_T3= a;_T4= (struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*)_T3;_T5= _T4->f1;if(_T5!=0)goto _TL96;_T6= (intptr_t)1;
# 281
return _T6;_TL96: goto _LL3;_TL94: _LL3: _T7= (intptr_t)0;
# 283
return _T7;;}
# 287
intptr_t Cyc_Atts_equiv_fn_atts(struct Cyc_List_List*a1,struct Cyc_List_List*a2){const struct _CycFn*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_List_List*_T3;intptr_t _T4;struct Cyc_List_List*_T5;void*_T6;intptr_t _T7;intptr_t _T8;struct Cyc_List_List*_T9;const struct _CycFn*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List*_TD;intptr_t _TE;struct Cyc_List_List*_TF;void*_T10;intptr_t _T11;intptr_t _T12;struct Cyc_List_List*_T13;intptr_t _T14;{
struct Cyc_List_List*a=a1;_TL9B: if(a!=0)goto _TL99;else{goto _TL9A;}
_TL99: _T0= & Cyc_Atts_equal_att__fn;_T1= a;_T2= _T1->hd;_T3= a2;_T4= Cyc_List_exists_c(_T0,_T2,_T3);if(_T4)goto _TL9C;else{goto _TL9E;}_TL9E: _T5= a;_T6= _T5->hd;_T7= Cyc_Atts_is_regparm0_att(_T6);if(_T7)goto _TL9C;else{goto _TL9F;}
_TL9F: _T8= (intptr_t)0;return _T8;_TL9C: _T9= a;
# 288
a= _T9->tl;goto _TL9B;_TL9A:;}{
# 291
struct Cyc_List_List*a=a2;_TLA3: if(a!=0)goto _TLA1;else{goto _TLA2;}
_TLA1: _TA= & Cyc_Atts_equal_att__fn;_TB= a;_TC= _TB->hd;_TD= a1;_TE= Cyc_List_exists_c(_TA,_TC,_TD);if(_TE)goto _TLA4;else{goto _TLA6;}_TLA6: _TF= a;_T10= _TF->hd;_T11= Cyc_Atts_is_regparm0_att(_T10);if(_T11)goto _TLA4;else{goto _TLA7;}
_TLA7: _T12= (intptr_t)0;return _T12;_TLA4: _T13= a;
# 291
a= _T13->tl;goto _TLA3;_TLA2:;}_T14= (intptr_t)1;
# 294
return _T14;}extern int Cyc_Atts_attribute_cmp(void*,void*);int  __attribute__((weak )) Cyc_Atts_attribute_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Atts_attribute_cmp(a0,a1);}const struct _CycFn Cyc_Atts_attribute_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Atts_attribute_cmp__entry,(void(*)(void))Cyc_Atts_attribute_cmp};
# 299
struct Cyc_List_List*Cyc_Atts_transfer_fn_type_atts(void*t,struct Cyc_List_List*atts){int*_T0;int _T1;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;void*_T5;intptr_t _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;const struct _CycFn*_T9;struct Cyc_List_List**_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;void*_TD;intptr_t _TE;struct Cyc_List_List**_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List**_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct _fat_ptr _T16;
void*_T17=Cyc_Absyn_compress(t);void*_T18;_T0= (int*)_T17;_T1= *_T0;if(_T1!=6)goto _TLA8;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T19=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T17;_T2= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T17;_T3= & _T2->f1.attributes;_T18= (struct Cyc_List_List**)_T3;}{struct Cyc_List_List**fnatts=(struct Cyc_List_List**)_T18;
# 302
struct Cyc_List_List*res_atts=0;
_TLAD: if(atts!=0)goto _TLAB;else{goto _TLAC;}
_TLAB: _T4= atts;_T5= _T4->hd;_T6= Cyc_Atts_fntype_att(_T5);if(_T6)goto _TLAE;else{goto _TLB0;}
_TLB0:{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));_T8= atts;_T19->hd= _T8->hd;_T19->tl= res_atts;_T7= (struct Cyc_List_List*)_T19;}res_atts= _T7;goto _TLAF;
_TLAE: _T9= & Cyc_Atts_attribute_cmp__fn;_TA= fnatts;_TB= *_TA;_TC= atts;_TD= _TC->hd;_TE= Cyc_List_mem(_T9,_TB,_TD);if(_TE)goto _TLB1;else{goto _TLB3;}
_TLB3: _TF= fnatts;{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));_T11= atts;_T19->hd= _T11->hd;_T12= fnatts;_T19->tl= *_T12;_T10= (struct Cyc_List_List*)_T19;}*_TF= _T10;goto _TLB2;_TLB1: _TLB2: _TLAF: _T13= atts;
# 303
atts= _T13->tl;goto _TLAD;_TLAC: _T14= res_atts;
# 308
return _T14;}_TLA8:{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
# 310
({__typeof__(_tag_fat("transfer_fn_type_atts",sizeof(char),22U))_T1A=_tag_fat("transfer_fn_type_atts",sizeof(char),22U);_T19.f1= _T1A;});_T15= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T15;void*_T1A[1];_T1A[0]= & _T19;_T16= _tag_fat(_T1A,sizeof(void*),1);Cyc_Warn_impos2(_T16);};}
# 314
static intptr_t Cyc_Atts_fnTypeAttsRangeOK(uintptr_t loc,int i,int nargs,void*att){struct Cyc_Warn_Attribute_Warn_Warg_struct _T0;struct Cyc_Warn_String_Warn_Warg_struct _T1;uintptr_t _T2;struct _fat_ptr _T3;intptr_t _T4;intptr_t _T5;
if(i < 1)goto _TLB6;else{goto _TLB7;}_TLB7: if(i > nargs)goto _TLB6;else{goto _TLB4;}
_TLB6:{struct Cyc_Warn_Attribute_Warn_Warg_struct _T6;_T6.tag= 10;_T6.f1= att;_T0= _T6;}{struct Cyc_Warn_Attribute_Warn_Warg_struct _T6=_T0;{struct Cyc_Warn_String_Warn_Warg_struct _T7;_T7.tag= 0;({__typeof__(_tag_fat(" has an out-of-range index",sizeof(char),27U))_T8=_tag_fat(" has an out-of-range index",sizeof(char),27U);_T7.f1= _T8;});_T1= _T7;}{struct Cyc_Warn_String_Warn_Warg_struct _T7=_T1;void*_T8[2];_T8[0]= & _T6;_T8[1]= & _T7;_T2= loc;_T3= _tag_fat(_T8,sizeof(void*),2);Cyc_Warn_err2(_T2,_T3);}}_T4= (intptr_t)0;
return _T4;_TLB4: _T5= (intptr_t)1;
# 319
return _T5;}struct _tuple14{struct Cyc_List_List*f0;struct _fat_ptr f1;};
# 322
static void Cyc_Atts_fnTypeAttsOverlap(uintptr_t loc,int i,struct _tuple14 lst1,struct _tuple14 lst2){struct _tuple14 _T0;struct Cyc_List_List*_T1;int _T2;intptr_t _T3;long _T4;void*_T5;intptr_t _T6;struct Cyc_String_pa_PrintArg_struct _T7;struct _tuple14 _T8;struct Cyc_String_pa_PrintArg_struct _T9;struct _tuple14 _TA;struct Cyc_Int_pa_PrintArg_struct _TB;uintptr_t _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;_T0= lst2;_T1= _T0.f0;_T2= i;_T3= (intptr_t)_T2;_T4= (long)_T3;_T5= (void*)_T4;_T6= 
# 324
Cyc_List_memq(_T1,_T5);if(!_T6)goto _TLB8;{struct Cyc_String_pa_PrintArg_struct _TF;_TF.tag= 0;_T8= lst1;
_TF.f1= _T8.f1;_T7= _TF;}{struct Cyc_String_pa_PrintArg_struct _TF=_T7;{struct Cyc_String_pa_PrintArg_struct _T10;_T10.tag= 0;_TA= lst2;_T10.f1= _TA.f1;_T9= _T10;}{struct Cyc_String_pa_PrintArg_struct _T10=_T9;{struct Cyc_Int_pa_PrintArg_struct _T11;_T11.tag= 1;_T11.f1= i;_TB= _T11;}{struct Cyc_Int_pa_PrintArg_struct _T11=_TB;void*_T12[3];_T12[0]= & _TF;_T12[1]= & _T10;_T12[2]= & _T11;_TC= loc;_TD= _tag_fat("incompatible %s() and %s() attributes on parameter %d",sizeof(char),54U);_TE= _tag_fat(_T12,sizeof(void*),3);Cyc_Warn_err(_TC,_TD,_TE);}}}goto _TLB9;_TLB8: _TLB9:;}
# 328
void Cyc_Atts_fnTypeAttsOK(uintptr_t loc,void*t){struct _tuple14 _T0;struct _tuple14 _T1;struct _tuple14 _T2;int*_T3;int _T4;struct Cyc_Absyn_FnInfo _T5;struct Cyc_Absyn_FnInfo _T6;struct Cyc_Absyn_FnInfo _T7;struct Cyc_List_List*_T8;int*_T9;unsigned _TA;uintptr_t _TB;int _TC;int _TD;struct Cyc_List_List*_TE;void*_TF;intptr_t _T10;struct Cyc_List_List*_T11;int _T12;void*_T13;struct _tuple8*_T14;struct _tuple8 _T15;void*_T16;int*_T17;int _T18;struct Cyc_Absyn_PtrInfo _T19;struct Cyc_Absyn_PtrAtts _T1A;struct Cyc_Absyn_PtrInfo _T1B;struct Cyc_Absyn_PtrAtts _T1C;struct Cyc_Absyn_PtrInfo _T1D;struct Cyc_Absyn_PtrAtts _T1E;intptr_t _T1F;void*_T20;intptr_t _T21;struct Cyc_Warn_String_Warn_Warg_struct _T22;struct Cyc_Warn_String_Warn_Warg_struct _T23;uintptr_t _T24;struct _fat_ptr _T25;void*_T26;intptr_t _T27;intptr_t _T28;struct Cyc_Warn_String_Warn_Warg_struct _T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;uintptr_t _T2B;struct _fat_ptr _T2C;intptr_t _T2D;void*_T2E;intptr_t _T2F;struct Cyc_Warn_String_Warn_Warg_struct _T30;struct Cyc_Warn_String_Warn_Warg_struct _T31;uintptr_t _T32;struct _fat_ptr _T33;struct Cyc_Warn_String_Warn_Warg_struct _T34;struct Cyc_Warn_String_Warn_Warg_struct _T35;uintptr_t _T36;struct _fat_ptr _T37;struct Cyc_List_List*_T38;int _T39;struct _tuple14 _T3A;uintptr_t _T3B;int _T3C;int _T3D;struct Cyc_List_List*_T3E;void*_T3F;intptr_t _T40;struct Cyc_List_List*_T41;int _T42;void*_T43;struct Cyc_List_List*_T44;void*_T45;intptr_t _T46;intptr_t _T47;struct Cyc_Warn_String_Warn_Warg_struct _T48;uintptr_t _T49;struct _fat_ptr _T4A;struct Cyc_List_List*_T4B;int _T4C;struct _tuple14 _T4D;uintptr_t _T4E;int _T4F;int _T50;struct Cyc_List_List*_T51;void*_T52;intptr_t _T53;struct Cyc_List_List*_T54;int _T55;void*_T56;struct Cyc_List_List*_T57;void*_T58;intptr_t _T59;intptr_t _T5A;struct Cyc_Warn_String_Warn_Warg_struct _T5B;uintptr_t _T5C;struct _fat_ptr _T5D;struct Cyc_List_List*_T5E;int _T5F;struct _tuple14 _T60;struct Cyc_List_List*_T61;struct Cyc_Warn_String_Warn_Warg_struct _T62;struct _fat_ptr _T63;{struct _tuple14 _T64;
_T64.f0= 0;({__typeof__(_tag_fat("initializes",sizeof(char),12U))_T65=_tag_fat("initializes",sizeof(char),12U);_T64.f1= _T65;});_T0= _T64;}{struct _tuple14 init_params=_T0;{struct _tuple14 _T64;
_T64.f0= 0;({__typeof__(_tag_fat("noliveunique",sizeof(char),13U))_T65=_tag_fat("noliveunique",sizeof(char),13U);_T64.f1= _T65;});_T1= _T64;}{struct _tuple14 nolive_unique_params=_T1;{struct _tuple14 _T64;
_T64.f0= 0;({__typeof__(_tag_fat("consume",sizeof(char),8U))_T65=_tag_fat("consume",sizeof(char),8U);_T64.f1= _T65;});_T2= _T64;}{struct _tuple14 consume_params=_T2;
# 333
void*_T64=Cyc_Absyn_compress(t);struct Cyc_List_List*_T65;struct Cyc_List_List*_T66;struct Cyc_List_List*_T67;_T3= (int*)_T64;_T4= *_T3;if(_T4!=6)goto _TLBA;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T68=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T64;_T5= _T68->f1;_T67= _T5.attributes;_T6= _T68->f1;_T66= _T6.args;_T7= _T68->f1;_T65= _T7.qual_bnd;}{struct Cyc_List_List*atts=_T67;struct Cyc_List_List*args=_T66;struct Cyc_List_List*aqb=_T65;
# 335
int nargs=Cyc_List_length(args);
_TLBF: if(atts!=0)goto _TLBD;else{goto _TLBE;}
_TLBD: _T8= atts;{void*_T68=_T8->hd;int _T69;_T9= (int*)_T68;_TA= *_T9;switch(_TA){case 21:{struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_T6A=(struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*)_T68;_T69= _T6A->f1;}{int i=_T69;_TB= loc;_TC= i;_TD= nargs;_TE= atts;_TF= _TE->hd;_T10= 
# 339
Cyc_Atts_fnTypeAttsRangeOK(_TB,_TC,_TD,_TF);if(_T10)goto _TLC1;else{goto _TLC3;}
_TLC3: goto _LL5;_TLC1:
 Cyc_Atts_fnTypeAttsOverlap(loc,i,init_params,nolive_unique_params);
Cyc_Atts_fnTypeAttsOverlap(loc,i,init_params,consume_params);{
struct _fat_ptr s=_tag_fat("initializes attribute allowed only on",sizeof(char),38U);_T11= args;_T12= i - 1;_T13= Cyc_List_nth(_T11,_T12);_T14= (struct _tuple8*)_T13;_T15= *_T14;_T16= _T15.f2;{
void*_T6A=Cyc_Absyn_compress(_T16);void*_T6B;void*_T6C;void*_T6D;_T17= (int*)_T6A;_T18= *_T17;if(_T18!=4)goto _TLC4;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6A;_T19= _T6E->f1;_T1A= _T19.ptr_atts;_T6D= _T1A.nullable;_T1B= _T6E->f1;_T1C= _T1B.ptr_atts;_T6C= _T1C.bounds;_T1D= _T6E->f1;_T1E= _T1D.ptr_atts;_T6B= _T1E.zero_term;}{void*nullable=_T6D;void*bd=_T6C;void*zt=_T6B;_T1F= (intptr_t)0;_T20= nullable;_T21= 
# 346
Cyc_Tcutil_force_type2bool(_T1F,_T20);if(!_T21)goto _TLC6;{struct Cyc_Warn_String_Warn_Warg_struct _T6E;_T6E.tag= 0;
_T6E.f1= s;_T22= _T6E;}{struct Cyc_Warn_String_Warn_Warg_struct _T6E=_T22;{struct Cyc_Warn_String_Warn_Warg_struct _T6F;_T6F.tag= 0;({__typeof__(_tag_fat(" non-null pointers",sizeof(char),19U))_T70=_tag_fat(" non-null pointers",sizeof(char),19U);_T6F.f1= _T70;});_T23= _T6F;}{struct Cyc_Warn_String_Warn_Warg_struct _T6F=_T23;void*_T70[2];_T70[0]= & _T6E;_T70[1]= & _T6F;_T24= loc;_T25= _tag_fat(_T70,sizeof(void*),2);Cyc_Warn_err2(_T24,_T25);}}goto _TLC7;_TLC6: _TLC7: _T26= bd;_T27= (intptr_t)1;_T28= 
Cyc_Tcutil_is_bound_one(_T26,_T27);if(_T28)goto _TLC8;else{goto _TLCA;}
_TLCA:{struct Cyc_Warn_String_Warn_Warg_struct _T6E;_T6E.tag= 0;_T6E.f1= s;_T29= _T6E;}{struct Cyc_Warn_String_Warn_Warg_struct _T6E=_T29;{struct Cyc_Warn_String_Warn_Warg_struct _T6F;_T6F.tag= 0;({__typeof__(_tag_fat(" pointers of size 1",sizeof(char),20U))_T70=_tag_fat(" pointers of size 1",sizeof(char),20U);_T6F.f1= _T70;});_T2A= _T6F;}{struct Cyc_Warn_String_Warn_Warg_struct _T6F=_T2A;void*_T70[2];_T70[0]= & _T6E;_T70[1]= & _T6F;_T2B= loc;_T2C= _tag_fat(_T70,sizeof(void*),2);Cyc_Warn_err2(_T2B,_T2C);}}goto _TLC9;_TLC8: _TLC9: _T2D= (intptr_t)0;_T2E= zt;_T2F= 
Cyc_Tcutil_force_type2bool(_T2D,_T2E);if(!_T2F)goto _TLCB;{struct Cyc_Warn_String_Warn_Warg_struct _T6E;_T6E.tag= 0;
_T6E.f1= s;_T30= _T6E;}{struct Cyc_Warn_String_Warn_Warg_struct _T6E=_T30;{struct Cyc_Warn_String_Warn_Warg_struct _T6F;_T6F.tag= 0;({__typeof__(_tag_fat(" pointers to non-zero-terminated arrays",sizeof(char),40U))_T70=_tag_fat(" pointers to non-zero-terminated arrays",sizeof(char),40U);_T6F.f1= _T70;});_T31= _T6F;}{struct Cyc_Warn_String_Warn_Warg_struct _T6F=_T31;void*_T70[2];_T70[0]= & _T6E;_T70[1]= & _T6F;_T32= loc;_T33= _tag_fat(_T70,sizeof(void*),2);Cyc_Warn_err2(_T32,_T33);}}goto _TLCC;_TLCB: _TLCC: goto _LLE;}_TLC4:{struct Cyc_Warn_String_Warn_Warg_struct _T6E;_T6E.tag= 0;
# 354
_T6E.f1= s;_T34= _T6E;}{struct Cyc_Warn_String_Warn_Warg_struct _T6E=_T34;{struct Cyc_Warn_String_Warn_Warg_struct _T6F;_T6F.tag= 0;({__typeof__(_tag_fat(" pointers",sizeof(char),10U))_T70=_tag_fat(" pointers",sizeof(char),10U);_T6F.f1= _T70;});_T35= _T6F;}{struct Cyc_Warn_String_Warn_Warg_struct _T6F=_T35;void*_T70[2];_T70[0]= & _T6E;_T70[1]= & _T6F;_T36= loc;_T37= _tag_fat(_T70,sizeof(void*),2);Cyc_Warn_err2(_T36,_T37);}}_LLE:;}{struct Cyc_List_List*_T6A=_cycalloc(sizeof(struct Cyc_List_List));_T39= i;
# 356
_T6A->hd= (void*)_T39;_T3A= init_params;_T6A->tl= _T3A.f0;_T38= (struct Cyc_List_List*)_T6A;}init_params.f0= _T38;goto _LL5;}}case 22:{struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_T6A=(struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*)_T68;_T69= _T6A->f1;}{int i=_T69;_T3B= loc;_T3C= i;_T3D= nargs;_T3E= atts;_T3F= _T3E->hd;_T40= 
# 359
Cyc_Atts_fnTypeAttsRangeOK(_T3B,_T3C,_T3D,_T3F);if(_T40)goto _TLCD;else{goto _TLCF;}
_TLCF: goto _LL5;_TLCD:
 Cyc_Atts_fnTypeAttsOverlap(loc,i,nolive_unique_params,init_params);_T41= args;_T42= i - 1;_T43= Cyc_List_nth(_T41,_T42);{
# 363
struct _tuple8*_T6A=(struct _tuple8*)_T43;void*_T6B;{struct _tuple8 _T6C=*_T6A;_T6B= _T6C.f2;}{void*t=_T6B;_T44= aqb;_T45= t;_T46= (intptr_t)0;_T47= 
Cyc_Tcutil_is_noalias_pointer(_T44,_T45,_T46);if(_T47)goto _TLD0;else{goto _TLD2;}
_TLD2:{struct Cyc_Warn_String_Warn_Warg_struct _T6C;_T6C.tag= 0;({__typeof__(_tag_fat("noliveunique allowed only on unique pointers",sizeof(char),45U))_T6D=_tag_fat("noliveunique allowed only on unique pointers",sizeof(char),45U);_T6C.f1= _T6D;});_T48= _T6C;}{struct Cyc_Warn_String_Warn_Warg_struct _T6C=_T48;void*_T6D[1];_T6D[0]= & _T6C;_T49= loc;_T4A= _tag_fat(_T6D,sizeof(void*),1);Cyc_Warn_err2(_T49,_T4A);}goto _TLD1;_TLD0: _TLD1:{struct Cyc_List_List*_T6C=_cycalloc(sizeof(struct Cyc_List_List));_T4C= i;
_T6C->hd= (void*)_T4C;_T4D= nolive_unique_params;_T6C->tl= _T4D.f0;_T4B= (struct Cyc_List_List*)_T6C;}nolive_unique_params.f0= _T4B;goto _LL5;}}}case 23:{struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*_T6A=(struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*)_T68;_T69= _T6A->f1;}{int i=_T69;_T4E= loc;_T4F= i;_T50= nargs;_T51= atts;_T52= _T51->hd;_T53= 
# 369
Cyc_Atts_fnTypeAttsRangeOK(_T4E,_T4F,_T50,_T52);if(_T53)goto _TLD3;else{goto _TLD5;}
_TLD5: goto _LL5;_TLD3:
 Cyc_Atts_fnTypeAttsOverlap(loc,i,consume_params,init_params);_T54= args;_T55= i - 1;_T56= Cyc_List_nth(_T54,_T55);{
# 373
struct _tuple8*_T6A=(struct _tuple8*)_T56;void*_T6B;{struct _tuple8 _T6C=*_T6A;_T6B= _T6C.f2;}{void*t=_T6B;_T57= aqb;_T58= t;_T59= (intptr_t)0;_T5A= 
Cyc_Tcutil_is_noalias_pointer(_T57,_T58,_T59);if(_T5A)goto _TLD6;else{goto _TLD8;}
_TLD8:{struct Cyc_Warn_String_Warn_Warg_struct _T6C;_T6C.tag= 0;({__typeof__(_tag_fat("consume allowed only on unique pointers",sizeof(char),40U))_T6D=_tag_fat("consume allowed only on unique pointers",sizeof(char),40U);_T6C.f1= _T6D;});_T5B= _T6C;}{struct Cyc_Warn_String_Warn_Warg_struct _T6C=_T5B;void*_T6D[1];_T6D[0]= & _T6C;_T5C= loc;_T5D= _tag_fat(_T6D,sizeof(void*),1);Cyc_Warn_err2(_T5C,_T5D);}goto _TLD7;_TLD6: _TLD7:{struct Cyc_List_List*_T6C=_cycalloc(sizeof(struct Cyc_List_List));_T5F= i;
_T6C->hd= (void*)_T5F;_T60= consume_params;_T6C->tl= _T60.f0;_T5E= (struct Cyc_List_List*)_T6C;}consume_params.f0= _T5E;goto _LL5;}}}default: goto _LL5;}_LL5:;}_T61= atts;
# 336
atts= _T61->tl;goto _TLBF;_TLBE: goto _LL0;}_TLBA:{struct Cyc_Warn_String_Warn_Warg_struct _T68;_T68.tag= 0;
# 384
({__typeof__(_tag_fat("fnTypeAttsOK: not a function type",sizeof(char),34U))_T69=_tag_fat("fnTypeAttsOK: not a function type",sizeof(char),34U);_T68.f1= _T69;});_T62= _T68;}{struct Cyc_Warn_String_Warn_Warg_struct _T68=_T62;void*_T69[1];_T69[0]= & _T68;_T63= _tag_fat(_T69,sizeof(void*),1);Cyc_Warn_impos2(_T63);}_LL0:;}}}}
# 389
intptr_t Cyc_Atts_sub_attributes(struct Cyc_List_List*a1,struct Cyc_List_List*a2){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;const struct _CycFn*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;intptr_t _T7;intptr_t _T8;struct Cyc_List_List*_T9;const struct _CycFn*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List*_TD;intptr_t _TE;struct Cyc_List_List*_TF;int*_T10;int _T11;intptr_t _T12;struct Cyc_List_List*_T13;intptr_t _T14;{
struct Cyc_List_List*t=a1;_TLDC: if(t!=0)goto _TLDA;else{goto _TLDB;}
_TLDA: _T0= t;{void*_T15=_T0->hd;_T1= (int*)_T15;_T2= *_T1;switch(_T2){case 24: goto _LL4;case 4: _LL4: goto _LL6;case 21: _LL6: goto _TLD9;default: _T3= & Cyc_Atts_equal_att__fn;_T4= t;_T5= _T4->hd;_T6= a2;_T7= 
# 397
Cyc_List_exists_c(_T3,_T5,_T6);if(_T7)goto _TLDE;else{goto _TLE0;}
_TLE0: _T8= (intptr_t)0;return _T8;_TLDE:;};}_TLD9: _T9= t;
# 390
t= _T9->tl;goto _TLDC;_TLDB:;}
# 401
_TLE4: if(a2!=0)goto _TLE2;else{goto _TLE3;}
_TLE2: _TA= & Cyc_Atts_equal_att__fn;_TB= a2;_TC= _TB->hd;_TD= a1;_TE= Cyc_List_exists_c(_TA,_TC,_TD);if(_TE)goto _TLE5;else{goto _TLE7;}
_TLE7: _TF= a2;{void*_T15=_TF->hd;_T10= (int*)_T15;_T11= *_T10;if(_T11!=23)goto _TLE8;goto _LL9;_TLE8: _T12= (intptr_t)0;
# 407
return _T12;_LL9:;}goto _TLE6;_TLE5: _TLE6: _T13= a2;
# 401
a2= _T13->tl;goto _TLE4;_TLE3: _T14= (intptr_t)1;
# 410
return _T14;}
# 413
static int Cyc_Atts_attribute_case_number(void*att){void*_T0;int*_T1;unsigned _T2;_T0= att;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0:
# 416
 return 0;case 1:
# 418
 return 1;case 2:
# 420
 return 2;case 3:
# 422
 return 3;case 4:
# 424
 return 4;case 5:
# 426
 return 5;case 6:
# 428
 return 6;case 7:
# 430
 return 7;case 8:
# 432
 return 8;case 9:
# 434
 return 9;case 10:
# 436
 return 10;case 11:
# 438
 return 11;case 12:
# 440
 return 12;case 13:
# 442
 return 13;case 14:
# 444
 return 14;case 15:
# 446
 return 15;case 16:
# 448
 return 16;case 17:
# 450
 return 17;case 18:
# 452
 return 18;case 19:
# 454
 return 19;case 20:
# 456
 return 20;case 21:
# 458
 return 21;case 22:
# 460
 return 22;case 23:
# 462
 return 23;case 24:
# 464
 return 24;case 25:
# 466
 return 25;case 26:
# 468
 return 26;case 27:
# 470
 return 27;case 28:
# 472
 return 28;case 29:
# 474
 return 29;case 30:
# 476
 return 30;case 31:
# 478
 return 31;case 32:
# 480
 return 32;case 33:
# 482
 return 33;case 34:
# 484
 return 34;case 35:
# 486
 return 35;case 36:
# 488
 return 36;case 37:
# 490
 return 37;case 38:
# 492
 return 38;case 39:
# 494
 return 39;case 40:
# 496
 return 40;case 41:
# 498
 return 41;case 42:
# 500
 return 42;default:
# 502
 return 43;};}struct _tuple15{void*f0;void*f1;};extern int Cyc_Core_intptrcmp(intptr_t,intptr_t);int  __attribute__((weak )) Cyc_Core_intptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Core_intptrcmp((intptr_t)((long)a0),(intptr_t)((long)a1));}const struct _CycFn Cyc_Core_intptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_intptrcmp__entry,(void(*)(void))Cyc_Core_intptrcmp};
# 506
int Cyc_Atts_attribute_cmp(void*att1,void*att2){struct _tuple15 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;void*_T9;int*_TA;int _TB;void*_TC;void*_TD;int _TE;void*_TF;int*_T10;int _T11;void*_T12;void*_T13;int _T14;int _T15;void*_T16;int*_T17;int _T18;void*_T19;void*_T1A;int _T1B;void*_T1C;int*_T1D;int _T1E;void*_T1F;void*_T20;const struct _CycFn*_T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;int _T24;void*_T25;int*_T26;int _T27;void*_T28;void*_T29;enum Cyc_Absyn_Format_Type _T2A;unsigned _T2B;int _T2C;enum Cyc_Absyn_Format_Type _T2D;unsigned _T2E;int _T2F;int _T30;int _T31;int _T32;int _T33;int _T34;int _T35;{struct _tuple15 _T36;
_T36.f0= att1;_T36.f1= att2;_T0= _T36;}{struct _tuple15 _T36=_T0;int _T37;int _T38;enum Cyc_Absyn_Format_Type _T39;enum Cyc_Absyn_Format_Type _T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;struct Cyc_Absyn_Exp*_T3F;struct Cyc_Absyn_Exp*_T40;int _T41;int _T42;_T1= _T36.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= _T36.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TLEC;_T7= _T36.f0;{struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*_T43=(struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*)_T7;_T42= _T43->f1;}_T8= _T36.f1;{struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*_T43=(struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*)_T8;_T41= _T43->f1;}{int i1=_T42;int i2=_T41;_T42= i1;_T41= i2;goto _LL4;}_TLEC: goto _LLD;case 21: _T9= _T36.f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=21)goto _TLEE;_TC= _T36.f0;{struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_T43=(struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*)_TC;_T42= _T43->f1;}_TD= _T36.f1;{struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_T43=(struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*)_TD;_T41= _T43->f1;}_LL4:{int i1=_T42;int i2=_T41;_TE= 
# 511
Cyc_Core_intcmp(i1,i2);return _TE;}_TLEE: goto _LLD;case 7: _TF= _T36.f1;_T10= (int*)_TF;_T11= *_T10;if(_T11!=7)goto _TLF0;_T12= _T36.f0;{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T43=(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T12;_T40= _T43->f1;}_T13= _T36.f1;{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T43=(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T13;_T3F= _T43->f1;}{struct Cyc_Absyn_Exp*e1=_T40;struct Cyc_Absyn_Exp*e2=_T3F;
# 513
if(e1!=e2)goto _TLF2;
return 0;_TLF2:
 if(e1!=0)goto _TLF4;_T14= - 1;
return _T14;_TLF4:
 if(e2!=0)goto _TLF6;
return 1;_TLF6: _T15= 
Cyc_Evexp_exp_cmp(e1,e2);return _T15;}_TLF0: goto _LLD;case 9: _T16= _T36.f1;_T17= (int*)_T16;_T18= *_T17;if(_T18!=9)goto _TLF8;_T19= _T36.f0;{struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*_T43=(struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*)_T19;_T3E= _T43->f1;}_T1A= _T36.f1;{struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*_T43=(struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*)_T1A;_T3D= _T43->f1;}{struct _fat_ptr s1=_T3E;struct _fat_ptr s2=_T3D;_T1B= 
# 521
Cyc_strcmp(s1,s2);return _T1B;}_TLF8: goto _LLD;case 40: _T1C= _T36.f1;_T1D= (int*)_T1C;_T1E= *_T1D;if(_T1E!=40)goto _TLFA;_T1F= _T36.f0;{struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_T43=(struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*)_T1F;_T3C= _T43->f1;}_T20= _T36.f1;{struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_T43=(struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*)_T20;_T3B= _T43->f1;}{struct Cyc_List_List*l1=_T3C;struct Cyc_List_List*l2=_T3B;_T21= & Cyc_Core_intptrcmp__fn;_T22= l1;_T23= l2;_T24= 
# 523
Cyc_List_list_cmp(_T21,_T22,_T23);return _T24;}_TLFA: goto _LLD;case 20: _T25= _T36.f1;_T26= (int*)_T25;_T27= *_T26;if(_T27!=20)goto _TLFC;_T28= _T36.f0;{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T43=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T28;_T3A= _T43->f1;_T42= _T43->f2;_T41= _T43->f3;}_T29= _T36.f1;{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T43=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T29;_T39= _T43->f1;_T38= _T43->f2;_T37= _T43->f3;}{enum Cyc_Absyn_Format_Type ft1=_T3A;int i1=_T42;int j1=_T41;enum Cyc_Absyn_Format_Type ft2=_T39;int i2=_T38;int j2=_T37;_T2A= ft1;_T2B= (unsigned)_T2A;_T2C= (int)_T2B;_T2D= ft2;_T2E= (unsigned)_T2D;_T2F= (int)_T2E;{
# 525
int ftc=Cyc_Core_intcmp(_T2C,_T2F);
if(ftc==0)goto _TLFE;_T30= ftc;
return _T30;_TLFE: {
int ic=Cyc_Core_intcmp(i1,i2);
if(ic==0)goto _TL100;_T31= ic;
return _T31;_TL100: _T32= 
Cyc_Core_intcmp(j1,j2);return _T32;}}}_TLFC: goto _LLD;default: _LLD: _T33= 
# 534
Cyc_Atts_attribute_case_number(att1);_T34= Cyc_Atts_attribute_case_number(att2);_T35= Cyc_Core_intcmp(_T33,_T34);return _T35;};}}
# 538
intptr_t Cyc_Atts_equal_att(void*a1,void*a2){int _T0;int _T1;intptr_t _T2;_T0= Cyc_Atts_attribute_cmp(a1,a2);_T1= _T0==0;_T2= (intptr_t)_T1;return _T2;}
# 541
intptr_t Cyc_Atts_fntype_att(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;intptr_t _T4;intptr_t _T5;int _T6;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= a;{struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*_T7=(struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*)_T3;_T6= _T7->f1;}{int i=_T6;goto _LL4;}case 3: _LL4: goto _LL6;case 1: _LL6: goto _LL8;case 2: _LL8: goto _LLA;case 4: _LLA: goto _LLC;case 24: _LLC: goto _LLE;case 27: _LLE: goto _LL10;case 28: _LL10: goto _LL12;case 20: _LL12: goto _LL14;case 5: _LL14: goto _LL16;case 6: _LL16: goto _LL18;case 22: _LL18: goto _LL1A;case 21: _LL1A: goto _LL1C;case 23: _LL1C: goto _LL1E;case 29: _LL1E: goto _LL20;case 30: _LL20: goto _LL22;case 31: _LL22: goto _LL24;case 32: _LL24: goto _LL26;case 34: _LL26: goto _LL28;case 40: _LL28: goto _LL2A;case 42: _LL2A: goto _LL2C;case 43: _LL2C: _T4= (intptr_t)1;
# 565
return _T4;default: _T5= (intptr_t)0;
# 567
return _T5;};}
# 571
void Cyc_Atts_check_fndecl_atts(uintptr_t loc,struct Cyc_List_List*atts,intptr_t is_defn){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Attribute_Warn_Warg_struct _T4;struct Cyc_List_List*_T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;uintptr_t _T7;struct _fat_ptr _T8;intptr_t _T9;struct Cyc_List_List*_TA;void*_TB;intptr_t _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct _fat_ptr _TE;struct Cyc_List_List*_TF;
_TL106: if(atts!=0)goto _TL104;else{goto _TL105;}
_TL104: _T0= atts;{void*_T10=_T0->hd;_T1= (int*)_T10;_T2= *_T1;switch(_T2){case 7: goto _LL4;case 8: _LL4:{struct Cyc_Warn_String_Warn_Warg_struct _T11;_T11.tag= 0;
# 576
({__typeof__(_tag_fat("bad attribute ",sizeof(char),15U))_T12=_tag_fat("bad attribute ",sizeof(char),15U);_T11.f1= _T12;});_T3= _T11;}{struct Cyc_Warn_String_Warn_Warg_struct _T11=_T3;{struct Cyc_Warn_Attribute_Warn_Warg_struct _T12;_T12.tag= 10;_T5= atts;_T12.f1= _T5->hd;_T4= _T12;}{struct Cyc_Warn_Attribute_Warn_Warg_struct _T12=_T4;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;({__typeof__(_tag_fat(" in function declaration",sizeof(char),25U))_T14=_tag_fat(" in function declaration",sizeof(char),25U);_T13.f1= _T14;});_T6= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_T6;void*_T14[3];_T14[0]= & _T11;_T14[1]= & _T12;_T14[2]= & _T13;_T7= loc;_T8= _tag_fat(_T14,sizeof(void*),3);Cyc_Warn_err2(_T7,_T8);}}}
return;default: _T9= is_defn;
# 579
if(_T9)goto _TL108;else{goto _TL10A;}_TL10A: _TA= atts;_TB= _TA->hd;_TC= Cyc_Atts_fntype_att(_TB);if(!_TC)goto _TL108;{struct Cyc_Warn_String_Warn_Warg_struct _T11;_T11.tag= 0;
({__typeof__(_tag_fat("function-type att in function variable declaration",sizeof(char),51U))_T12=_tag_fat("function-type att in function variable declaration",sizeof(char),51U);_T11.f1= _T12;});_TD= _T11;}{struct Cyc_Warn_String_Warn_Warg_struct _T11=_TD;void*_T12[1];_T12[0]= & _T11;_TE= _tag_fat(_T12,sizeof(void*),1);Cyc_Warn_impos2(_TE);}goto _TL109;_TL108: _TL109:;};}_TF= atts;
# 572
atts= _TF->tl;goto _TL106;_TL105:;}
# 585
void Cyc_Atts_check_variable_atts(uintptr_t loc,struct Cyc_Absyn_Vardecl*vd,struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Attribute_Warn_Warg_struct _T4;struct Cyc_List_List*_T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct Cyc_Warn_Vardecl_Warn_Warg_struct _T7;uintptr_t _T8;struct _fat_ptr _T9;struct Cyc_List_List*_TA;
_TL10E: if(atts!=0)goto _TL10C;else{goto _TL10D;}
_TL10C: _T0= atts;{void*_TB=_T0->hd;_T1= (int*)_TB;_T2= *_T1;switch(_T2){case 7: goto _LL4;case 9: _LL4: goto _LL6;case 10: _LL6: goto _LL8;case 11: _LL8: goto _LLA;case 12: _LLA: goto _LLC;case 13: _LLC: goto _LLE;case 14: _LLE: goto _LL10;case 15: _LL10: goto _TL10B;default:{struct Cyc_Warn_String_Warn_Warg_struct _TC;_TC.tag= 0;
# 603
({__typeof__(_tag_fat("bad attribute ",sizeof(char),15U))_TD=_tag_fat("bad attribute ",sizeof(char),15U);_TC.f1= _TD;});_T3= _TC;}{struct Cyc_Warn_String_Warn_Warg_struct _TC=_T3;{struct Cyc_Warn_Attribute_Warn_Warg_struct _TD;_TD.tag= 10;_T5= atts;_TD.f1= _T5->hd;_T4= _TD;}{struct Cyc_Warn_Attribute_Warn_Warg_struct _TD=_T4;{struct Cyc_Warn_String_Warn_Warg_struct _TE;_TE.tag= 0;({__typeof__(_tag_fat(" for variable ",sizeof(char),15U))_TF=_tag_fat(" for variable ",sizeof(char),15U);_TE.f1= _TF;});_T6= _TE;}{struct Cyc_Warn_String_Warn_Warg_struct _TE=_T6;{struct Cyc_Warn_Vardecl_Warn_Warg_struct _TF;_TF.tag= 11;_TF.f1= vd;_T7= _TF;}{struct Cyc_Warn_Vardecl_Warn_Warg_struct _TF=_T7;void*_T10[4];_T10[0]= & _TC;_T10[1]= & _TD;_T10[2]= & _TE;_T10[3]= & _TF;_T8= loc;_T9= _tag_fat(_T10,sizeof(void*),4);Cyc_Warn_err2(_T8,_T9);}}}}};}_TL10B: _TA= atts;
# 586
atts= _TA->tl;goto _TL10E;_TL10D:;}
# 607
void Cyc_Atts_check_field_atts(uintptr_t loc,struct _fat_ptr*fn,struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Attribute_Warn_Warg_struct _T4;struct Cyc_List_List*_T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct _fat_ptr*_T8;uintptr_t _T9;struct _fat_ptr _TA;struct Cyc_List_List*_TB;
_TL113: if(atts!=0)goto _TL111;else{goto _TL112;}
_TL111: _T0= atts;{void*_TC=_T0->hd;_T1= (int*)_TC;_T2= *_T1;switch(_T2){case 8: goto _LL4;case 7: _LL4: goto _TL110;default:{struct Cyc_Warn_String_Warn_Warg_struct _TD;_TD.tag= 0;
# 614
({__typeof__(_tag_fat("bad attribute ",sizeof(char),15U))_TE=_tag_fat("bad attribute ",sizeof(char),15U);_TD.f1= _TE;});_T3= _TD;}{struct Cyc_Warn_String_Warn_Warg_struct _TD=_T3;{struct Cyc_Warn_Attribute_Warn_Warg_struct _TE;_TE.tag= 10;_T5= atts;_TE.f1= _T5->hd;_T4= _TE;}{struct Cyc_Warn_Attribute_Warn_Warg_struct _TE=_T4;{struct Cyc_Warn_String_Warn_Warg_struct _TF;_TF.tag= 0;({__typeof__(_tag_fat(" on ",sizeof(char),5U))_T10=_tag_fat(" on ",sizeof(char),5U);_TF.f1= _T10;});_T6= _TF;}{struct Cyc_Warn_String_Warn_Warg_struct _TF=_T6;{struct Cyc_Warn_String_Warn_Warg_struct _T10;_T10.tag= 0;_T8= fn;_T10.f1= *_T8;_T7= _T10;}{struct Cyc_Warn_String_Warn_Warg_struct _T10=_T7;void*_T11[4];_T11[0]= & _TD;_T11[1]= & _TE;_T11[2]= & _TF;_T11[3]= & _T10;_T9= loc;_TA= _tag_fat(_T11,sizeof(void*),4);Cyc_Warn_err2(_T9,_TA);}}}}};}_TL110: _TB= atts;
# 608
atts= _TB->tl;goto _TL113;_TL112:;}
# 619
struct Cyc_List_List*Cyc_Atts_merge_attributes(struct Cyc_List_List*a1,struct Cyc_List_List*a2){const struct _CycFn*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_List_List*_T3;intptr_t _T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;
struct Cyc_List_List*x=0;{
# 622
struct Cyc_List_List*a=a1;_TL118: if(a!=0)goto _TL116;else{goto _TL117;}
_TL116: _T0= & Cyc_Atts_equal_att__fn;_T1= a;_T2= _T1->hd;_T3= a2;_T4= Cyc_List_exists_c(_T0,_T2,_T3);if(_T4)goto _TL119;else{goto _TL11B;}
_TL11B:{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));_T6= a;_TB->hd= _T6->hd;_TB->tl= x;_T5= (struct Cyc_List_List*)_TB;}x= _T5;goto _TL11A;_TL119: _TL11A: _T7= a;
# 622
a= _T7->tl;goto _TL118;_TL117:;}_T8= x;_T9= 
# 625
Cyc_List_copy(a2);_TA= Cyc_List_append(_T8,_T9);return _TA;}
# 628
struct Cyc_List_List*Cyc_Atts_atts2c(struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;
# 631
struct Cyc_List_List*ans=0;
# 633
_TL11F: if(atts!=0)goto _TL11D;else{goto _TL11E;}
_TL11D: _T0= atts;{void*_T7=_T0->hd;_T1= (int*)_T7;_T2= *_T1;switch(_T2){case 4: goto _LL4;case 5: _LL4: goto _LL6;case 6: _LL6: goto _LL8;case 30: _LL8: goto _LLA;case 20: _LLA: goto _TL11C;case 23: goto _TL11C;case 22: goto _TL11C;case 21: goto _TL11C;case 29: goto _TL11C;default:{struct Cyc_List_List*_T8=_cycalloc(sizeof(struct Cyc_List_List));_T4= atts;
# 650
_T8->hd= _T4->hd;_T8->tl= ans;_T3= (struct Cyc_List_List*)_T8;}ans= _T3;goto _LL0;}_LL0:;}_TL11C: _T5= atts;
# 633
atts= _T5->tl;goto _TL11F;_TL11E: _T6= 
# 653
Cyc_List_imp_rev(ans);return _T6;}
