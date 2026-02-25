/* IDA 批量导出的所有函数伪代码 */
/* 生成时间：2026-02-19 10:46:44 */

==================================================
// 函数名：sub_180001000 | 地址：0x180001000-0x18000103C
int sub_180001000()
{
  `eh vector constructor iterator'(
    &unk_180025380,
    0x50ui64,
    2ui64,
    sub_180001EB0,
    (void (__stdcall *)(void *))Mtx_destroy_in_situ);
  return atexit(sub_180019170);
}


==================================================
// 函数名：sub_180001040 | 地址：0x180001040-0x180001085
int sub_180001040()
{
  *(_QWORD *)&qword_180025420 = 0i64;
  qword_180025428 = 0i64;
  sub_18000C520();
  *(_QWORD *)&qword_180025420 = 0i64;
  qword_180025428 = 0i64;
  *(_QWORD *)&qword_180025420 = sub_18000BA00();
  return atexit(sub_180019190);
}


==================================================
// 函数名：sub_180001090 | 地址：0x180001090-0x18000109C
int sub_180001090()
{
  return atexit((void (__cdecl *)())sub_1800191D0);
}


==================================================
// 函数名：sub_1800010A0 | 地址：0x1800010A0-0x1800010AC
int sub_1800010A0()
{
  return atexit((void (__cdecl *)())sub_1800191E0);
}


==================================================
// 函数名：sub_1800010B0 | 地址：0x1800010B0-0x1800010BC
int sub_1800010B0()
{
  return atexit((void (__cdecl *)())sub_180019250);
}


==================================================
// 函数名：sub_1800010C0 | 地址：0x1800010C0-0x1800010CC
int sub_1800010C0()
{
  return atexit((void (__cdecl *)())sub_180019240);
}


==================================================
// 函数名：sub_1800010D0 | 地址：0x1800010D0-0x1800010DC
int sub_1800010D0()
{
  return atexit((void (__cdecl *)())sub_180019230);
}


==================================================
// 函数名：sub_1800010E0 | 地址：0x1800010E0-0x1800010EC
int sub_1800010E0()
{
  return atexit((void (__cdecl *)())sub_180019220);
}


==================================================
// 函数名：sub_1800010F0 | 地址：0x1800010F0-0x1800010FC
int sub_1800010F0()
{
  return atexit((void (__cdecl *)())sub_180019210);
}


==================================================
// 函数名：sub_180001100 | 地址：0x180001100-0x18000110C
int sub_180001100()
{
  return atexit((void (__cdecl *)())sub_180019200);
}


==================================================
// 函数名：sub_180001110 | 地址：0x180001110-0x18000111C
int sub_180001110()
{
  return atexit((void (__cdecl *)())sub_1800191F0);
}


==================================================
// 函数名：sub_180001120 | 地址：0x180001120-0x180001173
int sub_180001120()
{
  sub_1800016B0(&qword_180025430);
  qword_180025448 = 15i64;
  qword_180025440 = 0i64;
  LOBYTE(qword_180025430) = 0;
  sub_18000A370(&qword_180025430, (void *)Src, 0i64);
  return atexit(sub_180019260);
}


==================================================
// 函数名：sub_180001180 | 地址：0x180001180-0x1800011D3
int sub_180001180()
{
  sub_1800016B0(&Buf2);
  qword_180025468 = 15i64;
  qword_180025460 = 0i64;
  LOBYTE(Buf2) = 0;
  sub_18000A370(&Buf2, (void *)Src, 0i64);
  return atexit(sub_180019300);
}


==================================================
// 函数名：sub_1800011D4 | 地址：0x1800011D4-0x1800011E0
int sub_1800011D4()
{
  return atexit((void (__cdecl *)())unknown_libname_10);
}


==================================================
// 函数名：sub_1800011E0 | 地址：0x1800011E0-0x180001200
int sub_1800011E0()
{
  sub_18001731C(&unk_1800252F0);
  return atexit(sub_1800193C0);
}


==================================================
// 函数名：sub_180001200 | 地址：0x180001200-0x18000120C
int sub_180001200()
{
  return atexit(sub_1800193D0);
}


==================================================
// 函数名：DllMain | 地址：0x180001210-0x180001216
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return 1;
}


==================================================
// 函数名：sub_180001220 | 地址：0x180001220-0x180001256
_QWORD *__fastcall sub_180001220(_QWORD *a1, __int64 a2)
{
  *a1 = &std::exception::`vftable';
  a1[1] = 0i64;
  a1[2] = 0i64;
  __std_exception_copy(a2 + 8);
  return a1;
}


==================================================
// 函数名：sub_180001260 | 地址：0x180001260-0x180001273
const char *__fastcall sub_180001260(__int64 a1)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *(_QWORD *)(a1 + 8) )
    return *(const char **)(a1 + 8);
  return result;
}


==================================================
// 函数名：sub_180001280 | 地址：0x180001280-0x1800012C3
char *__fastcall sub_180001280(char *Block, char a2)
{
  *(_QWORD *)Block = &std::exception::`vftable';
  __std_exception_destroy(Block + 8);
  if ( (a2 & 1) != 0 )
    j_j_free(Block);
  return Block;
}


==================================================
// 函数名：_guard_check_icall_nop | 地址：0x1800012D0-0x1800012D3
void guard_check_icall_nop()
{
  ;
}


==================================================
// 函数名：sub_180001300 | 地址：0x180001300-0x180001336
void __fastcall sub_180001300(__int64 a1)
{
  __int64 v1; // rcx
  void (__fastcall ***v2)(_QWORD, __int64); // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    v2 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16i64))(v1);
    if ( v2 )
      (**v2)(v2, 1i64);
  }
}


==================================================
// 函数名：InitializeCriticalSectionEx | 地址：0x180001340-0x180001347
// attributes: thunk
BOOL __stdcall InitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount, DWORD Flags)
{
  return __imp_InitializeCriticalSectionEx(lpCriticalSection, dwSpinCount, Flags);
}


==================================================
// 函数名：sub_180001350 | 地址：0x180001350-0x180001360
LPVOID __fastcall sub_180001350(__int64 a1, SIZE_T a2)
{
  return HeapAlloc(*(HANDLE *)(a1 + 8), 0, a2);
}


==================================================
// 函数名：sub_180001360 | 地址：0x180001360-0x180001376
BOOL __fastcall sub_180001360(__int64 a1, void *a2)
{
  BOOL result; // eax

  if ( a2 )
    return HeapFree(*(HANDLE *)(a1 + 8), 0, a2);
  return result;
}


==================================================
// 函数名：sub_180001380 | 地址：0x180001380-0x1800013BF
LPVOID __fastcall sub_180001380(HANDLE *a1, void *a2, SIZE_T a3)
{
  if ( !a2 )
    return (LPVOID)(*(__int64 (__fastcall **)(HANDLE *, SIZE_T))*a1)(a1, a3);
  if ( a3 )
    return HeapReAlloc(a1[1], 0, a2, a3);
  (*((void (__fastcall **)(HANDLE *))*a1 + 1))(a1);
  return 0i64;
}


==================================================
// 函数名：sub_1800013C0 | 地址：0x1800013C0-0x1800013D0
SIZE_T __fastcall sub_1800013C0(__int64 a1, const void *a2)
{
  return HeapSize(*(HANDLE *)(a1 + 8), 0, a2);
}


==================================================
// 函数名：sub_1800013D0 | 地址：0x1800013D0-0x18000141F
_BYTE *__fastcall sub_1800013D0(_BYTE *Block, char a2)
{
  bool v2; // zf
  void *v5; // rcx

  v2 = Block[16] == 0;
  *(_QWORD *)Block = &ATL::CWin32Heap::`vftable';
  if ( !v2 )
  {
    v5 = (void *)*((_QWORD *)Block + 1);
    if ( v5 )
      HeapDestroy(v5);
  }
  if ( (a2 & 1) != 0 )
    j_j_free(Block);
  return Block;
}


==================================================
// 函数名：sub_180001420 | 地址：0x180001420-0x180001555
__int64 *sub_180001420()
{
  _DWORD *v0; // rbx
  HANDLE ProcessHeap; // rax

  v0 = (_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex) + 4i64);
  if ( dword_1800254C0 > *v0 )
  {
    Init_thread_header(&dword_1800254C0);
    if ( dword_1800254C0 == -1 )
    {
      qword_1800254A8 = 0i64;
      qword_1800254B0 = 0i64;
      qword_1800254B8 = 0i64;
      ProcessHeap = GetProcessHeap();
      LOBYTE(qword_1800254B8) = 0;
      qword_1800254A8 = (__int64)&ATL::CWin32Heap::`vftable';
      qword_1800254B0 = (__int64)ProcessHeap;
      atexit(sub_180019140);
      Init_thread_footer(&dword_1800254C0);
    }
  }
  if ( dword_1800254A0 <= *v0 )
    return &qword_180025470;
  Init_thread_header(&dword_1800254A0);
  if ( dword_1800254A0 != -1 )
    return &qword_180025470;
  qword_180025490 = 2i64;
  qword_180025498 = 0i64;
  qword_180025470 = (__int64)&ATL::CAtlStringMgr::`vftable';
  qword_180025478 = (__int64)&qword_1800254A8;
  qword_180025488 = 0i64;
  qword_180025480 = (__int64)&qword_180025470;
  atexit(sub_180019130);
  Init_thread_footer(&dword_1800254A0);
  return &qword_180025470;
}


==================================================
// 函数名：sub_180001560 | 地址：0x180001560-0x1800015FF
__int64 __fastcall sub_180001560(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  signed int v5; // edx
  signed int v6; // ebx
  unsigned __int64 v7; // rcx

  if ( a2 < 0 || 0x7FFFFFFF - a2 < 1 )
    return 0i64;
  v5 = a2 + 1;
  v6 = (v5 + 7) & 0xFFFFFFF8;
  if ( v5 > v6 )
    return 0i64;
  if ( v6 )
  {
    if ( 0xFFFFFFFFFFFFFFFFui64 / v6 < a3 )
      return 0i64;
    v7 = a3 * (__int64)v6;
    if ( v7 > 0xFFFFFFFFFFFFFFE7ui64 )
      return 0i64;
  }
  else
  {
    v7 = 0i64;
  }
  result = (***(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 8))(*(_QWORD *)(a1 + 8), v7 + 24);
  if ( result )
  {
    *(_QWORD *)result = a1;
    *(_DWORD *)(result + 16) = 1;
    *(_DWORD *)(result + 12) = v6 - 1;
    *(_DWORD *)(result + 8) = 0;
    return result;
  }
  return 0i64;
}


==================================================
// 函数名：?Reset@EventWaitNode@details@Concurrency@@QEAA_NXZ | 地址：0x180001600-0x18000160B
__int64 __fastcall Concurrency::details::EventWaitNode::Reset(Concurrency::details::EventWaitNode *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 8i64))(*((_QWORD *)this + 1));
}


==================================================
// 函数名：sub_180001610 | 地址：0x180001610-0x180001698
__int64 __fastcall sub_180001610(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  int v7; // r8d
  unsigned int v8; // ebx
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx

  if ( a3 < 0 || 0x7FFFFFFF - a3 < 1 )
    return 0i64;
  v7 = a3 + 1;
  v8 = (v7 + 7) & 0xFFFFFFF8;
  if ( v7 > (int)v8 )
    return 0i64;
  v9 = v8 * (unsigned __int64)a4;
  if ( v9 > 0xFFFFFFFF )
    return 0i64;
  if ( (unsigned int)v9 > 0xFFFFFFE7 )
    return 0i64;
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 8) + 16i64))(
          *(_QWORD *)(a1 + 8),
          a2,
          (unsigned int)(v9 + 24));
  if ( !v10 )
    return 0i64;
  *(_DWORD *)(v10 + 12) = v8 - 1;
  return v10;
}


==================================================
// 函数名：sub_1800016A0 | 地址：0x1800016A0-0x1800016A9
__int64 __fastcall sub_1800016A0(__int64 a1)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
  return a1 + 16;
}


==================================================
// 函数名：sub_1800016B0 | 地址：0x1800016B0-0x1800016B4
__int64 __fastcall sub_1800016B0(__int64 a1)
{
  return a1;
}


==================================================
// 函数名：sub_1800016C0 | 地址：0x1800016C0-0x1800016EB
_QWORD *__fastcall sub_1800016C0(_QWORD *a1, char a2)
{
  *a1 = &ATL::CAtlStringMgr::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_free(a1);
  return a1;
}


==================================================
// 函数名：sub_1800016F0 | 地址：0x1800016F0-0x180001709
void __fastcall sub_1800016F0(cv::String *a1)
{
  cv::String::deallocate(a1);
}


==================================================
// 函数名：sub_180001710 | 地址：0x180001710-0x1800017D3
__int64 __fastcall sub_180001710(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 64) = a1 + 8;
  *(_QWORD *)(a1 + 72) = a1 + 80;
  *(_QWORD *)(a1 + 80) = 0i64;
  *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8i64) = 0i64;
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 20), 1u);
  if ( *(int *)(a2 + 4) > 2 )
  {
    *(_DWORD *)(a1 + 4) = 0;
    cv::Mat::copySize((cv::Mat *)a1, (const struct cv::Mat *)a2);
  }
  else
  {
    **(_QWORD **)(a1 + 72) = **(_QWORD **)(a2 + 72);
    *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8i64) = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 8i64);
  }
  return a1;
}


==================================================
// 函数名：sub_1800017E0 | 地址：0x1800017E0-0x18000190A
__int64 __fastcall sub_1800017E0(__int64 a1, int a2, int a3, __int64 a4, __int64 a5)
{
  int *v6; // rdi
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  const char *v11; // [rsp+20h] [rbp-38h]
  int v12; // [rsp+28h] [rbp-30h]
  __int64 v13[4]; // [rsp+38h] [rbp-20h] BYREF

  *(_DWORD *)a1 = 1124007952;
  *(_DWORD *)(a1 + 4) = 2;
  v6 = (int *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = a2;
  *(_DWORD *)(a1 + 12) = a3;
  *(_QWORD *)(a1 + 16) = a5;
  *(_QWORD *)(a1 + 24) = a5;
  *(_QWORD *)(a1 + 32) = 0i64;
  *(_QWORD *)(a1 + 40) = 0i64;
  *(_QWORD *)(a1 + 48) = 0i64;
  *(_QWORD *)(a1 + 56) = 0i64;
  *(_QWORD *)(a1 + 64) = a1 + 8;
  *(_QWORD *)(a1 + 72) = a1 + 80;
  *(_QWORD *)(a1 + 88) = 0i64;
  **(_QWORD **)(a1 + 72) = 0i64;
  if ( sub_180001BF0() && *(_QWORD *)(a1 + 16) == v7 )
  {
    v13[0] = v7;
    v13[1] = v7;
    qmemcpy(cv::String::allocate((cv::String *)v13, (unsigned int)(v7 + 25)), "total() == 0 || data != 0", 25);
    LODWORD(v11) = 501;
    cv::error(
      (cv *)0xFFFFFF29i64,
      (unsigned int)v13,
      (const struct cv::String *)"cv::Mat::Mat",
      "F:\\workspace\\GitRoom\\FibreEDF\\library\\opencv4\\include\\opencv2/core/mat.inl.hpp",
      v11,
      v12);
    cv::String::deallocate((cv::String *)v13);
  }
  v8 = 3i64 * *(int *)(a1 + 12);
  **(_QWORD **)(a1 + 72) = v8;
  *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8i64) = 3i64;
  v9 = *(_QWORD *)(a1 + 24) + v8 * *v6;
  *(_QWORD *)(a1 + 40) = v9;
  *(_QWORD *)(a1 + 32) = v9;
  cv::Mat::updateContinuityFlag((cv::Mat *)a1);
  return a1;
}


==================================================
// 函数名：sub_180001910 | 地址：0x180001910-0x18000199D
void __fastcall sub_180001910(__int64 a1, char *a2)
{
  __int64 v3; // rcx
  int v4; // ecx
  cv *v5; // rcx

  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 && _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 20), 0xFFFFFFFF) == 1 )
    cv::Mat::deallocate((cv::Mat *)a1);
  *(_QWORD *)(a1 + 56) = 0i64;
  *(_QWORD *)(a1 + 16) = 0i64;
  *(_QWORD *)(a1 + 40) = 0i64;
  *(_QWORD *)(a1 + 32) = 0i64;
  *(_QWORD *)(a1 + 24) = 0i64;
  v4 = 0;
  if ( *(int *)(a1 + 4) > 0 )
  {
    a2 = 0i64;
    do
    {
      *(_DWORD *)&a2[*(_QWORD *)(a1 + 64)] = 0;
      ++v4;
      a2 += 4;
    }
    while ( v4 < *(_DWORD *)(a1 + 4) );
  }
  v5 = *(cv **)(a1 + 72);
  if ( v5 != (cv *)(a1 + 80) )
    cv::fastFree(v5, a2);
}


==================================================
// 函数名：sub_1800019A0 | 地址：0x1800019A0-0x180001A5F
__int64 __fastcall sub_1800019A0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  bool v5; // cc
  int v6; // eax

  if ( a1 != a2 )
  {
    v4 = *(_QWORD *)(a2 + 56);
    if ( v4 )
      _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 20), 1u);
    sub_180001B20(a1);
    v5 = *(_DWORD *)(a1 + 4) <= 2;
    *(_DWORD *)a1 = *(_DWORD *)a2;
    if ( v5 && (v6 = *(_DWORD *)(a2 + 4), v6 <= 2) )
    {
      *(_DWORD *)(a1 + 4) = v6;
      *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
      *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
      **(_QWORD **)(a1 + 72) = **(_QWORD **)(a2 + 72);
      *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8i64) = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 8i64);
    }
    else
    {
      cv::Mat::copySize((cv::Mat *)a1, (const struct cv::Mat *)a2);
    }
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  }
  return a1;
}


==================================================
// 函数名：sub_180001A60 | 地址：0x180001A60-0x180001B12
_QWORD *__fastcall sub_180001A60(cv::Mat *a1, _QWORD *a2)
{
  int v5; // [rsp+30h] [rbp-28h] BYREF
  _QWORD *v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]

  memset(a2, 0, 0x60ui64);
  *a2 = 1124007936i64;
  *((_DWORD *)a2 + 2) = 0;
  *((_DWORD *)a2 + 3) = 0;
  a2[2] = 0i64;
  a2[3] = 0i64;
  a2[4] = 0i64;
  a2[5] = 0i64;
  a2[6] = 0i64;
  a2[7] = 0i64;
  a2[8] = a2 + 1;
  a2[9] = a2 + 10;
  a2[10] = 0i64;
  *(_QWORD *)(a2[9] + 8i64) = 0i64;
  v7 = 0i64;
  v5 = 33619968;
  v6 = a2;
  cv::Mat::copyTo(a1, (const struct cv::_OutputArray *)&v5);
  return a2;
}


==================================================
// 函数名：sub_180001B20 | 地址：0x180001B20-0x180001B8A
void __fastcall sub_180001B20(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ecx
  __int64 v4; // rdx

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 20), 0xFFFFFFFF) == 1 )
    cv::Mat::deallocate((cv::Mat *)a1);
  v3 = 0;
  *(_QWORD *)(a1 + 56) = 0i64;
  *(_QWORD *)(a1 + 16) = 0i64;
  *(_QWORD *)(a1 + 40) = 0i64;
  *(_QWORD *)(a1 + 32) = 0i64;
  *(_QWORD *)(a1 + 24) = 0i64;
  if ( *(int *)(a1 + 4) > 0 )
  {
    v4 = 0i64;
    do
    {
      v4 += 4i64;
      ++v3;
      *(_DWORD *)(v4 + *(_QWORD *)(a1 + 64) - 4) = 0;
    }
    while ( v3 < *(_DWORD *)(a1 + 4) );
  }
}


==================================================
// 函数名：sub_180001B90 | 地址：0x180001B90-0x180001BE1
bool __fastcall sub_180001B90(__int64 a1)
{
  int v1; // r9d
  __int64 v2; // rdx
  __int64 v3; // r8
  int *v4; // rcx
  __int64 v5; // rax

  if ( !*(_QWORD *)(a1 + 16) )
    return 1;
  v1 = *(_DWORD *)(a1 + 4);
  if ( v1 > 2 )
  {
    v2 = 1i64;
    v3 = *(int *)(a1 + 4);
    v4 = *(int **)(a1 + 64);
    do
    {
      v5 = *v4++;
      v2 *= v5;
      --v3;
    }
    while ( v3 );
  }
  else
  {
    v2 = *(int *)(a1 + 8) * (__int64)*(int *)(a1 + 12);
  }
  return !v2 || !v1;
}


==================================================
// 函数名：sub_180001BF0 | 地址：0x180001BF0-0x180001C32
__int64 __fastcall sub_180001BF0(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r8
  int *v3; // rdx
  __int64 v4; // rcx

  if ( *(int *)(a1 + 4) <= 2 )
    return *(int *)(a1 + 8) * (__int64)*(int *)(a1 + 12);
  result = 1i64;
  v2 = *(int *)(a1 + 4);
  v3 = *(int **)(a1 + 64);
  do
  {
    v4 = *v3++;
    result *= v4;
    --v2;
  }
  while ( v2 );
  return result;
}


==================================================
// 函数名：sub_180001C40 | 地址：0x180001C40-0x180001D56
__int64 __fastcall sub_180001C40(__int64 a1, __int64 a2)
{
  void *v4; // rdx
  _DWORD *v5; // rsi
  cv *v6; // rcx
  _QWORD *v7; // rax

  if ( a1 != a2 )
  {
    sub_180001B20(a1);
    v5 = (_DWORD *)(a2 + 8);
    v6 = *(cv **)(a1 + 72);
    *(_DWORD *)a1 = *(_DWORD *)a2;
    *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
    *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
    *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
    if ( v6 != (cv *)(a1 + 80) )
    {
      cv::fastFree(v6, v4);
      *(_QWORD *)(a1 + 72) = a1 + 80;
      *(_QWORD *)(a1 + 64) = a1 + 8;
    }
    v7 = *(_QWORD **)(a2 + 72);
    if ( *(int *)(a2 + 4) > 2 )
    {
      *(_QWORD *)(a1 + 72) = v7;
      *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
      *(_QWORD *)(a2 + 72) = a2 + 80;
      *(_QWORD *)(a2 + 64) = v5;
    }
    else
    {
      **(_QWORD **)(a1 + 72) = *v7;
      *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8i64) = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 8i64);
    }
    *(_QWORD *)a2 = 1124007936i64;
    *v5 = 0;
    *(_DWORD *)(a2 + 12) = 0;
    *(_QWORD *)(a2 + 16) = 0i64;
    *(_QWORD *)(a2 + 24) = 0i64;
    *(_QWORD *)(a2 + 32) = 0i64;
    *(_QWORD *)(a2 + 40) = 0i64;
    *(_QWORD *)(a2 + 48) = 0i64;
    *(_QWORD *)(a2 + 56) = 0i64;
  }
  return a1;
}


==================================================
// 函数名：sub_180001D60 | 地址：0x180001D60-0x180001E05
_QWORD *__fastcall sub_180001D60(_QWORD *a1, _QWORD *a2)
{
  memset(a2, 0, 0x60ui64);
  *a2 = 1124007936i64;
  *((_DWORD *)a2 + 2) = 0;
  *((_DWORD *)a2 + 3) = 0;
  a2[2] = 0i64;
  a2[3] = 0i64;
  a2[4] = 0i64;
  a2[5] = 0i64;
  a2[6] = 0i64;
  a2[7] = 0i64;
  a2[8] = a2 + 1;
  a2[9] = a2 + 10;
  a2[10] = 0i64;
  *(_QWORD *)(a2[9] + 8i64) = 0i64;
  (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD *, __int64, int, __int64))(*(_QWORD *)*a1 + 16i64))(
    *a1,
    a1,
    a2,
    0xFFFFFFFFi64,
    1,
    -2i64);
  return a2;
}


==================================================
// 函数名：sub_180001E10 | 地址：0x180001E10-0x180001E3B
_QWORD *__fastcall sub_180001E10(_QWORD *a1, char a2)
{
  *a1 = &cvflann::anyimpl::base_any_policy::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_free(a1);
  return a1;
}


==================================================
// 函数名：sub_180001E40 | 地址：0x180001E40-0x180001E4F
__int64 __fastcall sub_180001E40(__int64 a1, __int64 a2, unsigned int **a3)
{
  return std::ostream::operator<<(a2, **a3);
}


==================================================
// 函数名：sub_180001E50 | 地址：0x180001E50-0x180001E6F
__int64 __fastcall sub_180001E50(__int64 a1, __int64 a2, const char ***a3)
{
  const char *v4; // rdx

  v4 = Src;
  if ( **a3 )
    v4 = **a3;
  return sub_18000BB60(a2, v4);
}


==================================================
// 函数名：sub_180001E70 | 地址：0x180001E70-0x180001E9C
void __fastcall sub_180001E70(__int64 a1, char *a2)
{
  char *v3; // rdx
  char *v4; // rdx

  sub_180001910(a1 + 208, a2);
  sub_180001910(a1 + 112, v3);
  sub_180001910(a1 + 16, v4);
}


==================================================
// 函数名：sub_180001EA0 | 地址：0x180001EA0-0x180001EA5
// attributes: thunk
void __fastcall sub_180001EA0(__int64 a1, char *a2)
{
  sub_180001910(a1, a2);
}


==================================================
// 函数名：sub_180001EB0 | 地址：0x180001EB0-0x180001ECD
void __fastcall sub_180001EB0(struct _Mtx_internal_imp_t *a1)
{
  Mtx_init_in_situ(a1, 2);
}


==================================================
// 函数名：_Mtx_destroy_in_situ | 地址：0x180001ED0-0x180001ED7
// attributes: thunk
void __cdecl Mtx_destroy_in_situ(_Mtx_t a1)
{
  _Mtx_destroy_in_situ(a1);
}


==================================================
// 函数名：sub_180001EE0 | 地址：0x180001EE0-0x180002A7A
void __fastcall sub_180001EE0(__int64 a1, cv::Mat *a2, __int64 a3, int a4, __int64 a5)
{
  int v5; // ebx
  __int64 v9; // rax
  char *v10; // rdx
  char *v11; // rdx
  char *v12; // rdx
  __int64 v13; // rax
  char *v14; // rdx
  char *v15; // rdx
  char *v16; // rdx
  __int64 v17; // rax
  _QWORD *v18; // rax
  char *v19; // rdx
  char *v20; // rdx
  char *v21; // rdx
  char *v22; // rdx
  char *v23; // rdx
  char *v24; // rdx
  __int64 v25; // rax
  _QWORD *v26; // rax
  char *v27; // rdx
  char *v28; // rdx
  char *v29; // rdx
  char *v30; // rdx
  char *v31; // rdx
  char *v32; // rdx
  __int64 v33; // rax
  _QWORD *v34; // rax
  char *v35; // rdx
  char *v36; // rdx
  char *v37; // rdx
  char *v38; // rdx
  char *v39; // rdx
  char *v40; // rdx
  __int64 v41; // rax
  _QWORD *v42; // rax
  char *v43; // rdx
  char *v44; // rdx
  char *v45; // rdx
  char *v46; // rdx
  char *v47; // rdx
  char *v48; // rdx
  __int64 v49; // rax
  _QWORD *v50; // rax
  char *v51; // rdx
  char *v52; // rdx
  char *v53; // rdx
  char *v54; // rdx
  char *v55; // rdx
  char *v56; // rdx
  char *v57; // rdx
  char *v58; // rdx
  char *v59; // rdx
  char *v60; // rdx
  char *v61; // rdx
  char *v62; // rdx
  char *v63; // rdx
  char *v64; // rdx
  char *v65; // rdx
  char *v66; // rdx
  __int64 v67[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v68[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v69[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v70; // [rsp+78h] [rbp-90h] BYREF
  int *v71; // [rsp+80h] [rbp-88h]
  __int64 v72; // [rsp+88h] [rbp-80h]
  int v73; // [rsp+98h] [rbp-70h] BYREF
  int *v74; // [rsp+A0h] [rbp-68h]
  __int64 v75; // [rsp+A8h] [rbp-60h]
  __int64 v76; // [rsp+B8h] [rbp-50h]
  char v77[16]; // [rsp+C8h] [rbp-40h] BYREF
  char v78[96]; // [rsp+D8h] [rbp-30h] BYREF
  char v79[96]; // [rsp+138h] [rbp+30h] BYREF
  char v80[144]; // [rsp+198h] [rbp+90h] BYREF
  char v81[16]; // [rsp+228h] [rbp+120h] BYREF
  char v82[96]; // [rsp+238h] [rbp+130h] BYREF
  char v83[96]; // [rsp+298h] [rbp+190h] BYREF
  char v84[144]; // [rsp+2F8h] [rbp+1F0h] BYREF
  int v85; // [rsp+388h] [rbp+280h] BYREF
  __int64 v86; // [rsp+38Ch] [rbp+284h] BYREF
  int v87; // [rsp+394h] [rbp+28Ch]
  __int128 v88; // [rsp+398h] [rbp+290h]
  __int128 v89; // [rsp+3A8h] [rbp+2A0h]
  __int128 v90; // [rsp+3B8h] [rbp+2B0h]
  __int64 v91; // [rsp+3C8h] [rbp+2C0h]
  __int64 *v92; // [rsp+3D0h] [rbp+2C8h]
  __int64 v93[2]; // [rsp+3D8h] [rbp+2D0h] BYREF
  int v94; // [rsp+3E8h] [rbp+2E0h] BYREF
  __int64 v95; // [rsp+3ECh] [rbp+2E4h] BYREF
  int v96; // [rsp+3F4h] [rbp+2ECh]
  __int128 v97; // [rsp+3F8h] [rbp+2F0h]
  __int128 v98; // [rsp+408h] [rbp+300h]
  __int128 v99; // [rsp+418h] [rbp+310h]
  __int64 v100; // [rsp+428h] [rbp+320h]
  __int64 *v101; // [rsp+430h] [rbp+328h]
  __int64 v102[2]; // [rsp+438h] [rbp+330h] BYREF
  int v103; // [rsp+448h] [rbp+340h] BYREF
  __int64 v104; // [rsp+44Ch] [rbp+344h] BYREF
  int v105; // [rsp+454h] [rbp+34Ch]
  __int128 v106; // [rsp+458h] [rbp+350h]
  __int128 v107; // [rsp+468h] [rbp+360h]
  __int128 v108; // [rsp+478h] [rbp+370h]
  __int64 v109; // [rsp+488h] [rbp+380h]
  __int64 *v110; // [rsp+490h] [rbp+388h]
  __int64 v111[2]; // [rsp+498h] [rbp+390h] BYREF
  int v112; // [rsp+4A8h] [rbp+3A0h] BYREF
  __int64 v113; // [rsp+4ACh] [rbp+3A4h] BYREF
  int v114; // [rsp+4B4h] [rbp+3ACh]
  __int128 v115; // [rsp+4B8h] [rbp+3B0h]
  __int128 v116; // [rsp+4C8h] [rbp+3C0h]
  __int128 v117; // [rsp+4D8h] [rbp+3D0h]
  __int64 v118; // [rsp+4E8h] [rbp+3E0h]
  __int64 *v119; // [rsp+4F0h] [rbp+3E8h]
  __int64 v120[2]; // [rsp+4F8h] [rbp+3F0h] BYREF
  int v121; // [rsp+508h] [rbp+400h] BYREF
  __int64 v122; // [rsp+50Ch] [rbp+404h] BYREF
  int v123; // [rsp+514h] [rbp+40Ch]
  __int128 v124; // [rsp+518h] [rbp+410h]
  __int128 v125; // [rsp+528h] [rbp+420h]
  __int128 v126; // [rsp+538h] [rbp+430h]
  __int64 v127; // [rsp+548h] [rbp+440h]
  __int64 *v128; // [rsp+550h] [rbp+448h]
  __int64 v129[2]; // [rsp+558h] [rbp+450h] BYREF
  int v130; // [rsp+568h] [rbp+460h] BYREF
  __int64 v131; // [rsp+56Ch] [rbp+464h] BYREF
  int v132; // [rsp+574h] [rbp+46Ch]
  __int128 v133; // [rsp+578h] [rbp+470h]
  __int128 v134; // [rsp+588h] [rbp+480h]
  __int128 v135; // [rsp+598h] [rbp+490h]
  __int64 v136; // [rsp+5A8h] [rbp+4A0h]
  __int64 *v137; // [rsp+5B0h] [rbp+4A8h]
  __int64 v138[2]; // [rsp+5B8h] [rbp+4B0h] BYREF
  int v139; // [rsp+5C8h] [rbp+4C0h] BYREF
  __int64 v140; // [rsp+5CCh] [rbp+4C4h] BYREF
  int v141; // [rsp+5D4h] [rbp+4CCh]
  __int128 v142; // [rsp+5D8h] [rbp+4D0h]
  __int128 v143; // [rsp+5E8h] [rbp+4E0h]
  __int128 v144; // [rsp+5F8h] [rbp+4F0h]
  __int64 v145; // [rsp+608h] [rbp+500h]
  __int64 *v146; // [rsp+610h] [rbp+508h]
  __int64 v147[2]; // [rsp+618h] [rbp+510h] BYREF
  int v148; // [rsp+628h] [rbp+520h] BYREF
  __int64 v149; // [rsp+62Ch] [rbp+524h] BYREF
  int v150; // [rsp+634h] [rbp+52Ch]
  __int128 v151; // [rsp+638h] [rbp+530h]
  __int128 v152; // [rsp+648h] [rbp+540h]
  __int128 v153; // [rsp+658h] [rbp+550h]
  __int64 v154; // [rsp+668h] [rbp+560h]
  __int64 *v155; // [rsp+670h] [rbp+568h]
  __int64 v156[2]; // [rsp+678h] [rbp+570h] BYREF
  int v157; // [rsp+688h] [rbp+580h] BYREF
  __int64 v158; // [rsp+68Ch] [rbp+584h] BYREF
  int v159; // [rsp+694h] [rbp+58Ch]
  __int128 v160; // [rsp+698h] [rbp+590h]
  __int128 v161; // [rsp+6A8h] [rbp+5A0h]
  __int128 v162; // [rsp+6B8h] [rbp+5B0h]
  __int64 v163; // [rsp+6C8h] [rbp+5C0h]
  __int64 *v164; // [rsp+6D0h] [rbp+5C8h]
  __int64 v165[2]; // [rsp+6D8h] [rbp+5D0h] BYREF
  int v166; // [rsp+6E8h] [rbp+5E0h] BYREF
  __int64 v167; // [rsp+6ECh] [rbp+5E4h] BYREF
  int v168; // [rsp+6F4h] [rbp+5ECh]
  __int128 v169; // [rsp+6F8h] [rbp+5F0h]
  __int128 v170; // [rsp+708h] [rbp+600h]
  __int128 v171; // [rsp+718h] [rbp+610h]
  __int64 v172; // [rsp+728h] [rbp+620h]
  __int64 *v173; // [rsp+730h] [rbp+628h]
  __int64 v174[2]; // [rsp+738h] [rbp+630h] BYREF

  v76 = -2i64;
  v5 = 2 * a4 + 1;
  v75 = 0i64;
  v73 = -2113863675;
  v74 = (int *)a2;
  cv::Mat::convertTo(a2, (const struct cv::_OutputArray *)&v73, 5, 1.0, 0.0);
  v86 = 0i64;
  v87 = 0;
  v88 = 0i64;
  v89 = 0i64;
  v90 = 0i64;
  v91 = (__int64)&v86 + 4;
  v92 = v93;
  v93[0] = 0i64;
  v93[1] = 0i64;
  v85 = 1124007941;
  v104 = 0i64;
  v105 = 0;
  v106 = 0i64;
  v107 = 0i64;
  v108 = 0i64;
  v109 = (__int64)&v104 + 4;
  v110 = v111;
  v111[0] = 0i64;
  v111[1] = 0i64;
  v103 = 1124007941;
  v167 = 0i64;
  v168 = 0;
  v169 = 0i64;
  v170 = 0i64;
  v171 = 0i64;
  v172 = (__int64)&v167 + 4;
  v173 = v174;
  v174[0] = 0i64;
  v174[1] = 0i64;
  v166 = 1124007941;
  v158 = 0i64;
  v159 = 0;
  v160 = 0i64;
  v161 = 0i64;
  v162 = 0i64;
  v163 = (__int64)&v158 + 4;
  v164 = v165;
  v165[0] = 0i64;
  v165[1] = 0i64;
  v157 = 1124007941;
  v75 = 0i64;
  v73 = -2113863675;
  v74 = &v85;
  v72 = 0i64;
  LODWORD(v70) = -2130640891;
  v71 = (int *)a1;
  v67[0] = -1i64;
  LODWORD(v68[0]) = v5;
  HIDWORD(v68[0]) = v5;
  cv::blur(&v70, &v73, v68, v67, 4);
  v72 = 0i64;
  LODWORD(v70) = -2113863675;
  v71 = &v103;
  v75 = 0i64;
  v73 = -2130640891;
  v74 = (int *)a2;
  v68[0] = -1i64;
  LODWORD(v67[0]) = v5;
  HIDWORD(v67[0]) = v5;
  cv::blur(&v73, &v70, v67, v68, 4);
  v75 = 0i64;
  v73 = -2113863675;
  v74 = &v166;
  v72 = 0i64;
  LODWORD(v70) = -2130640891;
  v71 = (int *)a2;
  v9 = cv::Mat::mul(a1, v77, &v70);
  LODWORD(v69[0]) = -1056571392;
  *(_OWORD *)&v69[1] = (unsigned __int64)v9;
  v68[0] = -1i64;
  LODWORD(v67[0]) = v5;
  HIDWORD(v67[0]) = v5;
  cv::blur(v69, &v73, v67, v68, 4);
  sub_180001910((__int64)v80, v10);
  sub_180001910((__int64)v79, v11);
  sub_180001910((__int64)v78, v12);
  v72 = 0i64;
  LODWORD(v70) = -2113863675;
  v71 = &v157;
  LODWORD(v69[0]) = -2130640891;
  *(_OWORD *)&v69[1] = (unsigned __int64)a1;
  v13 = cv::Mat::mul(a1, v77, v69);
  v75 = 0i64;
  v73 = -1056571392;
  v74 = (int *)v13;
  v68[0] = -1i64;
  LODWORD(v67[0]) = v5;
  HIDWORD(v67[0]) = v5;
  cv::blur(&v73, &v70, v67, v68, 4);
  sub_180001910((__int64)v80, v14);
  sub_180001910((__int64)v79, v15);
  sub_180001910((__int64)v78, v16);
  v149 = 0i64;
  v150 = 0;
  v151 = 0i64;
  v152 = 0i64;
  v153 = 0i64;
  v154 = (__int64)&v149 + 4;
  v155 = v156;
  v156[0] = 0i64;
  v156[1] = 0i64;
  v148 = 1124007941;
  v140 = 0i64;
  v141 = 0;
  v142 = 0i64;
  v143 = 0i64;
  v144 = 0i64;
  v145 = (__int64)&v140 + 4;
  v146 = v147;
  v147[0] = 0i64;
  v147[1] = 0i64;
  v139 = 1124007941;
  v95 = 0i64;
  v96 = 0;
  v97 = 0i64;
  v98 = 0i64;
  v99 = 0i64;
  v100 = (__int64)&v95 + 4;
  v101 = v102;
  v102[0] = 0i64;
  v102[1] = 0i64;
  v94 = 1124007941;
  v131 = 0i64;
  v132 = 0;
  v133 = 0i64;
  v134 = 0i64;
  v135 = 0i64;
  v136 = (__int64)&v131 + 4;
  v137 = v138;
  v138[0] = 0i64;
  v138[1] = 0i64;
  v130 = 1124007941;
  v69[2] = 0i64;
  LODWORD(v69[0]) = -2130640891;
  v69[1] = (__int64)&v85;
  v17 = cv::Mat::mul(&v85, v81, v69);
  v18 = (_QWORD *)cv::operator-(v77, &v157, v17);
  (*(void (__fastcall **)(_QWORD, _QWORD *, int *, __int64))(*(_QWORD *)*v18 + 16i64))(*v18, v18, &v148, 5i64);
  sub_180001910((__int64)v80, v19);
  sub_180001910((__int64)v79, v20);
  sub_180001910((__int64)v78, v21);
  sub_180001910((__int64)v84, v22);
  sub_180001910((__int64)v83, v23);
  sub_180001910((__int64)v82, v24);
  v69[2] = 0i64;
  LODWORD(v69[0]) = -2130640891;
  v69[1] = (__int64)&v103;
  v25 = cv::Mat::mul(&v85, v77, v69);
  v26 = (_QWORD *)cv::operator-(v81, &v166, v25);
  (*(void (__fastcall **)(_QWORD, _QWORD *, int *, __int64))(*(_QWORD *)*v26 + 16i64))(*v26, v26, &v139, 5i64);
  sub_180001910((__int64)v84, v27);
  sub_180001910((__int64)v83, v28);
  sub_180001910((__int64)v82, v29);
  sub_180001910((__int64)v80, v30);
  sub_180001910((__int64)v79, v31);
  sub_180001910((__int64)v78, v32);
  v69[0] = a5;
  memset(&v69[1], 0, 24);
  v33 = cv::operator+(v77, &v148, v69);
  v34 = (_QWORD *)cv::operator/(v81, &v139, v33);
  (*(void (__fastcall **)(_QWORD, _QWORD *, int *, __int64))(*(_QWORD *)*v34 + 16i64))(*v34, v34, &v94, 5i64);
  sub_180001910((__int64)v84, v35);
  sub_180001910((__int64)v83, v36);
  sub_180001910((__int64)v82, v37);
  sub_180001910((__int64)v80, v38);
  sub_180001910((__int64)v79, v39);
  sub_180001910((__int64)v78, v40);
  v69[2] = 0i64;
  LODWORD(v69[0]) = -2130640891;
  v69[1] = (__int64)&v85;
  v41 = cv::Mat::mul(&v94, v77, v69);
  v42 = (_QWORD *)cv::operator-(v81, &v103, v41);
  (*(void (__fastcall **)(_QWORD, _QWORD *, int *, __int64))(*(_QWORD *)*v42 + 16i64))(*v42, v42, &v130, 5i64);
  sub_180001910((__int64)v84, v43);
  sub_180001910((__int64)v83, v44);
  sub_180001910((__int64)v82, v45);
  sub_180001910((__int64)v80, v46);
  sub_180001910((__int64)v79, v47);
  sub_180001910((__int64)v78, v48);
  v122 = 0i64;
  v123 = 0;
  v124 = 0i64;
  v125 = 0i64;
  v126 = 0i64;
  v127 = (__int64)&v122 + 4;
  v128 = v129;
  v129[0] = 0i64;
  v129[1] = 0i64;
  v121 = 1124007941;
  v113 = 0i64;
  v114 = 0;
  v115 = 0i64;
  v116 = 0i64;
  v117 = 0i64;
  v118 = (__int64)&v113 + 4;
  v119 = v120;
  v120[0] = 0i64;
  v120[1] = 0i64;
  v112 = 1124007941;
  v69[2] = 0i64;
  LODWORD(v69[0]) = -2113863675;
  v69[1] = (__int64)&v121;
  v72 = 0i64;
  LODWORD(v70) = -2130640891;
  v71 = &v94;
  v68[0] = -1i64;
  LODWORD(v67[0]) = v5;
  HIDWORD(v67[0]) = v5;
  cv::blur(&v70, v69, v67, v68, 4);
  v69[2] = 0i64;
  LODWORD(v69[0]) = -2113863675;
  v69[1] = (__int64)&v112;
  v72 = 0i64;
  LODWORD(v70) = -2130640891;
  v71 = &v130;
  v68[0] = -1i64;
  LODWORD(v67[0]) = v5;
  HIDWORD(v67[0]) = v5;
  cv::blur(&v70, v69, v67, v68, 4);
  LODWORD(v69[0]) = -2130640891;
  *(_OWORD *)&v69[1] = (unsigned __int64)a1;
  v49 = cv::Mat::mul(&v121, v77, v69);
  v50 = (_QWORD *)cv::operator+(v81, v49, &v112);
  (*(void (__fastcall **)(_QWORD, _QWORD *, __int64, __int64))(*(_QWORD *)*v50 + 16i64))(*v50, v50, a3, 5i64);
  sub_180001910((__int64)v84, v51);
  sub_180001910((__int64)v83, v52);
  sub_180001910((__int64)v82, v53);
  sub_180001910((__int64)v80, v54);
  sub_180001910((__int64)v79, v55);
  sub_180001910((__int64)v78, v56);
  sub_180001910((__int64)&v112, v57);
  sub_180001910((__int64)&v121, v58);
  sub_180001910((__int64)&v130, v59);
  sub_180001910((__int64)&v94, v60);
  sub_180001910((__int64)&v139, v61);
  sub_180001910((__int64)&v148, v62);
  sub_180001910((__int64)&v157, v63);
  sub_180001910((__int64)&v166, v64);
  sub_180001910((__int64)&v103, v65);
  sub_180001910((__int64)&v85, v66);
}


==================================================
// 函数名：sub_180002A80 | 地址：0x180002A80-0x1800036A1
void *__fastcall sub_180002A80(void *a1, __int64 a2, int a3, __int64 a4, unsigned int a5)
{
  int v8; // ecx
  __int64 v9; // rax
  char *v10; // rdx
  char *v11; // rdx
  char *v12; // rdx
  cv::MatConstIterator *v13; // rax
  cv::MatConstIterator *v14; // rbx
  _DWORD *v15; // rcx
  char *v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  char *v24; // rdx
  cv::MatConstIterator *v25; // rax
  cv::MatConstIterator *v26; // rbx
  _DWORD *v27; // rcx
  char *v28; // rcx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax
  char *v36; // rdx
  __int64 v37; // rbx
  __int64 v38; // rax
  _QWORD *v39; // rax
  char *v40; // rdx
  char *v41; // rdx
  char *v42; // rdx
  char *v43; // rdx
  char *v44; // rdx
  char *v45; // rdx
  char *v46; // rdx
  char *v47; // rdx
  char *v48; // rdx
  _QWORD *v49; // rax
  char *v50; // rdx
  char *v51; // rdx
  char *v52; // rdx
  cv *v53; // rcx
  const struct cv::_OutputArray *v54; // r8
  char *v55; // rdx
  char *v56; // rdx
  char *v57; // rdx
  char *v58; // rdx
  char *v59; // rdx
  char *v60; // rdx
  char *v61; // rdx
  double v63; // [rsp+28h] [rbp-E0h]
  unsigned int v64; // [rsp+30h] [rbp-D8h]
  __int64 v65; // [rsp+48h] [rbp-C0h] BYREF
  int *v66; // [rsp+50h] [rbp-B8h]
  __int64 v67; // [rsp+58h] [rbp-B0h]
  __int64 v68; // [rsp+70h] [rbp-98h] BYREF
  int *v69; // [rsp+78h] [rbp-90h]
  __int64 v70; // [rsp+80h] [rbp-88h]
  int v71; // [rsp+98h] [rbp-70h] BYREF
  int *v72; // [rsp+A0h] [rbp-68h]
  __int64 v73; // [rsp+A8h] [rbp-60h]
  int v74; // [rsp+B8h] [rbp-50h]
  int v75[6]; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v76[4]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v77; // [rsp+118h] [rbp+10h]
  __int64 *v78; // [rsp+120h] [rbp+18h]
  __int64 v79[2]; // [rsp+128h] [rbp+20h] BYREF
  __int128 v80[4]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v81; // [rsp+178h] [rbp+70h]
  __int64 *v82; // [rsp+180h] [rbp+78h]
  __int64 v83[6]; // [rsp+188h] [rbp+80h] BYREF
  int v84[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v85[96]; // [rsp+1C8h] [rbp+C0h] BYREF
  char v86[96]; // [rsp+228h] [rbp+120h] BYREF
  char v87[32]; // [rsp+288h] [rbp+180h] BYREF
  char v88[16]; // [rsp+318h] [rbp+210h] BYREF
  char v89[96]; // [rsp+328h] [rbp+220h] BYREF
  char v90[96]; // [rsp+388h] [rbp+280h] BYREF
  char v91[144]; // [rsp+3E8h] [rbp+2E0h] BYREF
  char v92[16]; // [rsp+478h] [rbp+370h] BYREF
  char v93[96]; // [rsp+488h] [rbp+380h] BYREF
  char v94[96]; // [rsp+4E8h] [rbp+3E0h] BYREF
  char v95[144]; // [rsp+548h] [rbp+440h] BYREF
  char v96[16]; // [rsp+5D8h] [rbp+4D0h] BYREF
  char v97[96]; // [rsp+5E8h] [rbp+4E0h] BYREF
  char v98[96]; // [rsp+648h] [rbp+540h] BYREF
  char v99[144]; // [rsp+6A8h] [rbp+5A0h] BYREF
  double v100[2]; // [rsp+738h] [rbp+630h] BYREF
  int v101; // [rsp+748h] [rbp+640h] BYREF
  __int64 v102; // [rsp+74Ch] [rbp+644h] BYREF
  int v103; // [rsp+754h] [rbp+64Ch]
  __int128 v104; // [rsp+758h] [rbp+650h]
  __int128 v105; // [rsp+768h] [rbp+660h]
  __int128 v106; // [rsp+778h] [rbp+670h]
  __int64 v107; // [rsp+788h] [rbp+680h]
  __int64 *v108; // [rsp+790h] [rbp+688h]
  __int64 v109[2]; // [rsp+798h] [rbp+690h] BYREF
  int v110; // [rsp+7A8h] [rbp+6A0h] BYREF
  __int64 v111; // [rsp+7ACh] [rbp+6A4h] BYREF
  int v112; // [rsp+7B4h] [rbp+6ACh]
  __int128 v113; // [rsp+7B8h] [rbp+6B0h]
  __int128 v114; // [rsp+7C8h] [rbp+6C0h]
  __int128 v115; // [rsp+7D8h] [rbp+6D0h]
  __int64 v116; // [rsp+7E8h] [rbp+6E0h]
  __int64 *v117; // [rsp+7F0h] [rbp+6E8h]
  __int64 v118[2]; // [rsp+7F8h] [rbp+6F0h] BYREF
  int v119; // [rsp+808h] [rbp+700h] BYREF
  __int64 v120; // [rsp+80Ch] [rbp+704h] BYREF
  int v121; // [rsp+814h] [rbp+70Ch]
  __int128 v122; // [rsp+818h] [rbp+710h]
  __int128 v123; // [rsp+828h] [rbp+720h]
  __int128 v124; // [rsp+838h] [rbp+730h]
  __int64 v125; // [rsp+848h] [rbp+740h]
  __int64 *v126; // [rsp+850h] [rbp+748h]
  __int64 v127[2]; // [rsp+858h] [rbp+750h] BYREF
  int v128; // [rsp+868h] [rbp+760h] BYREF
  __int64 v129; // [rsp+86Ch] [rbp+764h] BYREF
  int v130; // [rsp+874h] [rbp+76Ch]
  __int128 v131; // [rsp+878h] [rbp+770h]
  __int128 v132; // [rsp+888h] [rbp+780h]
  __int128 v133; // [rsp+898h] [rbp+790h]
  __int64 v134; // [rsp+8A8h] [rbp+7A0h]
  __int64 *v135; // [rsp+8B0h] [rbp+7A8h]
  __int64 v136[2]; // [rsp+8B8h] [rbp+7B0h] BYREF
  int v137; // [rsp+8C8h] [rbp+7C0h] BYREF
  __int64 v138; // [rsp+8CCh] [rbp+7C4h] BYREF
  int v139; // [rsp+8D4h] [rbp+7CCh]
  __int128 v140; // [rsp+8D8h] [rbp+7D0h]
  __int128 v141; // [rsp+8E8h] [rbp+7E0h]
  __int128 v142; // [rsp+8F8h] [rbp+7F0h]
  __int64 v143; // [rsp+908h] [rbp+800h]
  __int64 *v144; // [rsp+910h] [rbp+808h]
  __int64 v145[2]; // [rsp+918h] [rbp+810h] BYREF
  char v146[16]; // [rsp+928h] [rbp+820h] BYREF
  char v147[96]; // [rsp+938h] [rbp+830h] BYREF
  char v148[96]; // [rsp+998h] [rbp+890h] BYREF
  __int64 v149[2]; // [rsp+9F8h] [rbp+8F0h] BYREF

  v83[2] = -2i64;
  v83[4] = (__int64)a1;
  v74 = 0;
  memset(a1, 0, 0x60ui64);
  v8 = *(_DWORD *)(a2 + 8);
  LODWORD(v149[0]) = *(_DWORD *)(a2 + 12);
  HIDWORD(v149[0]) = v8;
  v9 = cv::Mat::zeros(v84, v149, 5i64);
  sub_18000BA40(a1, v9);
  v74 = 1;
  sub_180001910((__int64)v87, v10);
  sub_180001910((__int64)v86, v11);
  sub_180001910((__int64)v85, v12);
  v138 = 0i64;
  v139 = 0;
  v140 = 0i64;
  v141 = 0i64;
  v142 = 0i64;
  v143 = (__int64)&v138 + 4;
  v144 = v145;
  v145[0] = 0i64;
  v145[1] = 0i64;
  v137 = 1124007941;
  memset(v148, 0, sizeof(v148));
  v76[0] = (__int128)_mm_load_si128((const __m128i *)&xmmword_18001B450);
  memset(&v76[1], 0, 48);
  v77 = (__int64)v76 + 8;
  v78 = v79;
  v79[0] = 0i64;
  v79[1] = 0i64;
  v149[0] = 0x300000003i64;
  cv::Mat::create((cv::Mat *)v76, 2, (const int *)v149, 5);
  v13 = (cv::MatConstIterator *)sub_18000BDB0(&v65, v76);
  v14 = v13;
  v15 = (_DWORD *)*((_QWORD *)v13 + 2);
  *v15 = 1065353216;
  if ( *(_QWORD *)v13 )
  {
    v16 = (char *)v15 + *((_QWORD *)v13 + 1);
    *((_QWORD *)v13 + 2) = v16;
    if ( (unsigned __int64)v16 >= *((_QWORD *)v13 + 4) )
    {
      *((_QWORD *)v13 + 2) = &v16[-*((_QWORD *)v13 + 1)];
      cv::MatConstIterator::seek(v13, 1i64, 1);
    }
  }
  **((_DWORD **)v14 + 2) = 0;
  if ( *(_QWORD *)v14 )
  {
    *((_QWORD *)v14 + 2) += *((_QWORD *)v14 + 1);
    v17 = *((_QWORD *)v14 + 2);
    if ( v17 >= *((_QWORD *)v14 + 4) )
    {
      *((_QWORD *)v14 + 2) = v17 - *((_QWORD *)v14 + 1);
      cv::MatConstIterator::seek(v14, 1i64, 1);
    }
  }
  **((_DWORD **)v14 + 2) = 0;
  if ( *(_QWORD *)v14 )
  {
    *((_QWORD *)v14 + 2) += *((_QWORD *)v14 + 1);
    v18 = *((_QWORD *)v14 + 2);
    if ( v18 >= *((_QWORD *)v14 + 4) )
    {
      *((_QWORD *)v14 + 2) = v18 - *((_QWORD *)v14 + 1);
      cv::MatConstIterator::seek(v14, 1i64, 1);
    }
  }
  **((_DWORD **)v14 + 2) = -1073741824;
  if ( *(_QWORD *)v14 )
  {
    *((_QWORD *)v14 + 2) += *((_QWORD *)v14 + 1);
    v19 = *((_QWORD *)v14 + 2);
    if ( v19 >= *((_QWORD *)v14 + 4) )
    {
      *((_QWORD *)v14 + 2) = v19 - *((_QWORD *)v14 + 1);
      cv::MatConstIterator::seek(v14, 1i64, 1);
    }
  }
  **((_DWORD **)v14 + 2) = 0;
  if ( *(_QWORD *)v14 )
  {
    *((_QWORD *)v14 + 2) += *((_QWORD *)v14 + 1);
    v20 = *((_QWORD *)v14 + 2);
    if ( v20 >= *((_QWORD *)v14 + 4) )
    {
      *((_QWORD *)v14 + 2) = v20 - *((_QWORD *)v14 + 1);
      cv::MatConstIterator::seek(v14, 1i64, 1);
    }
  }
  **((_DWORD **)v14 + 2) = 0;
  if ( *(_QWORD *)v14 )
  {
    *((_QWORD *)v14 + 2) += *((_QWORD *)v14 + 1);
    v21 = *((_QWORD *)v14 + 2);
    if ( v21 >= *((_QWORD *)v14 + 4) )
    {
      *((_QWORD *)v14 + 2) = v21 - *((_QWORD *)v14 + 1);
      cv::MatConstIterator::seek(v14, 1i64, 1);
    }
  }
  **((_DWORD **)v14 + 2) = 1065353216;
  if ( *(_QWORD *)v14 )
  {
    *((_QWORD *)v14 + 2) += *((_QWORD *)v14 + 1);
    v22 = *((_QWORD *)v14 + 2);
    if ( v22 >= *((_QWORD *)v14 + 4) )
    {
      *((_QWORD *)v14 + 2) = v22 - *((_QWORD *)v14 + 1);
      cv::MatConstIterator::seek(v14, 1i64, 1);
    }
  }
  **((_DWORD **)v14 + 2) = 0;
  if ( *(_QWORD *)v14 )
  {
    *((_QWORD *)v14 + 2) += *((_QWORD *)v14 + 1);
    v23 = *((_QWORD *)v14 + 2);
    if ( v23 >= *((_QWORD *)v14 + 4) )
    {
      *((_QWORD *)v14 + 2) = v23 - *((_QWORD *)v14 + 1);
      cv::MatConstIterator::seek(v14, 1i64, 1);
    }
  }
  sub_18000BD30(v14, v148);
  sub_180001910((__int64)v76, v24);
  memset(v147, 0, sizeof(v147));
  v80[0] = (__int128)_mm_load_si128((const __m128i *)&xmmword_18001B450);
  memset(&v80[1], 0, 48);
  v81 = (__int64)v80 + 8;
  v82 = v83;
  v83[0] = 0i64;
  v83[1] = 0i64;
  v149[0] = 0x300000003i64;
  cv::Mat::create((cv::Mat *)v80, 2, (const int *)v149, 5);
  v25 = (cv::MatConstIterator *)sub_18000BDB0(&v68, v80);
  v26 = v25;
  v27 = (_DWORD *)*((_QWORD *)v25 + 2);
  *v27 = 0;
  if ( *(_QWORD *)v25 )
  {
    v28 = (char *)v27 + *((_QWORD *)v25 + 1);
    *((_QWORD *)v25 + 2) = v28;
    if ( (unsigned __int64)v28 >= *((_QWORD *)v25 + 4) )
    {
      *((_QWORD *)v25 + 2) = &v28[-*((_QWORD *)v25 + 1)];
      cv::MatConstIterator::seek(v25, 1i64, 1);
    }
  }
  **((_DWORD **)v26 + 2) = 0;
  if ( *(_QWORD *)v26 )
  {
    *((_QWORD *)v26 + 2) += *((_QWORD *)v26 + 1);
    v29 = *((_QWORD *)v26 + 2);
    if ( v29 >= *((_QWORD *)v26 + 4) )
    {
      *((_QWORD *)v26 + 2) = v29 - *((_QWORD *)v26 + 1);
      cv::MatConstIterator::seek(v26, 1i64, 1);
    }
  }
  **((_DWORD **)v26 + 2) = 1065353216;
  if ( *(_QWORD *)v26 )
  {
    *((_QWORD *)v26 + 2) += *((_QWORD *)v26 + 1);
    v30 = *((_QWORD *)v26 + 2);
    if ( v30 >= *((_QWORD *)v26 + 4) )
    {
      *((_QWORD *)v26 + 2) = v30 - *((_QWORD *)v26 + 1);
      cv::MatConstIterator::seek(v26, 1i64, 1);
    }
  }
  **((_DWORD **)v26 + 2) = -1073741824;
  if ( *(_QWORD *)v26 )
  {
    *((_QWORD *)v26 + 2) += *((_QWORD *)v26 + 1);
    v31 = *((_QWORD *)v26 + 2);
    if ( v31 >= *((_QWORD *)v26 + 4) )
    {
      *((_QWORD *)v26 + 2) = v31 - *((_QWORD *)v26 + 1);
      cv::MatConstIterator::seek(v26, 1i64, 1);
    }
  }
  **((_DWORD **)v26 + 2) = 1065353216;
  if ( *(_QWORD *)v26 )
  {
    *((_QWORD *)v26 + 2) += *((_QWORD *)v26 + 1);
    v32 = *((_QWORD *)v26 + 2);
    if ( v32 >= *((_QWORD *)v26 + 4) )
    {
      *((_QWORD *)v26 + 2) = v32 - *((_QWORD *)v26 + 1);
      cv::MatConstIterator::seek(v26, 1i64, 1);
    }
  }
  **((_DWORD **)v26 + 2) = 0;
  if ( *(_QWORD *)v26 )
  {
    *((_QWORD *)v26 + 2) += *((_QWORD *)v26 + 1);
    v33 = *((_QWORD *)v26 + 2);
    if ( v33 >= *((_QWORD *)v26 + 4) )
    {
      *((_QWORD *)v26 + 2) = v33 - *((_QWORD *)v26 + 1);
      cv::MatConstIterator::seek(v26, 1i64, 1);
    }
  }
  **((_DWORD **)v26 + 2) = 0;
  if ( *(_QWORD *)v26 )
  {
    *((_QWORD *)v26 + 2) += *((_QWORD *)v26 + 1);
    v34 = *((_QWORD *)v26 + 2);
    if ( v34 >= *((_QWORD *)v26 + 4) )
    {
      *((_QWORD *)v26 + 2) = v34 - *((_QWORD *)v26 + 1);
      cv::MatConstIterator::seek(v26, 1i64, 1);
    }
  }
  **((_DWORD **)v26 + 2) = 0;
  if ( *(_QWORD *)v26 )
  {
    *((_QWORD *)v26 + 2) += *((_QWORD *)v26 + 1);
    v35 = *((_QWORD *)v26 + 2);
    if ( v35 >= *((_QWORD *)v26 + 4) )
    {
      *((_QWORD *)v26 + 2) = v35 - *((_QWORD *)v26 + 1);
      cv::MatConstIterator::seek(v26, 1i64, 1);
    }
  }
  sub_18000BD30(v26, v147);
  sub_180001910((__int64)v80, v36);
  v129 = 0i64;
  v130 = 0;
  v131 = 0i64;
  v132 = 0i64;
  v133 = 0i64;
  v134 = (__int64)&v129 + 4;
  v135 = v136;
  v136[0] = 0i64;
  v136[1] = 0i64;
  v128 = 1124007941;
  v73 = 0i64;
  v71 = -2130640891;
  v72 = (int *)v148;
  v70 = 0i64;
  LODWORD(v68) = -2113863675;
  v69 = &v128;
  v67 = 0i64;
  LODWORD(v65) = -2130640891;
  v66 = (int *)a2;
  v149[0] = -1i64;
  cv::filter2D(&v65, &v68, 0xFFFFFFFFi64, &v71, v149, 0i64, 4);
  v120 = 0i64;
  v121 = 0;
  v122 = 0i64;
  v123 = 0i64;
  v124 = 0i64;
  v125 = (__int64)&v120 + 4;
  v126 = v127;
  v127[0] = 0i64;
  v127[1] = 0i64;
  v119 = 1124007941;
  v67 = 0i64;
  LODWORD(v65) = -2130640891;
  v66 = (int *)v147;
  v70 = 0i64;
  LODWORD(v68) = -2113863675;
  v69 = &v119;
  v73 = 0i64;
  v71 = -2130640891;
  v72 = (int *)a2;
  v149[0] = -1i64;
  cv::filter2D(&v71, &v68, 0xFFFFFFFFi64, &v65, v149, 0i64, 4);
  v37 = sub_18000BF00(v92, &v119);
  v38 = sub_18000BF00(v88, &v128);
  v39 = (_QWORD *)cv::operator+(v84, v38, v37);
  (*(void (__fastcall **)(_QWORD, _QWORD *, int *, __int64))(*(_QWORD *)*v39 + 16i64))(*v39, v39, &v137, 5i64);
  sub_180001910((__int64)v87, v40);
  sub_180001910((__int64)v86, v41);
  sub_180001910((__int64)v85, v42);
  sub_180001910((__int64)v91, v43);
  sub_180001910((__int64)v90, v44);
  sub_180001910((__int64)v89, v45);
  sub_180001910((__int64)v95, v46);
  sub_180001910((__int64)v94, v47);
  sub_180001910((__int64)v93, v48);
  v102 = 0i64;
  v103 = 0;
  v104 = 0i64;
  v105 = 0i64;
  v106 = 0i64;
  v107 = (__int64)&v102 + 4;
  v108 = v109;
  v109[0] = 0i64;
  v109[1] = 0i64;
  v101 = 1124007941;
  v111 = 0i64;
  v112 = 0;
  v113 = 0i64;
  v114 = 0i64;
  v115 = 0i64;
  v116 = (__int64)&v111 + 4;
  v117 = v118;
  v118[0] = 0i64;
  v118[1] = 0i64;
  v110 = 1124007941;
  v49 = (_QWORD *)cv::Mat::ones(v96, a5, a5, 5i64);
  (*(void (__fastcall **)(_QWORD, _QWORD *, int *, __int64))(*(_QWORD *)*v49 + 16i64))(*v49, v49, &v110, 5i64);
  sub_180001910((__int64)v99, v50);
  sub_180001910((__int64)v98, v51);
  sub_180001910((__int64)v97, v52);
  v67 = 0i64;
  LODWORD(v65) = -2130640891;
  v66 = &v110;
  v70 = 0i64;
  LODWORD(v68) = -2113863675;
  v69 = &v101;
  v73 = 0i64;
  v71 = -2130640891;
  v72 = &v137;
  v149[0] = -1i64;
  cv::filter2D(&v71, &v68, 0xFFFFFFFFi64, &v65, v149, 0i64, 4);
  v67 = 0i64;
  LODWORD(v65) = -2130640891;
  v66 = &v101;
  v64 = (unsigned int)cv::noArray(v53);
  cv::minMaxLoc(&v65, v146, v100, 0i64, 0i64);
  v67 = 0i64;
  LODWORD(v65) = -2113863675;
  v66 = &v101;
  v70 = 0i64;
  LODWORD(v68) = -2130640891;
  v69 = &v101;
  LODWORD(v63) = 3;
  cv::threshold((cv *)&v68, (const struct cv::_InputArray *)&v65, v54, v100[0], v63, v64);
  v67 = 0i64;
  LODWORD(v65) = -2113863675;
  v66 = (int *)a1;
  v70 = 0i64;
  LODWORD(v68) = -2130640891;
  v69 = &v101;
  v149[0] = -1i64;
  v75[0] = 2 * a3 + 1;
  v75[1] = v75[0];
  cv::blur(&v68, &v65, v75, v149, 4);
  sub_180001910((__int64)&v110, v55);
  sub_180001910((__int64)&v101, v56);
  sub_180001910((__int64)&v119, v57);
  sub_180001910((__int64)&v128, v58);
  sub_180001910((__int64)v147, v59);
  sub_180001910((__int64)v148, v60);
  sub_180001910((__int64)&v137, v61);
  return a1;
}


==================================================
// 函数名：sub_1800036B0 | 地址：0x1800036B0-0x180003BF0
void __fastcall sub_1800036B0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char a10)
{
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // r12
  float v13; // xmm6_4
  float v14; // xmm7_4
  int v15; // ecx
  _QWORD *v16; // rax
  char *v17; // rdx
  char *v18; // rdx
  char *v19; // rdx
  unsigned __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // r15
  int v23; // r13d
  __int64 v24; // r12
  int v25; // esi
  int v26; // r9d
  __int64 v27; // rdi
  __int64 v28; // r8
  __int64 v29; // rbp
  __int64 v30; // rbx
  __int64 v31; // r11
  __int64 v32; // r10
  float v33; // xmm0_4
  float v34; // xmm1_4
  float *v35; // rax
  __int64 v36; // rcx
  int v37; // ebp
  __int64 v38; // r14
  __int64 v39; // rcx
  __int64 v40; // rsi
  float *v41; // r8
  int v42; // r10d
  __int64 v43; // rsi
  __int64 v44; // rbx
  __int64 v45; // r11
  __int64 v46; // rdi
  __int64 v47; // r9
  __int64 v48; // rax
  float v49; // xmm0_4
  float v50; // xmm2_4
  bool v51; // cc
  float v52; // xmm3_4
  float v53; // xmm2_4
  char *v54; // rdx
  int v55; // [rsp+20h] [rbp-EA838h]
  int v59[4]; // [rsp+58h] [rbp-EA800h] BYREF
  __int64 v60; // [rsp+68h] [rbp-EA7F0h]
  char v61[16]; // [rsp+70h] [rbp-EA7E8h] BYREF
  char v62[96]; // [rsp+80h] [rbp-EA7D8h] BYREF
  char v63[96]; // [rsp+E0h] [rbp-EA778h] BYREF
  char v64[144]; // [rsp+140h] [rbp-EA718h] BYREF
  __int64 v65; // [rsp+1D0h] [rbp-EA688h]
  __int64 v66; // [rsp+1D8h] [rbp-EA680h]
  int v67[120000]; // [rsp+1E0h] [rbp-EA678h] BYREF
  int v68[120000]; // [rsp+754E0h] [rbp-75378h] BYREF

  v60 = -2i64;
  v10 = a4;
  v11 = a2;
  v12 = a1;
  v66 = a8;
  v65 = a9;
  v13 = 0.0;
  v14 = 1.05;
  v15 = *(_DWORD *)(a1 + 8);
  v59[0] = *(_DWORD *)(v12 + 12);
  v59[1] = v15;
  v16 = (_QWORD *)cv::Mat::ones(v61, v59, 5i64);
  (*(void (__fastcall **)(_QWORD, _QWORD *, __int64, __int64))(*(_QWORD *)*v16 + 16i64))(*v16, v16, a7, 5i64);
  sub_180001910((__int64)v64, v17);
  sub_180001910((__int64)v63, v18);
  sub_180001910((__int64)v62, v19);
  memset(v68, 0, sizeof(v68));
  memset(v67, 0, sizeof(v67));
  if ( a10 )
  {
    v20 = (*(int *)(v12 + 8) >> 31) & 0x7F;
    LODWORD(v21) = *(_DWORD *)(v12 + 8) / 128;
    if ( (int)v21 > 0 )
    {
      v22 = 0i64;
      LODWORD(v20) = (unsigned __int64)(715827883i64 * *(int *)(v12 + 12)) >> 32;
      v23 = *(_DWORD *)(v12 + 12) / 192;
      v55 = v23;
      v24 = 0i64;
      v65 = 0i64;
      v25 = 0;
      v21 = (unsigned int)v21;
      v66 = (unsigned int)v21;
      do
      {
        if ( v23 > 0 )
        {
          v26 = 0;
          v27 = 0i64;
          v28 = v24;
          v29 = (unsigned int)v23;
          do
          {
            if ( v25 < v25 + 128 )
            {
              v30 = *(_QWORD *)(a1 + 16) + v22 * **(_QWORD **)(a1 + 72);
              v31 = *(_QWORD *)(a4 + 16) + v22 * **(_QWORD **)(a4 + 72);
              v32 = 128i64;
              do
              {
                if ( !__OFSUB__(v26, v26 + 192) )
                {
                  v33 = *(float *)((char *)v68 + v28);
                  v34 = *(float *)((char *)v67 + v28);
                  v35 = (float *)(v27 + v31);
                  v20 = v30 - v31;
                  v36 = 192i64;
                  do
                  {
                    v33 = v33 + *(float *)((char *)v35 + v20);
                    v34 = v34 + *v35++;
                    --v36;
                  }
                  while ( v36 );
                  *(float *)((char *)v68 + v28) = v33;
                  *(float *)((char *)v67 + v28) = v34;
                }
                --v32;
              }
              while ( v32 );
            }
            *(float *)((char *)v67 + v28) = *(float *)((char *)v67 + v28) / 24576.0;
            v26 += 192;
            v27 += 768i64;
            v28 += 4i64;
            --v29;
          }
          while ( v29 );
          v24 = v65;
          v23 = v55;
          v21 = v66;
        }
        v25 += 128;
        ++v22;
        v24 += 1600i64;
        v65 = v24;
        v66 = --v21;
      }
      while ( v21 );
      v12 = a1;
      v10 = a4;
      v11 = a2;
    }
    v13 = 10.0;
    v14 = 1.25;
  }
  v37 = 0;
  if ( *(int *)(v12 + 8) <= 0 )
    goto LABEL_38;
  v38 = 0i64;
  v39 = a7;
  do
  {
    v40 = *(_QWORD *)(a2 + 16) + v38 * **(_QWORD **)(v11 + 72);
    v41 = (float *)(*(_QWORD *)(a5 + 16) + v38 * **(_QWORD **)(a5 + 72));
    v42 = 0;
    if ( *(int *)(v12 + 12) <= 0 )
      goto LABEL_37;
    v43 = v40 - (_QWORD)v41;
    v44 = *(_QWORD *)(v12 + 16) + v38 * **(_QWORD **)(v12 + 72) - (_QWORD)v41;
    v45 = *(_QWORD *)(v10 + 16) + v38 * **(_QWORD **)(v10 + 72) - (_QWORD)v41;
    v46 = *(_QWORD *)(a6 + 16) + v38 * **(_QWORD **)(a6 + 72) - (_QWORD)v41;
    v47 = *(_QWORD *)(v39 + 16) + v38 * **(_QWORD **)(v39 + 72) - (_QWORD)v41;
    do
    {
      v20 = (unsigned int)((int)((unsigned __int64)(715827883i64 * v42) >> 32) >> 5);
      v48 = 400i64 * (v37 / 128) + v42 / 192;
      v49 = *(float *)&v67[v48];
      if ( a10 )
      {
        v50 = *v41;
        if ( *v41 < (float)(v49 * v13) || v50 < (float)(*(float *)((char *)v41 + v45) * v14) )
          goto LABEL_34;
        v51 = (float)(*(float *)((char *)v41 + v45) + *(float *)((char *)v41 + v45)) <= v50;
      }
      else
      {
        v52 = *(float *)((char *)v41 + v43);
        if ( v52 < (float)(*(float *)&v68[v48] * 0.0) )
          goto LABEL_34;
        v53 = *v41;
        if ( *v41 < (float)(v49 * v13)
          || v52 < (float)(*(float *)((char *)v41 + v44) * 1.1)
          || v53 < (float)(v14 * *(float *)((char *)v41 + v45))
          || v53 < (float)(*(float *)((char *)v41 + v46) * 1.05) )
        {
          goto LABEL_34;
        }
        v51 = (float)(*(float *)((char *)v41 + v44) + *(float *)((char *)v41 + v44)) <= v52;
      }
      if ( !v51 )
      {
        *(float *)((char *)v41 + v47) = 0.0;
        goto LABEL_35;
      }
LABEL_34:
      *(float *)((char *)v41 + v47) = 1.0;
LABEL_35:
      ++v42;
      ++v41;
    }
    while ( v42 < *(_DWORD *)(v12 + 12) );
    v39 = a7;
LABEL_37:
    ++v37;
    ++v38;
    v10 = a4;
    v11 = a2;
  }
  while ( v37 < *(_DWORD *)(v12 + 8) );
LABEL_38:
  sub_180001910(a8, (char *)v20);
  sub_180001910(a9, v54);
}


==================================================
// 函数名：sub_180003BF0 | 地址：0x180003BF0-0x1800042B7
_QWORD *__fastcall sub_180003BF0(_QWORD *a1)
{
  int v2; // eax
  char *v3; // rdx
  char v4; // cl
  _BYTE *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rbx
  char *v17; // rdx
  char *v18; // rax
  unsigned __int64 v19; // rdx
  _BYTE *v20; // rax
  void *v21; // rcx
  unsigned __int64 v22; // rax
  void *v23; // rcx
  unsigned __int64 v24; // rax
  void *v25; // rcx
  unsigned __int64 v26; // rax
  void *v27; // rcx
  unsigned __int64 v28; // rax
  void *v29; // rcx
  unsigned __int64 v30; // rax
  void *v31; // rcx
  unsigned __int64 v32; // rax
  void *v33; // rcx
  unsigned __int64 v34; // rax
  void *v35; // rcx
  unsigned __int64 v36; // rax
  void *v37; // rcx
  unsigned __int64 v38; // rax
  void *v39; // rcx
  unsigned __int64 v40; // rax
  void *v41; // rcx
  unsigned __int64 v42; // rax
  __int64 v44[3]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v45; // [rsp+48h] [rbp-C0h]
  __int64 v46[3]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v47; // [rsp+68h] [rbp-A0h]
  __int64 v48[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v49; // [rsp+88h] [rbp-80h]
  __int64 v50[3]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v51; // [rsp+A8h] [rbp-60h]
  __int64 v52[3]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v53; // [rsp+C8h] [rbp-40h]
  __int64 v54[3]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int64 v55; // [rsp+E8h] [rbp-20h]
  __int64 v56[3]; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int64 v57; // [rsp+108h] [rbp+0h]
  __int64 v58[3]; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v59; // [rsp+128h] [rbp+20h]
  __int64 v60[3]; // [rsp+130h] [rbp+28h] BYREF
  unsigned __int64 v61; // [rsp+148h] [rbp+40h]
  __int64 v62[3]; // [rsp+150h] [rbp+48h] BYREF
  unsigned __int64 v63; // [rsp+168h] [rbp+60h]
  char v64[48]; // [rsp+170h] [rbp+68h] BYREF
  unsigned __int8 v65; // [rsp+1A1h] [rbp+99h]
  unsigned __int8 v66; // [rsp+1A2h] [rbp+9Ah]
  unsigned __int8 v67; // [rsp+1A6h] [rbp+9Eh]
  unsigned __int8 v68; // [rsp+1ACh] [rbp+A4h]
  __int64 v69; // [rsp+1B0h] [rbp+A8h]
  _QWORD *v70; // [rsp+1B8h] [rbp+B0h]
  unsigned __int64 Src[3]; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned __int64 v72; // [rsp+1D8h] [rbp+D0h]

  v69 = -2i64;
  v70 = a1;
  v2 = 0;
  v3 = v64;
  do
  {
    if ( v2 >= 10 )
    {
      v4 = v2 + 55;
      if ( v2 >= 36 )
        v4 = v2 + 61;
    }
    else
    {
      v4 = v2 + 48;
    }
    *v3 = v4;
    ++v2;
    ++v3;
  }
  while ( v2 < 62 );
  a1[3] = 15i64;
  a1[2] = 0i64;
  if ( a1[3] < 0x10ui64 )
    v5 = a1;
  else
    v5 = (_BYTE *)*a1;
  *v5 = 0;
  sub_18000A370(a1, (void *)::Src, 0i64);
  v6 = sub_18000BF70(Src);
  v7 = sub_18000BF20(v62, v6, (unsigned __int8)v64[36]);
  v8 = sub_18000BF20(v60, v7, (unsigned __int8)v64[38]);
  v9 = sub_18000BF20(v58, v8, (unsigned __int8)v64[43]);
  v10 = sub_18000BF20(v56, v9, (unsigned __int8)v64[44]);
  v11 = sub_18000BF20(v54, v10, v65);
  v12 = sub_18000BF20(v52, v11, (unsigned __int8)v64[40]);
  v13 = sub_18000BF20(v50, v12, v67);
  v14 = sub_18000BF20(v48, v13, v65);
  v15 = sub_18000BF20(v46, v14, v68);
  v16 = (_QWORD *)sub_18000BF20(v44, v15, v66);
  if ( a1 != v16 )
  {
    if ( a1[3] >= 0x10ui64 )
    {
      v17 = (char *)*a1;
      if ( (unsigned __int64)(a1[3] + 1i64) >= 0x1000 )
      {
        if ( ((unsigned __int8)v17 & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v18 = (char *)*((_QWORD *)v17 - 1);
        if ( v18 >= v17 )
          invalid_parameter_noinfo_noreturn();
        v19 = v17 - v18;
        if ( v19 < 8 )
          invalid_parameter_noinfo_noreturn();
        if ( v19 > 0x27 )
          invalid_parameter_noinfo_noreturn();
        v17 = v18;
      }
      j_free(v17);
    }
    a1[3] = 15i64;
    a1[2] = 0i64;
    if ( a1[3] < 0x10ui64 )
      v20 = a1;
    else
      v20 = (_BYTE *)*a1;
    *v20 = 0;
    sub_18000A940(a1, v16);
  }
  if ( v45 >= 0x10 )
  {
    v21 = (void *)v44[0];
    if ( v45 + 1 >= 0x1000 )
    {
      if ( (v44[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v22 = *(_QWORD *)(v44[0] - 8);
      if ( v22 >= v44[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v44[0] - v22 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v44[0] - v22 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v21 = *(void **)(v44[0] - 8);
    }
    j_free(v21);
  }
  v45 = 15i64;
  v44[2] = 0i64;
  LOBYTE(v44[0]) = 0;
  if ( v47 >= 0x10 )
  {
    v23 = (void *)v46[0];
    if ( v47 + 1 >= 0x1000 )
    {
      if ( (v46[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v24 = *(_QWORD *)(v46[0] - 8);
      if ( v24 >= v46[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v46[0] - v24 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v46[0] - v24 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v23 = *(void **)(v46[0] - 8);
    }
    j_free(v23);
  }
  v47 = 15i64;
  v46[2] = 0i64;
  LOBYTE(v46[0]) = 0;
  if ( v49 >= 0x10 )
  {
    v25 = (void *)v48[0];
    if ( v49 + 1 >= 0x1000 )
    {
      if ( (v48[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v26 = *(_QWORD *)(v48[0] - 8);
      if ( v26 >= v48[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v48[0] - v26 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v48[0] - v26 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v25 = *(void **)(v48[0] - 8);
    }
    j_free(v25);
  }
  v49 = 15i64;
  v48[2] = 0i64;
  LOBYTE(v48[0]) = 0;
  if ( v51 >= 0x10 )
  {
    v27 = (void *)v50[0];
    if ( v51 + 1 >= 0x1000 )
    {
      if ( (v50[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v28 = *(_QWORD *)(v50[0] - 8);
      if ( v28 >= v50[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v50[0] - v28 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v50[0] - v28 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v27 = *(void **)(v50[0] - 8);
    }
    j_free(v27);
  }
  v51 = 15i64;
  v50[2] = 0i64;
  LOBYTE(v50[0]) = 0;
  if ( v53 >= 0x10 )
  {
    v29 = (void *)v52[0];
    if ( v53 + 1 >= 0x1000 )
    {
      if ( (v52[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v30 = *(_QWORD *)(v52[0] - 8);
      if ( v30 >= v52[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v52[0] - v30 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v52[0] - v30 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v29 = *(void **)(v52[0] - 8);
    }
    j_free(v29);
  }
  v53 = 15i64;
  v52[2] = 0i64;
  LOBYTE(v52[0]) = 0;
  if ( v55 >= 0x10 )
  {
    v31 = (void *)v54[0];
    if ( v55 + 1 >= 0x1000 )
    {
      if ( (v54[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v32 = *(_QWORD *)(v54[0] - 8);
      if ( v32 >= v54[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v54[0] - v32 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v54[0] - v32 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v31 = *(void **)(v54[0] - 8);
    }
    j_free(v31);
  }
  v55 = 15i64;
  v54[2] = 0i64;
  LOBYTE(v54[0]) = 0;
  if ( v57 >= 0x10 )
  {
    v33 = (void *)v56[0];
    if ( v57 + 1 >= 0x1000 )
    {
      if ( (v56[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v34 = *(_QWORD *)(v56[0] - 8);
      if ( v34 >= v56[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v56[0] - v34 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v56[0] - v34 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v33 = *(void **)(v56[0] - 8);
    }
    j_free(v33);
  }
  v57 = 15i64;
  v56[2] = 0i64;
  LOBYTE(v56[0]) = 0;
  if ( v59 >= 0x10 )
  {
    v35 = (void *)v58[0];
    if ( v59 + 1 >= 0x1000 )
    {
      if ( (v58[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v36 = *(_QWORD *)(v58[0] - 8);
      if ( v36 >= v58[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v58[0] - v36 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v58[0] - v36 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v35 = *(void **)(v58[0] - 8);
    }
    j_free(v35);
  }
  v59 = 15i64;
  v58[2] = 0i64;
  LOBYTE(v58[0]) = 0;
  if ( v61 >= 0x10 )
  {
    v37 = (void *)v60[0];
    if ( v61 + 1 >= 0x1000 )
    {
      if ( (v60[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v38 = *(_QWORD *)(v60[0] - 8);
      if ( v38 >= v60[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v60[0] - v38 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v60[0] - v38 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v37 = *(void **)(v60[0] - 8);
    }
    j_free(v37);
  }
  v61 = 15i64;
  v60[2] = 0i64;
  LOBYTE(v60[0]) = 0;
  if ( v63 >= 0x10 )
  {
    v39 = (void *)v62[0];
    if ( v63 + 1 >= 0x1000 )
    {
      if ( (v62[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v40 = *(_QWORD *)(v62[0] - 8);
      if ( v40 >= v62[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v62[0] - v40 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v62[0] - v40 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v39 = *(void **)(v62[0] - 8);
    }
    j_free(v39);
  }
  v63 = 15i64;
  v62[2] = 0i64;
  LOBYTE(v62[0]) = 0;
  if ( v72 >= 0x10 )
  {
    v41 = (void *)Src[0];
    if ( v72 + 1 >= 0x1000 )
    {
      if ( (Src[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v42 = *(_QWORD *)(Src[0] - 8);
      if ( v42 >= Src[0] )
        invalid_parameter_noinfo_noreturn();
      if ( Src[0] - v42 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( Src[0] - v42 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v41 = *(void **)(Src[0] - 8);
    }
    j_free(v41);
  }
  return a1;
}


==================================================
// 函数名：sub_1800042C0 | 地址：0x1800042C0-0x1800048F0
_QWORD *__fastcall sub_1800042C0(_QWORD *a1)
{
  int v2; // eax
  char *v3; // rdx
  char v4; // cl
  _BYTE *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // rdi
  char *v16; // rdx
  char *v17; // rax
  unsigned __int64 v18; // rdx
  _BYTE *v19; // rax
  void *v20; // rcx
  unsigned __int64 v21; // rax
  void *v22; // rcx
  unsigned __int64 v23; // rax
  void *v24; // rcx
  unsigned __int64 v25; // rax
  void *v26; // rcx
  unsigned __int64 v27; // rax
  void *v28; // rcx
  unsigned __int64 v29; // rax
  void *v30; // rcx
  unsigned __int64 v31; // rax
  void *v32; // rcx
  unsigned __int64 v33; // rax
  void *v34; // rcx
  unsigned __int64 v35; // rax
  void *v36; // rcx
  unsigned __int64 v37; // rax
  void *v38; // rcx
  unsigned __int64 v39; // rax
  __int64 v41[3]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v42; // [rsp+48h] [rbp-C0h]
  __int64 v43[3]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v44; // [rsp+68h] [rbp-A0h]
  __int64 v45[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v46; // [rsp+88h] [rbp-80h]
  __int64 v47[3]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v48; // [rsp+A8h] [rbp-60h]
  __int64 v49[3]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v50; // [rsp+C8h] [rbp-40h]
  __int64 v51[3]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int64 v52; // [rsp+E8h] [rbp-20h]
  __int64 v53[3]; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int64 v54; // [rsp+108h] [rbp+0h]
  __int64 v55[3]; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v56; // [rsp+128h] [rbp+20h]
  __int64 v57[3]; // [rsp+130h] [rbp+28h] BYREF
  unsigned __int64 v58; // [rsp+148h] [rbp+40h]
  char v59[60]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v60; // [rsp+190h] [rbp+88h]
  _QWORD *v61; // [rsp+198h] [rbp+90h]
  unsigned __int64 Src[3]; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned __int64 v63; // [rsp+1B8h] [rbp+B0h]

  v60 = -2i64;
  v61 = a1;
  v2 = 0;
  v3 = v59;
  do
  {
    if ( v2 >= 10 )
    {
      v4 = v2 + 55;
      if ( v2 >= 36 )
        v4 = v2 + 61;
    }
    else
    {
      v4 = v2 + 48;
    }
    *v3 = v4;
    ++v2;
    ++v3;
  }
  while ( v2 < 62 );
  a1[3] = 15i64;
  a1[2] = 0i64;
  if ( a1[3] < 0x10ui64 )
    v5 = a1;
  else
    v5 = (_BYTE *)*a1;
  *v5 = 0;
  sub_18000A370(a1, (void *)::Src, 0i64);
  v6 = sub_18000BF70(Src);
  v7 = sub_18000BF20(v57, v6, (unsigned __int8)v59[50]);
  v8 = sub_18000BF20(v55, v7, (unsigned __int8)v59[56]);
  v9 = sub_18000BF20(v53, v8, (unsigned __int8)v59[53]);
  v10 = sub_18000BF20(v51, v9, (unsigned __int8)v59[36]);
  v11 = sub_18000BF20(v49, v10, (unsigned __int8)v59[44]);
  v12 = sub_18000BF20(v47, v11, (unsigned __int8)v59[47]);
  v13 = sub_18000BF20(v45, v12, (unsigned __int8)v59[55]);
  v14 = sub_18000BF20(v43, v13, (unsigned __int8)v59[43]);
  v15 = (_QWORD *)sub_18000BF20(v41, v14, (unsigned __int8)v59[37]);
  if ( a1 != v15 )
  {
    if ( a1[3] >= 0x10ui64 )
    {
      v16 = (char *)*a1;
      if ( (unsigned __int64)(a1[3] + 1i64) >= 0x1000 )
      {
        if ( ((unsigned __int8)v16 & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v17 = (char *)*((_QWORD *)v16 - 1);
        if ( v17 >= v16 )
          invalid_parameter_noinfo_noreturn();
        v18 = v16 - v17;
        if ( v18 < 8 )
          invalid_parameter_noinfo_noreturn();
        if ( v18 > 0x27 )
          invalid_parameter_noinfo_noreturn();
        v16 = v17;
      }
      j_free(v16);
    }
    a1[3] = 15i64;
    a1[2] = 0i64;
    if ( a1[3] < 0x10ui64 )
      v19 = a1;
    else
      v19 = (_BYTE *)*a1;
    *v19 = 0;
    sub_18000A940(a1, v15);
  }
  if ( v42 >= 0x10 )
  {
    v20 = (void *)v41[0];
    if ( v42 + 1 >= 0x1000 )
    {
      if ( (v41[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v21 = *(_QWORD *)(v41[0] - 8);
      if ( v21 >= v41[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v41[0] - v21 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v41[0] - v21 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v20 = *(void **)(v41[0] - 8);
    }
    j_free(v20);
  }
  v42 = 15i64;
  v41[2] = 0i64;
  LOBYTE(v41[0]) = 0;
  if ( v44 >= 0x10 )
  {
    v22 = (void *)v43[0];
    if ( v44 + 1 >= 0x1000 )
    {
      if ( (v43[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v23 = *(_QWORD *)(v43[0] - 8);
      if ( v23 >= v43[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v43[0] - v23 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v43[0] - v23 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v22 = *(void **)(v43[0] - 8);
    }
    j_free(v22);
  }
  v44 = 15i64;
  v43[2] = 0i64;
  LOBYTE(v43[0]) = 0;
  if ( v46 >= 0x10 )
  {
    v24 = (void *)v45[0];
    if ( v46 + 1 >= 0x1000 )
    {
      if ( (v45[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v25 = *(_QWORD *)(v45[0] - 8);
      if ( v25 >= v45[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v45[0] - v25 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v45[0] - v25 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v24 = *(void **)(v45[0] - 8);
    }
    j_free(v24);
  }
  v46 = 15i64;
  v45[2] = 0i64;
  LOBYTE(v45[0]) = 0;
  if ( v48 >= 0x10 )
  {
    v26 = (void *)v47[0];
    if ( v48 + 1 >= 0x1000 )
    {
      if ( (v47[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v27 = *(_QWORD *)(v47[0] - 8);
      if ( v27 >= v47[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v47[0] - v27 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v47[0] - v27 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v26 = *(void **)(v47[0] - 8);
    }
    j_free(v26);
  }
  v48 = 15i64;
  v47[2] = 0i64;
  LOBYTE(v47[0]) = 0;
  if ( v50 >= 0x10 )
  {
    v28 = (void *)v49[0];
    if ( v50 + 1 >= 0x1000 )
    {
      if ( (v49[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v29 = *(_QWORD *)(v49[0] - 8);
      if ( v29 >= v49[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v49[0] - v29 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v49[0] - v29 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v28 = *(void **)(v49[0] - 8);
    }
    j_free(v28);
  }
  v50 = 15i64;
  v49[2] = 0i64;
  LOBYTE(v49[0]) = 0;
  if ( v52 >= 0x10 )
  {
    v30 = (void *)v51[0];
    if ( v52 + 1 >= 0x1000 )
    {
      if ( (v51[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v31 = *(_QWORD *)(v51[0] - 8);
      if ( v31 >= v51[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v51[0] - v31 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v51[0] - v31 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v30 = *(void **)(v51[0] - 8);
    }
    j_free(v30);
  }
  v52 = 15i64;
  v51[2] = 0i64;
  LOBYTE(v51[0]) = 0;
  if ( v54 >= 0x10 )
  {
    v32 = (void *)v53[0];
    if ( v54 + 1 >= 0x1000 )
    {
      if ( (v53[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v33 = *(_QWORD *)(v53[0] - 8);
      if ( v33 >= v53[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v53[0] - v33 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v53[0] - v33 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v32 = *(void **)(v53[0] - 8);
    }
    j_free(v32);
  }
  v54 = 15i64;
  v53[2] = 0i64;
  LOBYTE(v53[0]) = 0;
  if ( v56 >= 0x10 )
  {
    v34 = (void *)v55[0];
    if ( v56 + 1 >= 0x1000 )
    {
      if ( (v55[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v35 = *(_QWORD *)(v55[0] - 8);
      if ( v35 >= v55[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v55[0] - v35 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v55[0] - v35 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v34 = *(void **)(v55[0] - 8);
    }
    j_free(v34);
  }
  v56 = 15i64;
  v55[2] = 0i64;
  LOBYTE(v55[0]) = 0;
  if ( v58 >= 0x10 )
  {
    v36 = (void *)v57[0];
    if ( v58 + 1 >= 0x1000 )
    {
      if ( (v57[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v37 = *(_QWORD *)(v57[0] - 8);
      if ( v37 >= v57[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v57[0] - v37 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v57[0] - v37 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v36 = *(void **)(v57[0] - 8);
    }
    j_free(v36);
  }
  v58 = 15i64;
  v57[2] = 0i64;
  LOBYTE(v57[0]) = 0;
  if ( v63 >= 0x10 )
  {
    v38 = (void *)Src[0];
    if ( v63 + 1 >= 0x1000 )
    {
      if ( (Src[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v39 = *(_QWORD *)(Src[0] - 8);
      if ( v39 >= Src[0] )
        invalid_parameter_noinfo_noreturn();
      if ( Src[0] - v39 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( Src[0] - v39 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v38 = *(void **)(Src[0] - 8);
    }
    j_free(v38);
  }
  return a1;
}


==================================================
// 函数名：sub_1800048F0 | 地址：0x1800048F0-0x180005154
_QWORD *__fastcall sub_1800048F0(_QWORD *a1)
{
  int v2; // eax
  char *v3; // rdx
  char v4; // cl
  _BYTE *v5; // rax
  __int64 v6; // rax
  unsigned __int8 v7; // di
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // rbx
  char *v21; // rcx
  char *v22; // rax
  unsigned __int64 v23; // rcx
  _BYTE *v24; // rax
  void *v25; // rcx
  unsigned __int64 v26; // rax
  void *v27; // rcx
  unsigned __int64 v28; // rax
  void *v29; // rcx
  unsigned __int64 v30; // rax
  void *v31; // rcx
  unsigned __int64 v32; // rax
  void *v33; // rcx
  unsigned __int64 v34; // rax
  void *v35; // rcx
  unsigned __int64 v36; // rax
  void *v37; // rcx
  unsigned __int64 v38; // rax
  void *v39; // rcx
  unsigned __int64 v40; // rax
  void *v41; // rcx
  unsigned __int64 v42; // rax
  void *v43; // rcx
  unsigned __int64 v44; // rax
  void *v45; // rcx
  unsigned __int64 v46; // rax
  void *v47; // rcx
  unsigned __int64 v48; // rax
  void *v49; // rcx
  unsigned __int64 v50; // rax
  void *v51; // rcx
  unsigned __int64 v52; // rax
  __int64 v54[3]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v55; // [rsp+48h] [rbp-C0h]
  __int64 v56[3]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v57; // [rsp+68h] [rbp-A0h]
  __int64 v58[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v59; // [rsp+88h] [rbp-80h]
  __int64 v60[3]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v61; // [rsp+A8h] [rbp-60h]
  __int64 v62[3]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v63; // [rsp+C8h] [rbp-40h]
  __int64 v64[3]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int64 v65; // [rsp+E8h] [rbp-20h]
  __int64 v66[3]; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int64 v67; // [rsp+108h] [rbp+0h]
  __int64 v68[3]; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v69; // [rsp+128h] [rbp+20h]
  __int64 v70[3]; // [rsp+130h] [rbp+28h] BYREF
  unsigned __int64 v71; // [rsp+148h] [rbp+40h]
  __int64 v72[3]; // [rsp+150h] [rbp+48h] BYREF
  unsigned __int64 v73; // [rsp+168h] [rbp+60h]
  __int64 v74[3]; // [rsp+170h] [rbp+68h] BYREF
  unsigned __int64 v75; // [rsp+188h] [rbp+80h]
  __int64 v76[3]; // [rsp+190h] [rbp+88h] BYREF
  unsigned __int64 v77; // [rsp+1A8h] [rbp+A0h]
  __int64 v78[3]; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned __int64 v79; // [rsp+1C8h] [rbp+C0h]
  char v80[40]; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned __int8 v81; // [rsp+1F8h] [rbp+F0h]
  unsigned __int8 v82; // [rsp+1FAh] [rbp+F2h]
  unsigned __int8 v83; // [rsp+1FCh] [rbp+F4h]
  unsigned __int8 v84; // [rsp+1FEh] [rbp+F6h]
  unsigned __int8 v85; // [rsp+201h] [rbp+F9h]
  unsigned __int8 v86; // [rsp+207h] [rbp+FFh]
  unsigned __int8 v87; // [rsp+20Ch] [rbp+104h]
  __int64 v88; // [rsp+210h] [rbp+108h]
  _QWORD *v89; // [rsp+218h] [rbp+110h]
  unsigned __int64 Src[3]; // [rsp+220h] [rbp+118h] BYREF
  unsigned __int64 v91; // [rsp+238h] [rbp+130h]

  v88 = -2i64;
  v89 = a1;
  v2 = 0;
  v3 = v80;
  do
  {
    if ( v2 >= 10 )
    {
      v4 = v2 + 55;
      if ( v2 >= 36 )
        v4 = v2 + 61;
    }
    else
    {
      v4 = v2 + 48;
    }
    *v3 = v4;
    ++v2;
    ++v3;
  }
  while ( v2 < 62 );
  a1[3] = 15i64;
  a1[2] = 0i64;
  if ( a1[3] < 0x10ui64 )
    v5 = a1;
  else
    v5 = (_BYTE *)*a1;
  *v5 = 0;
  sub_18000A370(a1, (void *)::Src, 0i64);
  v6 = sub_18000BF70(Src);
  v7 = v81;
  v8 = sub_18000BF20(v78, v6, v81);
  v9 = sub_18000BF20(v76, v8, v82);
  v10 = sub_18000BF20(v74, v9, v7);
  v11 = sub_18000BF20(v72, v10, (unsigned __int8)v80[39]);
  v12 = sub_18000BF20(v70, v11, v83);
  v13 = sub_18000BF20(v68, v12, v86);
  v14 = sub_18000BF20(v66, v13, v84);
  v15 = sub_18000BF20(v64, v14, v7);
  v16 = sub_18000BF20(v62, v15, v87);
  v17 = sub_18000BF20(v60, v16, v86);
  v18 = sub_18000BF20(v58, v17, v7);
  v19 = sub_18000BF20(v56, v18, (unsigned __int8)v80[38]);
  v20 = (_QWORD *)sub_18000BF20(v54, v19, v85);
  if ( a1 != v20 )
  {
    if ( a1[3] >= 0x10ui64 )
    {
      v21 = (char *)*a1;
      if ( (unsigned __int64)(a1[3] + 1i64) >= 0x1000 )
      {
        if ( ((unsigned __int8)v21 & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v22 = (char *)*((_QWORD *)v21 - 1);
        if ( v22 >= v21 )
          invalid_parameter_noinfo_noreturn();
        v23 = v21 - v22;
        if ( v23 < 8 )
          invalid_parameter_noinfo_noreturn();
        if ( v23 > 0x27 )
          invalid_parameter_noinfo_noreturn();
        v21 = v22;
      }
      j_free(v21);
    }
    a1[3] = 15i64;
    a1[2] = 0i64;
    if ( a1[3] < 0x10ui64 )
      v24 = a1;
    else
      v24 = (_BYTE *)*a1;
    *v24 = 0;
    sub_18000A940(a1, v20);
  }
  if ( v55 >= 0x10 )
  {
    v25 = (void *)v54[0];
    if ( v55 + 1 >= 0x1000 )
    {
      if ( (v54[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v26 = *(_QWORD *)(v54[0] - 8);
      if ( v26 >= v54[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v54[0] - v26 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v54[0] - v26 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v25 = *(void **)(v54[0] - 8);
    }
    j_free(v25);
  }
  v55 = 15i64;
  v54[2] = 0i64;
  LOBYTE(v54[0]) = 0;
  if ( v57 >= 0x10 )
  {
    v27 = (void *)v56[0];
    if ( v57 + 1 >= 0x1000 )
    {
      if ( (v56[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v28 = *(_QWORD *)(v56[0] - 8);
      if ( v28 >= v56[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v56[0] - v28 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v56[0] - v28 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v27 = *(void **)(v56[0] - 8);
    }
    j_free(v27);
  }
  v57 = 15i64;
  v56[2] = 0i64;
  LOBYTE(v56[0]) = 0;
  if ( v59 >= 0x10 )
  {
    v29 = (void *)v58[0];
    if ( v59 + 1 >= 0x1000 )
    {
      if ( (v58[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v30 = *(_QWORD *)(v58[0] - 8);
      if ( v30 >= v58[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v58[0] - v30 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v58[0] - v30 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v29 = *(void **)(v58[0] - 8);
    }
    j_free(v29);
  }
  v59 = 15i64;
  v58[2] = 0i64;
  LOBYTE(v58[0]) = 0;
  if ( v61 >= 0x10 )
  {
    v31 = (void *)v60[0];
    if ( v61 + 1 >= 0x1000 )
    {
      if ( (v60[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v32 = *(_QWORD *)(v60[0] - 8);
      if ( v32 >= v60[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v60[0] - v32 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v60[0] - v32 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v31 = *(void **)(v60[0] - 8);
    }
    j_free(v31);
  }
  v61 = 15i64;
  v60[2] = 0i64;
  LOBYTE(v60[0]) = 0;
  if ( v63 >= 0x10 )
  {
    v33 = (void *)v62[0];
    if ( v63 + 1 >= 0x1000 )
    {
      if ( (v62[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v34 = *(_QWORD *)(v62[0] - 8);
      if ( v34 >= v62[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v62[0] - v34 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v62[0] - v34 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v33 = *(void **)(v62[0] - 8);
    }
    j_free(v33);
  }
  v63 = 15i64;
  v62[2] = 0i64;
  LOBYTE(v62[0]) = 0;
  if ( v65 >= 0x10 )
  {
    v35 = (void *)v64[0];
    if ( v65 + 1 >= 0x1000 )
    {
      if ( (v64[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v36 = *(_QWORD *)(v64[0] - 8);
      if ( v36 >= v64[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v64[0] - v36 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v64[0] - v36 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v35 = *(void **)(v64[0] - 8);
    }
    j_free(v35);
  }
  v65 = 15i64;
  v64[2] = 0i64;
  LOBYTE(v64[0]) = 0;
  if ( v67 >= 0x10 )
  {
    v37 = (void *)v66[0];
    if ( v67 + 1 >= 0x1000 )
    {
      if ( (v66[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v38 = *(_QWORD *)(v66[0] - 8);
      if ( v38 >= v66[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v66[0] - v38 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v66[0] - v38 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v37 = *(void **)(v66[0] - 8);
    }
    j_free(v37);
  }
  v67 = 15i64;
  v66[2] = 0i64;
  LOBYTE(v66[0]) = 0;
  if ( v69 >= 0x10 )
  {
    v39 = (void *)v68[0];
    if ( v69 + 1 >= 0x1000 )
    {
      if ( (v68[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v40 = *(_QWORD *)(v68[0] - 8);
      if ( v40 >= v68[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v68[0] - v40 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v68[0] - v40 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v39 = *(void **)(v68[0] - 8);
    }
    j_free(v39);
  }
  v69 = 15i64;
  v68[2] = 0i64;
  LOBYTE(v68[0]) = 0;
  if ( v71 >= 0x10 )
  {
    v41 = (void *)v70[0];
    if ( v71 + 1 >= 0x1000 )
    {
      if ( (v70[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v42 = *(_QWORD *)(v70[0] - 8);
      if ( v42 >= v70[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v70[0] - v42 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v70[0] - v42 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v41 = *(void **)(v70[0] - 8);
    }
    j_free(v41);
  }
  v71 = 15i64;
  v70[2] = 0i64;
  LOBYTE(v70[0]) = 0;
  if ( v73 >= 0x10 )
  {
    v43 = (void *)v72[0];
    if ( v73 + 1 >= 0x1000 )
    {
      if ( (v72[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v44 = *(_QWORD *)(v72[0] - 8);
      if ( v44 >= v72[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v72[0] - v44 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v72[0] - v44 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v43 = *(void **)(v72[0] - 8);
    }
    j_free(v43);
  }
  v73 = 15i64;
  v72[2] = 0i64;
  LOBYTE(v72[0]) = 0;
  if ( v75 >= 0x10 )
  {
    v45 = (void *)v74[0];
    if ( v75 + 1 >= 0x1000 )
    {
      if ( (v74[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v46 = *(_QWORD *)(v74[0] - 8);
      if ( v46 >= v74[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v74[0] - v46 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v74[0] - v46 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v45 = *(void **)(v74[0] - 8);
    }
    j_free(v45);
  }
  v75 = 15i64;
  v74[2] = 0i64;
  LOBYTE(v74[0]) = 0;
  if ( v77 >= 0x10 )
  {
    v47 = (void *)v76[0];
    if ( v77 + 1 >= 0x1000 )
    {
      if ( (v76[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v48 = *(_QWORD *)(v76[0] - 8);
      if ( v48 >= v76[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v76[0] - v48 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v76[0] - v48 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v47 = *(void **)(v76[0] - 8);
    }
    j_free(v47);
  }
  v77 = 15i64;
  v76[2] = 0i64;
  LOBYTE(v76[0]) = 0;
  if ( v79 >= 0x10 )
  {
    v49 = (void *)v78[0];
    if ( v79 + 1 >= 0x1000 )
    {
      if ( (v78[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v50 = *(_QWORD *)(v78[0] - 8);
      if ( v50 >= v78[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v78[0] - v50 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v78[0] - v50 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v49 = *(void **)(v78[0] - 8);
    }
    j_free(v49);
  }
  v79 = 15i64;
  v78[2] = 0i64;
  LOBYTE(v78[0]) = 0;
  if ( v91 >= 0x10 )
  {
    v51 = (void *)Src[0];
    if ( v91 + 1 >= 0x1000 )
    {
      if ( (Src[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v52 = *(_QWORD *)(Src[0] - 8);
      if ( v52 >= Src[0] )
        invalid_parameter_noinfo_noreturn();
      if ( Src[0] - v52 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( Src[0] - v52 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v51 = *(void **)(Src[0] - 8);
    }
    j_free(v51);
  }
  return a1;
}


==================================================
// 函数名：sub_180005160 | 地址：0x180005160-0x1800051AB
PVOID sub_180005160()
{
  SIZE_T v0; // rax
  __int64 v1; // rcx
  struct _MEMORY_BASIC_INFORMATION Buffer; // [rsp+20h] [rbp-48h] BYREF

  v0 = VirtualQuery(sub_180005160, &Buffer, 0x30ui64);
  v1 = 0i64;
  if ( v0 )
    return Buffer.AllocationBase;
  return (PVOID)v1;
}


==================================================
// 函数名：sub_1800051B0 | 地址：0x1800051B0-0x1800054AE
__m128 __fastcall sub_1800051B0(_DWORD *a1)
{
  cv *v2; // rcx
  const struct cv::_InputOutputArray *v3; // rax
  char *v4; // rdx
  __int128 v5; // xmm6
  int v6; // ecx
  int v7; // ecx
  int v9; // [rsp+28h] [rbp-E0h]
  double v10; // [rsp+38h] [rbp-D0h]
  int v11; // [rsp+40h] [rbp-C8h]
  __int64 v12[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v13[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v14; // [rsp+88h] [rbp-80h] BYREF
  __m128i *v15; // [rsp+90h] [rbp-78h]
  __int64 v16; // [rsp+98h] [rbp-70h]
  int v17; // [rsp+A8h] [rbp-60h] BYREF
  __m128i *p_si128; // [rsp+B0h] [rbp-58h]
  __int64 v19; // [rsp+B8h] [rbp-50h]
  int v20; // [rsp+C8h] [rbp-40h] BYREF
  __m128i *v21; // [rsp+D0h] [rbp-38h]
  __int64 v22; // [rsp+D8h] [rbp-30h]
  __int64 v23; // [rsp+E8h] [rbp-20h]
  char v24[32]; // [rsp+F0h] [rbp-18h] BYREF
  _DWORD *v25; // [rsp+110h] [rbp+8h]
  __m128i si128; // [rsp+118h] [rbp+10h] BYREF
  __int128 v27; // [rsp+128h] [rbp+20h]
  __int128 v28; // [rsp+138h] [rbp+30h]
  __int128 v29; // [rsp+148h] [rbp+40h]
  __int64 *v30; // [rsp+158h] [rbp+50h]
  cv *v31; // [rsp+160h] [rbp+58h]
  __int64 v32[2]; // [rsp+168h] [rbp+60h] BYREF
  __m128i v33; // [rsp+178h] [rbp+70h] BYREF
  __int128 v34; // [rsp+188h] [rbp+80h]
  __int128 v35; // [rsp+198h] [rbp+90h]
  __int128 v36; // [rsp+1A8h] [rbp+A0h]
  __int64 *v37; // [rsp+1B8h] [rbp+B0h]
  cv *v38; // [rsp+1C0h] [rbp+B8h]
  __int64 v39[2]; // [rsp+1C8h] [rbp+C0h] BYREF

  v23 = -2i64;
  v25 = a1;
  si128 = _mm_load_si128((const __m128i *)&xmmword_18001B450);
  v27 = 0i64;
  v28 = 0i64;
  v29 = 0i64;
  v30 = &si128.m128i_i64[1];
  v31 = (cv *)v32;
  v32[0] = 0i64;
  v32[1] = 0i64;
  if ( (*a1 & 0xFF8) == 16 )
  {
    v12[2] = 0i64;
    LODWORD(v12[0]) = 33619968;
    v12[1] = (__int64)&si128;
    v13[2] = 0i64;
    LODWORD(v13[0]) = 16842752;
    v13[1] = (__int64)a1;
    cv::cvtColor((cv *)v13, (const struct cv::_InputArray *)v12, (const struct cv::_OutputArray *)7, 0, v9);
  }
  else
  {
    sub_1800019A0((__int64)&si128, (__int64)a1);
  }
  v33 = _mm_load_si128((const __m128i *)&xmmword_18001B450);
  v34 = 0i64;
  v35 = 0i64;
  v36 = 0i64;
  v37 = &v33.m128i_i64[1];
  v38 = (cv *)v39;
  v39[0] = 0i64;
  v39[1] = 0i64;
  v16 = 0i64;
  v14 = 33619968;
  v15 = &v33;
  v19 = 0i64;
  v17 = 16842752;
  p_si128 = &si128;
  LODWORD(v10) = 4;
  cv::Laplacian(
    (cv *)&v17,
    (const struct cv::_InputArray *)&v14,
    (const struct cv::_OutputArray *)2,
    1,
    0,
    0.0,
    v10,
    v11);
  v22 = 0i64;
  v20 = 16842752;
  v21 = &v33;
  v3 = cv::noArray(v2);
  v5 = *(unsigned __int64 *)cv::mean(v24, &v20, v3);
  if ( *((_QWORD *)&v36 + 1)
    && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v36 + 1) + 20i64), 0xFFFFFFFF) == 1 )
  {
    cv::Mat::deallocate((cv::Mat *)&v33);
  }
  *((_QWORD *)&v36 + 1) = 0i64;
  v34 = 0ui64;
  v35 = 0ui64;
  v6 = 0;
  if ( v33.m128i_i32[1] > 0 )
  {
    v4 = 0i64;
    do
    {
      *(_DWORD *)((char *)v37 + (_QWORD)v4) = 0;
      ++v6;
      v4 += 4;
    }
    while ( v6 < v33.m128i_i32[1] );
  }
  if ( v38 != (cv *)v39 )
    cv::fastFree(v38, v4);
  if ( *((_QWORD *)&v29 + 1)
    && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v29 + 1) + 20i64), 0xFFFFFFFF) == 1 )
  {
    cv::Mat::deallocate((cv::Mat *)&si128);
  }
  *((_QWORD *)&v29 + 1) = 0i64;
  v27 = 0ui64;
  v28 = 0ui64;
  v7 = 0;
  if ( si128.m128i_i32[1] > 0 )
  {
    v4 = 0i64;
    do
    {
      *(_DWORD *)((char *)v30 + (_QWORD)v4) = 0;
      ++v7;
      v4 += 4;
    }
    while ( v7 < si128.m128i_i32[1] );
  }
  if ( v31 != (cv *)v32 )
    cv::fastFree(v31, v4);
  sub_180001910((__int64)a1, v4);
  return (__m128)v5;
}


==================================================
// 函数名：init | 地址：0x1800054B0-0x1800058D9
__int64 init()
{
  SIZE_T v0; // rax
  HMODULE AllocationBase; // rcx
  size_t v2; // r8
  __int64 *v3; // rax
  char *i; // rbx
  __int64 *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  void *v8; // rcx
  unsigned __int64 v9; // rax
  __int64 *v10; // rdx
  unsigned int v11; // ebx
  bool v12; // zf
  __int64 v13; // rcx
  _QWORD *v14; // rdi
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rdi
  _QWORD *v20; // rbx
  _QWORD *v21; // rax
  void *v22; // rcx
  unsigned __int64 v23; // rax
  void *v24; // rcx
  unsigned __int64 v25; // rax
  _QWORD v27[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v28[2]; // [rsp+40h] [rbp-C0h]
  int v29[2]; // [rsp+48h] [rbp-B8h]
  _QWORD v30[4]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v31[4]; // [rsp+70h] [rbp-90h] BYREF
  struct _MEMORY_BASIC_INFORMATION Buffer; // [rsp+90h] [rbp-70h] BYREF
  __int64 v33[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v34; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v35; // [rsp+D8h] [rbp-28h]
  __int64 v36[3]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v37; // [rsp+F8h] [rbp-8h]
  __int64 v38[36]; // [rsp+100h] [rbp+0h] BYREF
  CHAR Filename[112]; // [rsp+220h] [rbp+120h] BYREF

  memset(Filename, 0, 0x64ui64);
  v0 = VirtualQuery(sub_180005160, &Buffer, 0x30ui64);
  AllocationBase = 0i64;
  if ( v0 )
    AllocationBase = (HMODULE)Buffer.AllocationBase;
  GetModuleFileNameA(AllocationBase, Filename, 0x64u);
  v35 = 15i64;
  v34 = 0i64;
  LOBYTE(v33[0]) = 0;
  if ( Filename[0] )
  {
    v2 = -1i64;
    do
      ++v2;
    while ( Filename[v2] );
  }
  else
  {
    v2 = 0i64;
  }
  sub_18000A370(v33, Filename, v2);
  if ( v34 )
  {
    v3 = v33;
    if ( v35 >= 0x10 )
      v3 = (__int64 *)v33[0];
    for ( i = (char *)v3 + v34 - 1; !memchr("/\\", *i, 2ui64); --i )
    {
      if ( i == (char *)sub_18000A1C0(v33) )
        goto LABEL_17;
    }
    v5 = v33;
    if ( v35 >= 0x10 )
      v5 = (__int64 *)v33[0];
    v6 = i - (char *)v5;
  }
  else
  {
LABEL_17:
    v6 = -1i64;
  }
  v7 = sub_1800090B0(v33, v27, 0i64, v6 + 1);
  sub_18000C0A0(v36, v7);
  if ( *(_QWORD *)v29 >= 0x10ui64 )
  {
    v8 = (void *)v27[0];
    if ( (unsigned __int64)(*(_QWORD *)v29 + 1i64) >= 0x1000 )
    {
      if ( (v27[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v9 = *(_QWORD *)(v27[0] - 8i64);
      if ( v9 >= v27[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v27[0] - v9 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v27[0] - v9 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v8 = *(void **)(v27[0] - 8i64);
    }
    j_free(v8);
  }
  memset(v38, 0, 0x118ui64);
  sub_1800092C0(v38);
  v10 = v36;
  v11 = 1;
  if ( v37 >= 0x10 )
    v10 = (__int64 *)v36[0];
  v12 = sub_18000B670(&v38[3], v10, 1i64) == 0;
  v13 = *(int *)(v38[0] + 4);
  if ( v12 )
    std::ios::setstate((char *)v38 + v13, 2i64, 0i64);
  else
    std::ios::clear((char *)v38 + v13, 0i64, 0i64);
  if ( v38[19] )
  {
    v14 = sub_1800042C0(v27);
    v15 = sub_180003BF0(v31);
    v16 = sub_1800048F0(v30);
    if ( (unsigned __int8)sub_18000FFA0(v16, v15, v14) )
    {
      v17 = sub_1800048F0(v30);
      if ( (unsigned __int8)sub_180010980(v17) )
      {
        v18 = sub_1800048F0(v30);
        if ( (unsigned __int8)sub_1800113A0(v18) )
          goto LABEL_40;
      }
    }
    *(_QWORD *)v29 = 15i64;
    *(_QWORD *)v28 = 0i64;
    LOBYTE(v27[0]) = 0;
    sub_18000A4A0(v27);
    v19 = sub_180003BF0(v30);
    v20 = sub_1800048F0(v31);
    v21 = sub_1800042C0(&Buffer);
    v11 = sub_180011FE0(v27, v21, v20, v19);
    if ( !v11 )
    {
LABEL_40:
      byte_180025370 = 1;
      v11 = 0;
    }
  }
  *(__int64 *)((char *)v38 + *(int *)(v38[0] + 4)) = (__int64)&std::fstream::`vftable';
  *(_DWORD *)((char *)&v37 + *(int *)(v38[0] + 4) + 4) = *(_DWORD *)(v38[0] + 4) - 184;
  sub_180009D80(&v38[3]);
  std::iostream::~basic_iostream<char,std::char_traits<char>>(&v38[4]);
  std::ios::~ios<char,std::char_traits<char>>(&v38[23]);
  if ( v37 >= 0x10 )
  {
    v22 = (void *)v36[0];
    if ( v37 + 1 >= 0x1000 )
    {
      if ( (v36[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v23 = *(_QWORD *)(v36[0] - 8);
      if ( v23 >= v36[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v36[0] - v23 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v36[0] - v23 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v22 = *(void **)(v36[0] - 8);
    }
    j_free(v22);
  }
  v37 = 15i64;
  v36[2] = 0i64;
  LOBYTE(v36[0]) = 0;
  if ( v35 >= 0x10 )
  {
    v24 = (void *)v33[0];
    if ( v35 + 1 >= 0x1000 )
    {
      if ( (v33[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v25 = *(_QWORD *)(v33[0] - 8);
      if ( v25 >= v33[0] )
        invalid_parameter_noinfo_noreturn();
      if ( v33[0] - v25 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v33[0] - v25 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v24 = *(void **)(v33[0] - 8);
    }
    j_free(v24);
  }
  return v11;
}


==================================================
// 函数名：sub_1800058E0 | 地址：0x1800058E0-0x180006D49
__int64 __fastcall sub_1800058E0(
        cv::Mat *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8,
        char a9)
{
  int v13; // eax
  __int64 v14; // r9
  void *v15; // rax
  char *v16; // rdx
  __int64 v17; // r9
  void *v18; // rax
  char *v19; // rdx
  __int64 v20; // r9
  void *v21; // rax
  char *v22; // rdx
  __int64 v23; // r9
  void *v24; // rax
  char *v25; // rdx
  __int64 v26; // r9
  void *v27; // rax
  char *v28; // rdx
  __int64 v29; // r9
  void *v30; // rax
  char *v31; // rdx
  __int64 v32; // r9
  void *v33; // rax
  char *v34; // rdx
  __int64 v35; // r9
  void *v36; // rax
  char *v37; // rdx
  __int64 v38; // r9
  void *v39; // rax
  char *v40; // rdx
  __int64 v41; // r9
  void *v42; // rax
  char *v43; // rdx
  __int64 v44; // r9
  void *v45; // rax
  char *v46; // rdx
  __int64 v47; // r9
  void *v48; // rax
  char *v49; // rdx
  __int64 v50; // r9
  void *v51; // rax
  char *v52; // rdx
  __int64 v53; // r9
  void *v54; // rax
  char *v55; // rdx
  __int64 v56; // r9
  void *v57; // rax
  char *v58; // rdx
  __int64 v59; // r8
  __int64 v60; // r8
  __int64 v61; // r8
  __int64 v62; // rbx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rbx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rbx
  __int64 v69; // rcx
  __int64 v70; // rcx
  int v71; // eax
  char *v72; // rdx
  char *v73; // rdx
  char *v74; // rdx
  char *v75; // rdx
  char *v76; // rdx
  char *v77; // rdx
  char *v78; // rdx
  char *v79; // rdx
  char *v80; // rdx
  char *v81; // rdx
  char *v82; // rdx
  char *v83; // rdx
  char *v84; // rdx
  char *v85; // rdx
  char *v86; // rdx
  char *v87; // rdx
  char *v88; // rdx
  char *v89; // rdx
  char *v90; // rdx
  char *v91; // rdx
  char *v92; // rdx
  char *v93; // rdx
  char *v94; // rdx
  char *v95; // rdx
  char *v96; // rdx
  char *v97; // rdx
  char *v98; // rdx
  char v100[96]; // [rsp+60h] [rbp-A0h] BYREF
  int v101; // [rsp+C0h] [rbp-40h] BYREF
  int *v102; // [rsp+C8h] [rbp-38h]
  __int64 v103; // [rsp+D0h] [rbp-30h]
  __int64 v104; // [rsp+E0h] [rbp-20h]
  char v105[96]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v106; // [rsp+148h] [rbp+48h]
  __int64 v107; // [rsp+150h] [rbp+50h]
  int v108; // [rsp+160h] [rbp+60h] BYREF
  __int64 v109; // [rsp+164h] [rbp+64h] BYREF
  int v110; // [rsp+16Ch] [rbp+6Ch]
  __int128 v111; // [rsp+170h] [rbp+70h]
  __int128 v112; // [rsp+180h] [rbp+80h]
  __int128 v113; // [rsp+190h] [rbp+90h]
  __int64 v114; // [rsp+1A0h] [rbp+A0h]
  __int64 *v115; // [rsp+1A8h] [rbp+A8h]
  __int64 v116[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v117; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v118; // [rsp+1C4h] [rbp+C4h] BYREF
  int v119; // [rsp+1CCh] [rbp+CCh]
  __int128 v120; // [rsp+1D0h] [rbp+D0h]
  __int128 v121; // [rsp+1E0h] [rbp+E0h]
  __int128 v122; // [rsp+1F0h] [rbp+F0h]
  __int64 v123; // [rsp+200h] [rbp+100h]
  __int64 *v124; // [rsp+208h] [rbp+108h]
  __int64 v125[2]; // [rsp+210h] [rbp+110h] BYREF
  int v126; // [rsp+220h] [rbp+120h] BYREF
  __int64 v127; // [rsp+224h] [rbp+124h] BYREF
  int v128; // [rsp+22Ch] [rbp+12Ch]
  __int128 v129; // [rsp+230h] [rbp+130h]
  __int128 v130; // [rsp+240h] [rbp+140h]
  __int128 v131; // [rsp+250h] [rbp+150h]
  __int64 v132; // [rsp+260h] [rbp+160h]
  __int64 *v133; // [rsp+268h] [rbp+168h]
  __int64 v134[2]; // [rsp+270h] [rbp+170h] BYREF
  int v135; // [rsp+280h] [rbp+180h] BYREF
  __int64 v136; // [rsp+284h] [rbp+184h] BYREF
  int v137; // [rsp+28Ch] [rbp+18Ch]
  __int128 v138; // [rsp+290h] [rbp+190h]
  __int128 v139; // [rsp+2A0h] [rbp+1A0h]
  __int128 v140; // [rsp+2B0h] [rbp+1B0h]
  __int64 v141; // [rsp+2C0h] [rbp+1C0h]
  __int64 *v142; // [rsp+2C8h] [rbp+1C8h]
  __int64 v143[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  int v144; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int64 v145; // [rsp+2E4h] [rbp+1E4h] BYREF
  int v146; // [rsp+2ECh] [rbp+1ECh]
  __int128 v147; // [rsp+2F0h] [rbp+1F0h]
  __int128 v148; // [rsp+300h] [rbp+200h]
  __int128 v149; // [rsp+310h] [rbp+210h]
  __int64 v150; // [rsp+320h] [rbp+220h]
  __int64 *v151; // [rsp+328h] [rbp+228h]
  __int64 v152[2]; // [rsp+330h] [rbp+230h] BYREF
  int v153; // [rsp+340h] [rbp+240h] BYREF
  __int64 v154; // [rsp+344h] [rbp+244h] BYREF
  int v155; // [rsp+34Ch] [rbp+24Ch]
  __int128 v156; // [rsp+350h] [rbp+250h]
  __int128 v157; // [rsp+360h] [rbp+260h]
  __int128 v158; // [rsp+370h] [rbp+270h]
  __int64 v159; // [rsp+380h] [rbp+280h]
  __int64 *v160; // [rsp+388h] [rbp+288h]
  __int64 v161[2]; // [rsp+390h] [rbp+290h] BYREF
  int v162; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int64 v163; // [rsp+3A4h] [rbp+2A4h] BYREF
  int v164; // [rsp+3ACh] [rbp+2ACh]
  __int128 v165; // [rsp+3B0h] [rbp+2B0h]
  __int128 v166; // [rsp+3C0h] [rbp+2C0h]
  __int128 v167; // [rsp+3D0h] [rbp+2D0h]
  __int64 v168; // [rsp+3E0h] [rbp+2E0h]
  __int64 *v169; // [rsp+3E8h] [rbp+2E8h]
  __int64 v170[2]; // [rsp+3F0h] [rbp+2F0h] BYREF
  int v171; // [rsp+400h] [rbp+300h] BYREF
  __int64 v172; // [rsp+404h] [rbp+304h] BYREF
  int v173; // [rsp+40Ch] [rbp+30Ch]
  __int128 v174; // [rsp+410h] [rbp+310h]
  __int128 v175; // [rsp+420h] [rbp+320h]
  __int128 v176; // [rsp+430h] [rbp+330h]
  __int64 v177; // [rsp+440h] [rbp+340h]
  __int64 *v178; // [rsp+448h] [rbp+348h]
  __int64 v179[2]; // [rsp+450h] [rbp+350h] BYREF
  int v180; // [rsp+460h] [rbp+360h] BYREF
  __int64 v181; // [rsp+464h] [rbp+364h] BYREF
  int v182; // [rsp+46Ch] [rbp+36Ch]
  __int128 v183; // [rsp+470h] [rbp+370h]
  __int128 v184; // [rsp+480h] [rbp+380h]
  __int128 v185; // [rsp+490h] [rbp+390h]
  __int64 v186; // [rsp+4A0h] [rbp+3A0h]
  __int64 *v187; // [rsp+4A8h] [rbp+3A8h]
  __int64 v188[2]; // [rsp+4B0h] [rbp+3B0h] BYREF
  int v189; // [rsp+4C0h] [rbp+3C0h] BYREF
  __int64 v190; // [rsp+4C4h] [rbp+3C4h] BYREF
  int v191; // [rsp+4CCh] [rbp+3CCh]
  __int128 v192; // [rsp+4D0h] [rbp+3D0h]
  __int128 v193; // [rsp+4E0h] [rbp+3E0h]
  __int128 v194; // [rsp+4F0h] [rbp+3F0h]
  __int64 v195; // [rsp+500h] [rbp+400h]
  __int64 *v196; // [rsp+508h] [rbp+408h]
  __int64 v197[2]; // [rsp+510h] [rbp+410h] BYREF
  int v198; // [rsp+520h] [rbp+420h] BYREF
  __int64 v199; // [rsp+524h] [rbp+424h] BYREF
  int v200; // [rsp+52Ch] [rbp+42Ch]
  __int128 v201; // [rsp+530h] [rbp+430h]
  __int128 v202; // [rsp+540h] [rbp+440h]
  __int128 v203; // [rsp+550h] [rbp+450h]
  __int64 v204; // [rsp+560h] [rbp+460h]
  __int64 *v205; // [rsp+568h] [rbp+468h]
  __int64 v206[2]; // [rsp+570h] [rbp+470h] BYREF
  int v207; // [rsp+580h] [rbp+480h] BYREF
  __int64 v208; // [rsp+584h] [rbp+484h] BYREF
  int v209; // [rsp+58Ch] [rbp+48Ch]
  __int128 v210; // [rsp+590h] [rbp+490h]
  __int128 v211; // [rsp+5A0h] [rbp+4A0h]
  __int128 v212; // [rsp+5B0h] [rbp+4B0h]
  __int64 v213; // [rsp+5C0h] [rbp+4C0h]
  __int64 *v214; // [rsp+5C8h] [rbp+4C8h]
  __int64 v215[2]; // [rsp+5D0h] [rbp+4D0h] BYREF
  int v216; // [rsp+5E0h] [rbp+4E0h] BYREF
  __int64 v217; // [rsp+5E4h] [rbp+4E4h] BYREF
  int v218; // [rsp+5ECh] [rbp+4ECh]
  __int128 v219; // [rsp+5F0h] [rbp+4F0h]
  __int128 v220; // [rsp+600h] [rbp+500h]
  __int128 v221; // [rsp+610h] [rbp+510h]
  __int64 v222; // [rsp+620h] [rbp+520h]
  __int64 *v223; // [rsp+628h] [rbp+528h]
  __int64 v224[2]; // [rsp+630h] [rbp+530h] BYREF
  int v225; // [rsp+640h] [rbp+540h] BYREF
  __int64 v226; // [rsp+644h] [rbp+544h] BYREF
  int v227; // [rsp+64Ch] [rbp+54Ch]
  __int128 v228; // [rsp+650h] [rbp+550h]
  __int128 v229; // [rsp+660h] [rbp+560h]
  __int128 v230; // [rsp+670h] [rbp+570h]
  __int64 v231; // [rsp+680h] [rbp+580h]
  __int64 *v232; // [rsp+688h] [rbp+588h]
  __int64 v233[2]; // [rsp+690h] [rbp+590h] BYREF
  int v234; // [rsp+6A0h] [rbp+5A0h] BYREF
  __int64 v235; // [rsp+6A4h] [rbp+5A4h] BYREF
  int v236; // [rsp+6ACh] [rbp+5ACh]
  __int128 v237; // [rsp+6B0h] [rbp+5B0h]
  __int128 v238; // [rsp+6C0h] [rbp+5C0h]
  __int128 v239; // [rsp+6D0h] [rbp+5D0h]
  __int64 v240; // [rsp+6E0h] [rbp+5E0h]
  __int64 *v241; // [rsp+6E8h] [rbp+5E8h]
  __int64 v242[2]; // [rsp+6F0h] [rbp+5F0h] BYREF
  int v243; // [rsp+700h] [rbp+600h] BYREF
  __int64 v244; // [rsp+704h] [rbp+604h] BYREF
  int v245; // [rsp+70Ch] [rbp+60Ch]
  __int128 v246; // [rsp+710h] [rbp+610h]
  __int128 v247; // [rsp+720h] [rbp+620h]
  __int128 v248; // [rsp+730h] [rbp+630h]
  __int64 v249; // [rsp+740h] [rbp+640h]
  __int64 *v250; // [rsp+748h] [rbp+648h]
  __int64 v251[2]; // [rsp+750h] [rbp+650h] BYREF
  int v252; // [rsp+760h] [rbp+660h] BYREF
  __int64 v253; // [rsp+764h] [rbp+664h] BYREF
  int v254; // [rsp+76Ch] [rbp+66Ch]
  __int128 v255; // [rsp+770h] [rbp+670h]
  __int128 v256; // [rsp+780h] [rbp+680h]
  __int128 v257; // [rsp+790h] [rbp+690h]
  __int64 v258; // [rsp+7A0h] [rbp+6A0h]
  __int64 *v259; // [rsp+7A8h] [rbp+6A8h]
  __int64 v260[2]; // [rsp+7B0h] [rbp+6B0h] BYREF
  int v261; // [rsp+7C0h] [rbp+6C0h] BYREF
  __int64 v262; // [rsp+7C4h] [rbp+6C4h] BYREF
  int v263; // [rsp+7CCh] [rbp+6CCh]
  __int128 v264; // [rsp+7D0h] [rbp+6D0h]
  __int128 v265; // [rsp+7E0h] [rbp+6E0h]
  __int128 v266; // [rsp+7F0h] [rbp+6F0h]
  __int64 v267; // [rsp+800h] [rbp+700h]
  __int64 *v268; // [rsp+808h] [rbp+708h]
  __int64 v269[2]; // [rsp+810h] [rbp+710h] BYREF
  int v270; // [rsp+820h] [rbp+720h] BYREF
  __int64 v271; // [rsp+824h] [rbp+724h] BYREF
  int v272; // [rsp+82Ch] [rbp+72Ch]
  __int128 v273; // [rsp+830h] [rbp+730h]
  __int128 v274; // [rsp+840h] [rbp+740h]
  __int128 v275; // [rsp+850h] [rbp+750h]
  __int64 v276; // [rsp+860h] [rbp+760h]
  __int64 *v277; // [rsp+868h] [rbp+768h]
  __int64 v278[2]; // [rsp+870h] [rbp+770h] BYREF
  int v279; // [rsp+880h] [rbp+780h] BYREF
  __int64 v280; // [rsp+884h] [rbp+784h] BYREF
  int v281; // [rsp+88Ch] [rbp+78Ch]
  __int128 v282; // [rsp+890h] [rbp+790h]
  __int128 v283; // [rsp+8A0h] [rbp+7A0h]
  __int128 v284; // [rsp+8B0h] [rbp+7B0h]
  __int64 v285; // [rsp+8C0h] [rbp+7C0h]
  __int64 *v286; // [rsp+8C8h] [rbp+7C8h]
  __int64 v287[2]; // [rsp+8D0h] [rbp+7D0h] BYREF
  int v288; // [rsp+8E0h] [rbp+7E0h] BYREF
  __int64 v289; // [rsp+8E4h] [rbp+7E4h] BYREF
  int v290; // [rsp+8ECh] [rbp+7ECh]
  __int128 v291; // [rsp+8F0h] [rbp+7F0h]
  __int128 v292; // [rsp+900h] [rbp+800h]
  __int128 v293; // [rsp+910h] [rbp+810h]
  __int64 v294; // [rsp+920h] [rbp+820h]
  __int64 *v295; // [rsp+928h] [rbp+828h]
  __int64 v296[2]; // [rsp+930h] [rbp+830h] BYREF
  int v297; // [rsp+940h] [rbp+840h] BYREF
  __int64 v298; // [rsp+944h] [rbp+844h] BYREF
  int v299; // [rsp+94Ch] [rbp+84Ch]
  __int128 v300; // [rsp+950h] [rbp+850h]
  __int128 v301; // [rsp+960h] [rbp+860h]
  __int128 v302; // [rsp+970h] [rbp+870h]
  __int64 v303; // [rsp+980h] [rbp+880h]
  __int64 *v304; // [rsp+988h] [rbp+888h]
  __int64 v305[2]; // [rsp+990h] [rbp+890h] BYREF
  int v306; // [rsp+9A0h] [rbp+8A0h] BYREF
  __int64 v307; // [rsp+9A4h] [rbp+8A4h] BYREF
  int v308; // [rsp+9ACh] [rbp+8ACh]
  __int128 v309; // [rsp+9B0h] [rbp+8B0h]
  __int128 v310; // [rsp+9C0h] [rbp+8C0h]
  __int128 v311; // [rsp+9D0h] [rbp+8D0h]
  __int64 v312; // [rsp+9E0h] [rbp+8E0h]
  __int64 *v313; // [rsp+9E8h] [rbp+8E8h]
  __int64 v314[2]; // [rsp+9F0h] [rbp+8F0h] BYREF
  int v315; // [rsp+A00h] [rbp+900h] BYREF
  __int64 v316; // [rsp+A04h] [rbp+904h] BYREF
  int v317; // [rsp+A0Ch] [rbp+90Ch]
  __int128 v318; // [rsp+A10h] [rbp+910h]
  __int128 v319; // [rsp+A20h] [rbp+920h]
  __int128 v320; // [rsp+A30h] [rbp+930h]
  __int64 v321; // [rsp+A40h] [rbp+940h]
  __int64 *v322; // [rsp+A48h] [rbp+948h]
  __int64 v323[2]; // [rsp+A50h] [rbp+950h] BYREF
  int v324; // [rsp+A60h] [rbp+960h] BYREF
  __int64 v325; // [rsp+A64h] [rbp+964h] BYREF
  int v326; // [rsp+A6Ch] [rbp+96Ch]
  __int128 v327; // [rsp+A70h] [rbp+970h]
  __int128 v328; // [rsp+A80h] [rbp+980h]
  __int128 v329; // [rsp+A90h] [rbp+990h]
  __int64 v330; // [rsp+AA0h] [rbp+9A0h]
  __int64 *v331; // [rsp+AA8h] [rbp+9A8h]
  __int64 v332[2]; // [rsp+AB0h] [rbp+9B0h] BYREF

  v104 = -2i64;
  v106 = a6;
  v107 = a7;
  v235 = 0i64;
  v236 = 0;
  v237 = 0i64;
  v238 = 0i64;
  v239 = 0i64;
  v240 = (__int64)&v235 + 4;
  v241 = v242;
  v242[0] = 0i64;
  v242[1] = 0i64;
  v234 = 1124007941;
  v226 = 0i64;
  v227 = 0;
  v228 = 0i64;
  v229 = 0i64;
  v230 = 0i64;
  v231 = (__int64)&v226 + 4;
  v232 = v233;
  v233[0] = 0i64;
  v233[1] = 0i64;
  v225 = 1124007941;
  v325 = 0i64;
  v326 = 0;
  v327 = 0i64;
  v328 = 0i64;
  v329 = 0i64;
  v330 = (__int64)&v325 + 4;
  v331 = v332;
  v332[0] = 0i64;
  v332[1] = 0i64;
  v324 = 1124007941;
  v217 = 0i64;
  v218 = 0;
  v219 = 0i64;
  v220 = 0i64;
  v221 = 0i64;
  v222 = (__int64)&v217 + 4;
  v223 = v224;
  v224[0] = 0i64;
  v224[1] = 0i64;
  v216 = 1124007941;
  v208 = 0i64;
  v209 = 0;
  v210 = 0i64;
  v211 = 0i64;
  v212 = 0i64;
  v213 = (__int64)&v208 + 4;
  v214 = v215;
  v215[0] = 0i64;
  v215[1] = 0i64;
  v207 = 1124007941;
  v316 = 0i64;
  v317 = 0;
  v318 = 0i64;
  v319 = 0i64;
  v320 = 0i64;
  v321 = (__int64)&v316 + 4;
  v322 = v323;
  v323[0] = 0i64;
  v323[1] = 0i64;
  v315 = 1124007941;
  v199 = 0i64;
  v200 = 0;
  v201 = 0i64;
  v202 = 0i64;
  v203 = 0i64;
  v204 = (__int64)&v199 + 4;
  v205 = v206;
  v206[0] = 0i64;
  v206[1] = 0i64;
  v198 = 1124007941;
  v244 = 0i64;
  v245 = 0;
  v246 = 0i64;
  v247 = 0i64;
  v248 = 0i64;
  v249 = (__int64)&v244 + 4;
  v250 = v251;
  v251[0] = 0i64;
  v251[1] = 0i64;
  v243 = 1124007941;
  v307 = 0i64;
  v308 = 0;
  v309 = 0i64;
  v310 = 0i64;
  v311 = 0i64;
  v312 = (__int64)&v307 + 4;
  v313 = v314;
  v314[0] = 0i64;
  v314[1] = 0i64;
  v306 = 1124007941;
  v163 = 0i64;
  v164 = 0;
  v165 = 0i64;
  v166 = 0i64;
  v167 = 0i64;
  v168 = (__int64)&v163 + 4;
  v169 = v170;
  v170[0] = 0i64;
  v170[1] = 0i64;
  v162 = 1124007941;
  v154 = 0i64;
  v155 = 0;
  v156 = 0i64;
  v157 = 0i64;
  v158 = 0i64;
  v159 = (__int64)&v154 + 4;
  v160 = v161;
  v161[0] = 0i64;
  v161[1] = 0i64;
  v153 = 1124007941;
  v145 = 0i64;
  v146 = 0;
  v147 = 0i64;
  v148 = 0i64;
  v149 = 0i64;
  v150 = (__int64)&v145 + 4;
  v151 = v152;
  v152[0] = 0i64;
  v152[1] = 0i64;
  v144 = 1124007941;
  v298 = 0i64;
  v299 = 0;
  v300 = 0i64;
  v301 = 0i64;
  v302 = 0i64;
  v303 = (__int64)&v298 + 4;
  v304 = v305;
  v305[0] = 0i64;
  v305[1] = 0i64;
  v297 = 1124007941;
  v289 = 0i64;
  v290 = 0;
  v291 = 0i64;
  v292 = 0i64;
  v293 = 0i64;
  v294 = (__int64)&v289 + 4;
  v295 = v296;
  v296[0] = 0i64;
  v296[1] = 0i64;
  v288 = 1124007941;
  v280 = 0i64;
  v281 = 0;
  v282 = 0i64;
  v283 = 0i64;
  v284 = 0i64;
  v285 = (__int64)&v280 + 4;
  v286 = v287;
  v287[0] = 0i64;
  v287[1] = 0i64;
  v279 = 1124007941;
  v271 = 0i64;
  v272 = 0;
  v273 = 0i64;
  v274 = 0i64;
  v275 = 0i64;
  v276 = (__int64)&v271 + 4;
  v277 = v278;
  v278[0] = 0i64;
  v278[1] = 0i64;
  v270 = 1124007941;
  v262 = 0i64;
  v263 = 0;
  v264 = 0i64;
  v265 = 0i64;
  v266 = 0i64;
  v267 = (__int64)&v262 + 4;
  v268 = v269;
  v269[0] = 0i64;
  v269[1] = 0i64;
  v261 = 1124007941;
  v253 = 0i64;
  v254 = 0;
  v255 = 0i64;
  v256 = 0i64;
  v257 = 0i64;
  v258 = (__int64)&v253 + 4;
  v259 = v260;
  v260[0] = 0i64;
  v260[1] = 0i64;
  v252 = 1124007941;
  v13 = Mtx_lock((_Mtx_t)&unk_180025380);
  if ( v13 )
    std::_Throw_C_error(v13);
  v15 = sub_180002A80(v100, (__int64)a1, 5, v14, 7u);
  sub_180001C40((__int64)&v234, (__int64)v15);
  sub_180001910((__int64)v100, v16);
  v18 = sub_180002A80(v100, a2, 5, v17, 7u);
  sub_180001C40((__int64)&v225, (__int64)v18);
  sub_180001910((__int64)v100, v19);
  v21 = sub_180002A80(v100, (__int64)a1, 11, v20, 7u);
  sub_180001C40((__int64)&v216, (__int64)v21);
  sub_180001910((__int64)v100, v22);
  v24 = sub_180002A80(v100, a2, 11, v23, 7u);
  sub_180001C40((__int64)&v207, (__int64)v24);
  sub_180001910((__int64)v100, v25);
  v27 = sub_180002A80(v100, (__int64)a1, 17, v26, 7u);
  sub_180001C40((__int64)&v198, (__int64)v27);
  sub_180001910((__int64)v100, v28);
  v30 = sub_180002A80(v100, a2, 17, v29, 7u);
  sub_180001C40((__int64)&v243, (__int64)v30);
  sub_180001910((__int64)v100, v31);
  v33 = sub_180002A80(v100, (__int64)a1, 5, v32, a8);
  sub_180001C40((__int64)&v162, (__int64)v33);
  sub_180001910((__int64)v100, v34);
  v36 = sub_180002A80(v100, a2, 5, v35, a8);
  sub_180001C40((__int64)&v153, (__int64)v36);
  sub_180001910((__int64)v100, v37);
  v39 = sub_180002A80(v100, a3, 5, v38, a8);
  sub_180001C40((__int64)&v144, (__int64)v39);
  sub_180001910((__int64)v100, v40);
  v42 = sub_180002A80(v100, (__int64)a1, 11, v41, a8);
  sub_180001C40((__int64)&v297, (__int64)v42);
  sub_180001910((__int64)v100, v43);
  v45 = sub_180002A80(v100, a2, 11, v44, a8);
  sub_180001C40((__int64)&v288, (__int64)v45);
  sub_180001910((__int64)v100, v46);
  v48 = sub_180002A80(v100, a3, 11, v47, a8);
  sub_180001C40((__int64)&v279, (__int64)v48);
  sub_180001910((__int64)v100, v49);
  v51 = sub_180002A80(v100, (__int64)a1, 17, v50, a8);
  sub_180001C40((__int64)&v270, (__int64)v51);
  sub_180001910((__int64)v100, v52);
  v54 = sub_180002A80(v100, a2, 17, v53, a8);
  sub_180001C40((__int64)&v261, (__int64)v54);
  sub_180001910((__int64)v100, v55);
  v57 = sub_180002A80(v100, a3, 17, v56, a8);
  sub_180001C40((__int64)&v252, (__int64)v57);
  sub_180001910((__int64)v100, v58);
  v190 = 0i64;
  v191 = 0;
  v192 = 0i64;
  v193 = 0i64;
  v194 = 0i64;
  v195 = (__int64)&v190 + 4;
  v196 = v197;
  v197[0] = 0i64;
  v197[1] = 0i64;
  v189 = 1124007941;
  v181 = 0i64;
  v182 = 0;
  v183 = 0i64;
  v184 = 0i64;
  v185 = 0i64;
  v186 = (__int64)&v181 + 4;
  v187 = v188;
  v188[0] = 0i64;
  v188[1] = 0i64;
  v180 = 1124007941;
  v172 = 0i64;
  v173 = 0;
  v174 = 0i64;
  v175 = 0i64;
  v176 = 0i64;
  v177 = (__int64)&v172 + 4;
  v178 = v179;
  v179[0] = 0i64;
  v179[1] = 0i64;
  v171 = 1124007941;
  sub_180001710((__int64)v105, a7);
  sub_180001710((__int64)v100, a6);
  sub_1800036B0(
    (__int64)&v234,
    (__int64)&v225,
    v59,
    (__int64)&v162,
    (__int64)&v153,
    (__int64)&v144,
    (__int64)&v189,
    (__int64)v100,
    (__int64)v105,
    a9);
  sub_180001710((__int64)v100, a7);
  sub_180001710((__int64)v105, a6);
  sub_1800036B0(
    (__int64)&v216,
    (__int64)&v207,
    v60,
    (__int64)&v162,
    (__int64)&v153,
    (__int64)&v144,
    (__int64)&v180,
    (__int64)v105,
    (__int64)v100,
    a9);
  sub_180001710((__int64)v100, a7);
  sub_180001710((__int64)v105, a6);
  sub_1800036B0(
    (__int64)&v198,
    (__int64)&v243,
    v61,
    (__int64)&v162,
    (__int64)&v153,
    (__int64)&v144,
    (__int64)&v171,
    (__int64)v105,
    (__int64)v100,
    a9);
  v127 = 0i64;
  v128 = 0;
  v129 = 0i64;
  v130 = 0i64;
  v131 = 0i64;
  v132 = (__int64)&v127 + 4;
  v133 = v134;
  v134[0] = 0i64;
  v134[1] = 0i64;
  v126 = 1124007941;
  v118 = 0i64;
  v119 = 0;
  v120 = 0i64;
  v121 = 0i64;
  v122 = 0i64;
  v123 = (__int64)&v118 + 4;
  v124 = v125;
  v125[0] = 0i64;
  v125[1] = 0i64;
  v117 = 1124007941;
  v109 = 0i64;
  v110 = 0;
  v111 = 0i64;
  v112 = 0i64;
  v113 = 0i64;
  v114 = (__int64)&v109 + 4;
  v115 = v116;
  v116[0] = 0i64;
  v116[1] = 0i64;
  v108 = 1124007941;
  v136 = 0i64;
  v137 = 0;
  v138 = 0i64;
  v139 = 0i64;
  v140 = 0i64;
  v141 = (__int64)&v136 + 4;
  v142 = v143;
  v143[0] = 0i64;
  v143[1] = 0i64;
  v135 = 1124007941;
  v103 = 0i64;
  v101 = -2113863675;
  v102 = &v135;
  cv::Mat::convertTo(a1, (const struct cv::_OutputArray *)&v101, 5, 1.0, 0.0);
  sub_180001EE0((__int64)&v135, (cv::Mat *)&v189, (__int64)&v126, 3, 0x3F847AE147AE147Bi64);
  sub_180001EE0((__int64)&v135, (cv::Mat *)&v180, (__int64)&v117, 5, 0x3F50624DD2F1A9FCi64);
  sub_180001EE0((__int64)&v135, (cv::Mat *)&v171, (__int64)&v108, 9, 0x3F1A36E2EB1C432Di64);
  if ( (unsigned __int64)&v126 >= a4[1] || *a4 > (unsigned __int64)&v126 )
  {
    if ( a4[1] == a4[2] )
      sub_180009EE0(a4);
    v64 = a4[1];
    if ( v64 )
      sub_180001710(v64, (__int64)&v126);
  }
  else
  {
    v62 = ((__int64)&v126 - *a4) / 96;
    if ( a4[1] == a4[2] )
      sub_180009EE0(a4);
    v63 = a4[1];
    if ( v63 )
      sub_180001710(v63, *a4 + 96 * v62);
  }
  a4[1] += 96i64;
  if ( (unsigned __int64)&v117 >= a4[1] || *a4 > (unsigned __int64)&v117 )
  {
    if ( a4[1] == a4[2] )
      sub_180009EE0(a4);
    v67 = a4[1];
    if ( v67 )
      sub_180001710(v67, (__int64)&v117);
  }
  else
  {
    v65 = ((__int64)&v117 - *a4) / 96;
    if ( a4[1] == a4[2] )
      sub_180009EE0(a4);
    v66 = a4[1];
    if ( v66 )
      sub_180001710(v66, *a4 + 96 * v65);
  }
  a4[1] += 96i64;
  if ( (unsigned __int64)&v108 >= a4[1] || *a4 > (unsigned __int64)&v108 )
  {
    if ( a4[1] == a4[2] )
      sub_180009EE0(a4);
    v70 = a4[1];
    if ( v70 )
      sub_180001710(v70, (__int64)&v108);
  }
  else
  {
    v68 = ((__int64)&v108 - *a4) / 96;
    if ( a4[1] == a4[2] )
      sub_180009EE0(a4);
    v69 = a4[1];
    if ( v69 )
      sub_180001710(v69, *a4 + 96 * v68);
  }
  a4[1] += 96i64;
  v71 = Mtx_unlock((_Mtx_t)&unk_180025380);
  if ( v71 )
    std::_Throw_C_error(v71);
  sub_180001910((__int64)&v135, v72);
  sub_180001910((__int64)&v108, v73);
  sub_180001910((__int64)&v117, v74);
  sub_180001910((__int64)&v126, v75);
  sub_180001910((__int64)&v171, v76);
  sub_180001910((__int64)&v180, v77);
  sub_180001910((__int64)&v189, v78);
  sub_180001910((__int64)&v252, v79);
  sub_180001910((__int64)&v261, v80);
  sub_180001910((__int64)&v270, v81);
  sub_180001910((__int64)&v279, v82);
  sub_180001910((__int64)&v288, v83);
  sub_180001910((__int64)&v297, v84);
  sub_180001910((__int64)&v144, v85);
  sub_180001910((__int64)&v153, v86);
  sub_180001910((__int64)&v162, v87);
  sub_180001910((__int64)&v306, v88);
  sub_180001910((__int64)&v243, v89);
  sub_180001910((__int64)&v198, v90);
  sub_180001910((__int64)&v315, v91);
  sub_180001910((__int64)&v207, v92);
  sub_180001910((__int64)&v216, v93);
  sub_180001910((__int64)&v324, v94);
  sub_180001910((__int64)&v225, v95);
  sub_180001910((__int64)&v234, v96);
  sub_180001910(a6, v97);
  sub_180001910(a7, v98);
  return 0i64;
}


==================================================
// 函数名：final_fused | 地址：0x180006D50-0x180008B2B
__int64 __fastcall final_fused(const void *a1, const void *a2, void *a3, int a4, int a5, unsigned int a6)
{
  int v9; // r14d
  __int64 v10; // r9
  __int64 v11; // r9
  _QWORD *v12; // rax
  char *v13; // rdx
  char *v14; // rdx
  char *v15; // rdx
  _QWORD *v16; // rax
  char *v17; // rdx
  char *v18; // rdx
  char *v19; // rdx
  __int64 v20; // rax
  char *v21; // rdx
  char *v22; // rdx
  char *v23; // rdx
  __int64 v24; // rax
  char *v25; // rdx
  char *v26; // rdx
  char *v27; // rdx
  __int64 v28; // rax
  char *v29; // rdx
  char *v30; // rdx
  char *v31; // rdx
  DWORD CurrentThreadId; // edi
  __int64 *v33; // rcx
  __int64 *v34; // rdx
  __int64 *v35; // rax
  __int64 *v36; // rbx
  char *v37; // rdx
  char *v38; // rdx
  __int64 *v39; // rax
  __int64 *v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rcx
  _DWORD *v43; // rax
  double v44; // xmm6_8
  _DWORD *v45; // rax
  double v46; // xmm7_8
  int v47; // eax
  char *v48; // rdx
  unsigned int v49; // edi
  size_t v50; // r8
  _QWORD *v51; // rax
  char *v52; // rdx
  char *v53; // rdx
  char *v54; // rdx
  __int64 v55; // r12
  int v56; // r8d
  __int64 v57; // r9
  unsigned __int64 v58; // rbx
  __int64 v59; // r13
  int v60; // r14d
  unsigned __int64 v61; // rsi
  __int64 v62; // rdi
  int v63; // edi
  _BYTE *v64; // r8
  __int64 v65; // r11
  _BYTE *v66; // rsi
  unsigned __int64 v67; // rcx
  int v68; // r10d
  unsigned __int64 v69; // rdx
  unsigned __int64 v70; // r9
  unsigned __int64 v71; // r12
  _BYTE *v72; // rax
  unsigned __int64 v73; // r8
  int v74; // edx
  __int64 *v75; // r8
  int v76; // ecx
  __int64 *v77; // rdx
  int v78; // ebx
  int v79; // edi
  int v80; // r11d
  unsigned __int8 *v81; // r8
  unsigned __int8 *v82; // r9
  float *v83; // rcx
  char *v84; // rdx
  int v85; // r10d
  float v86; // xmm2_4
  int v87; // ecx
  int v88; // ecx
  int v89; // ecx
  __int64 v90; // rbx
  char *v91; // rdx
  char *v92; // rdx
  char *v93; // rdx
  char *v94; // rdx
  int v95; // ecx
  int v96; // ecx
  int v97; // ecx
  int v98; // ecx
  char *v99; // rdx
  char *v100; // rdx
  char *v101; // rdx
  int v102; // ecx
  int v103; // ecx
  int v104; // ecx
  int v105; // ecx
  int v106; // ecx
  int v107; // ecx
  int v108; // ecx
  int v110; // [rsp+20h] [rbp-E0h]
  int v111; // [rsp+20h] [rbp-E0h]
  DWORD v112; // [rsp+50h] [rbp-B0h] BYREF
  int v113; // [rsp+54h] [rbp-ACh]
  int v114; // [rsp+58h] [rbp-A8h]
  int v115; // [rsp+5Ch] [rbp-A4h]
  int v116; // [rsp+60h] [rbp-A0h]
  void *v117; // [rsp+68h] [rbp-98h]
  __int64 v118; // [rsp+70h] [rbp-90h]
  __int64 v119; // [rsp+78h] [rbp-88h] BYREF
  int v120[4]; // [rsp+80h] [rbp-80h] BYREF
  int v121[4]; // [rsp+90h] [rbp-70h] BYREF
  int v122[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v123; // [rsp+B0h] [rbp-50h] BYREF
  int *v124; // [rsp+B8h] [rbp-48h]
  __int64 v125; // [rsp+C0h] [rbp-40h]
  int v126; // [rsp+D0h] [rbp-30h] BYREF
  char *v127; // [rsp+D8h] [rbp-28h]
  __int64 v128; // [rsp+E0h] [rbp-20h]
  int v129; // [rsp+F0h] [rbp-10h] BYREF
  char *v130; // [rsp+F8h] [rbp-8h]
  __int64 v131; // [rsp+100h] [rbp+0h]
  int v132; // [rsp+110h] [rbp+10h] BYREF
  __int64 *v133; // [rsp+118h] [rbp+18h]
  __int64 v134; // [rsp+120h] [rbp+20h]
  int v135; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v136; // [rsp+138h] [rbp+38h]
  __int64 v137; // [rsp+140h] [rbp+40h]
  int v138; // [rsp+150h] [rbp+50h] BYREF
  __int64 *v139; // [rsp+158h] [rbp+58h]
  __int64 v140; // [rsp+160h] [rbp+60h]
  int v141; // [rsp+170h] [rbp+70h] BYREF
  __int64 *v142; // [rsp+178h] [rbp+78h]
  __int64 v143; // [rsp+180h] [rbp+80h]
  int v144; // [rsp+190h] [rbp+90h] BYREF
  __int64 *v145; // [rsp+198h] [rbp+98h]
  __int64 v146; // [rsp+1A0h] [rbp+A0h]
  int v147; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 *v148; // [rsp+1B8h] [rbp+B8h]
  __int64 v149; // [rsp+1C0h] [rbp+C0h]
  int v150; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 *v151; // [rsp+1D8h] [rbp+D8h]
  __int64 v152; // [rsp+1E0h] [rbp+E0h]
  int v153; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 *v154; // [rsp+1F8h] [rbp+F8h]
  __int64 v155; // [rsp+200h] [rbp+100h]
  int v156; // [rsp+210h] [rbp+110h] BYREF
  __int128 *v157; // [rsp+218h] [rbp+118h]
  __int64 v158; // [rsp+220h] [rbp+120h]
  int v159; // [rsp+230h] [rbp+130h] BYREF
  __int64 *v160; // [rsp+238h] [rbp+138h]
  __int64 v161; // [rsp+240h] [rbp+140h]
  __int64 v162; // [rsp+250h] [rbp+150h]
  char v163[8]; // [rsp+258h] [rbp+158h] BYREF
  char v164[96]; // [rsp+260h] [rbp+160h] BYREF
  char v165[96]; // [rsp+2C0h] [rbp+1C0h] BYREF
  char v166[16]; // [rsp+320h] [rbp+220h] BYREF
  char v167[96]; // [rsp+330h] [rbp+230h] BYREF
  char v168[96]; // [rsp+390h] [rbp+290h] BYREF
  char v169[144]; // [rsp+3F0h] [rbp+2F0h] BYREF
  char v170[16]; // [rsp+480h] [rbp+380h] BYREF
  char v171[96]; // [rsp+490h] [rbp+390h] BYREF
  char v172[96]; // [rsp+4F0h] [rbp+3F0h] BYREF
  char v173[144]; // [rsp+550h] [rbp+450h] BYREF
  char v174[16]; // [rsp+5E0h] [rbp+4E0h] BYREF
  char v175[96]; // [rsp+5F0h] [rbp+4F0h] BYREF
  char v176[96]; // [rsp+650h] [rbp+550h] BYREF
  char v177[144]; // [rsp+6B0h] [rbp+5B0h] BYREF
  char v178[16]; // [rsp+740h] [rbp+640h] BYREF
  char v179[96]; // [rsp+750h] [rbp+650h] BYREF
  char v180[96]; // [rsp+7B0h] [rbp+6B0h] BYREF
  char v181[144]; // [rsp+810h] [rbp+710h] BYREF
  char v182[16]; // [rsp+8A0h] [rbp+7A0h] BYREF
  char v183[96]; // [rsp+8B0h] [rbp+7B0h] BYREF
  char v184[96]; // [rsp+910h] [rbp+810h] BYREF
  char v185[144]; // [rsp+970h] [rbp+870h] BYREF
  char v186[16]; // [rsp+A00h] [rbp+900h] BYREF
  char v187[96]; // [rsp+A10h] [rbp+910h] BYREF
  char v188[96]; // [rsp+A70h] [rbp+970h] BYREF
  char v189[144]; // [rsp+AD0h] [rbp+9D0h] BYREF
  char v190[96]; // [rsp+B60h] [rbp+A60h] BYREF
  char v191[96]; // [rsp+BC0h] [rbp+AC0h] BYREF
  __int64 v192[12]; // [rsp+C20h] [rbp+B20h] BYREF
  __int64 v193[12]; // [rsp+C80h] [rbp+B80h] BYREF
  __int64 v194[12]; // [rsp+CE0h] [rbp+BE0h] BYREF
  void *v195[12]; // [rsp+D40h] [rbp+C40h] BYREF
  int v196[24]; // [rsp+DA0h] [rbp+CA0h] BYREF
  __int128 v197; // [rsp+E00h] [rbp+D00h] BYREF
  __int64 v198; // [rsp+E10h] [rbp+D10h]
  __m128i v199; // [rsp+E20h] [rbp+D20h] BYREF
  __int128 v200; // [rsp+E30h] [rbp+D30h]
  __int128 v201; // [rsp+E40h] [rbp+D40h]
  __int128 v202; // [rsp+E50h] [rbp+D50h]
  __int64 *v203; // [rsp+E60h] [rbp+D60h]
  cv *v204; // [rsp+E68h] [rbp+D68h]
  __int64 v205[2]; // [rsp+E70h] [rbp+D70h] BYREF
  void *Block[2]; // [rsp+E80h] [rbp+D80h] BYREF
  __int64 v207; // [rsp+E90h] [rbp+D90h]
  __int64 v208; // [rsp+EA0h] [rbp+DA0h] BYREF
  __int64 v209; // [rsp+EA8h] [rbp+DA8h] BYREF
  __int64 v210; // [rsp+EB0h] [rbp+DB0h]
  __int64 v211; // [rsp+EB8h] [rbp+DB8h]
  __int64 v212; // [rsp+EC0h] [rbp+DC0h]
  __int64 v213; // [rsp+EC8h] [rbp+DC8h]
  __int64 v214; // [rsp+ED0h] [rbp+DD0h]
  __int64 v215; // [rsp+ED8h] [rbp+DD8h]
  __int64 *v216; // [rsp+EE0h] [rbp+DE0h]
  cv *v217; // [rsp+EE8h] [rbp+DE8h]
  __int64 v218[2]; // [rsp+EF0h] [rbp+DF0h] BYREF
  __int64 v219; // [rsp+F00h] [rbp+E00h] BYREF
  __int64 v220; // [rsp+F08h] [rbp+E08h] BYREF
  __int64 v221; // [rsp+F10h] [rbp+E10h]
  __int64 v222; // [rsp+F18h] [rbp+E18h]
  __int64 v223; // [rsp+F20h] [rbp+E20h]
  __int64 v224; // [rsp+F28h] [rbp+E28h]
  __int64 v225; // [rsp+F30h] [rbp+E30h]
  __int64 v226; // [rsp+F38h] [rbp+E38h]
  __int64 *v227; // [rsp+F40h] [rbp+E40h]
  cv *v228; // [rsp+F48h] [rbp+E48h]
  __int64 v229[2]; // [rsp+F50h] [rbp+E50h] BYREF
  __int128 v230[6]; // [rsp+F60h] [rbp+E60h] BYREF
  __int128 v231[6]; // [rsp+FC0h] [rbp+EC0h] BYREF
  _QWORD v232[12]; // [rsp+1020h] [rbp+F20h] BYREF
  _QWORD v233[12]; // [rsp+1080h] [rbp+F80h] BYREF
  __int128 v234; // [rsp+10E0h] [rbp+FE0h] BYREF
  __int64 v235; // [rsp+10F0h] [rbp+FF0h]
  __m128i v236; // [rsp+1100h] [rbp+1000h] BYREF
  __int128 v237; // [rsp+1110h] [rbp+1010h]
  __int128 v238; // [rsp+1120h] [rbp+1020h]
  __int128 v239; // [rsp+1130h] [rbp+1030h]
  __int64 *v240; // [rsp+1140h] [rbp+1040h]
  cv *v241; // [rsp+1148h] [rbp+1048h]
  __int64 v242[2]; // [rsp+1150h] [rbp+1050h] BYREF
  __m128i v243; // [rsp+1160h] [rbp+1060h] BYREF
  __int128 v244; // [rsp+1170h] [rbp+1070h]
  __int128 v245; // [rsp+1180h] [rbp+1080h]
  __int128 v246; // [rsp+1190h] [rbp+1090h]
  __int64 *v247; // [rsp+11A0h] [rbp+10A0h]
  cv *v248; // [rsp+11A8h] [rbp+10A8h]
  __int64 v249[2]; // [rsp+11B0h] [rbp+10B0h] BYREF
  __m128i si128; // [rsp+11C0h] [rbp+10C0h] BYREF
  __int128 v251; // [rsp+11D0h] [rbp+10D0h]
  __int128 v252; // [rsp+11E0h] [rbp+10E0h]
  __int128 v253; // [rsp+11F0h] [rbp+10F0h]
  __int64 *v254; // [rsp+1200h] [rbp+1100h]
  cv *v255; // [rsp+1208h] [rbp+1108h]
  __int64 v256[2]; // [rsp+1210h] [rbp+1110h] BYREF
  __m128i v257; // [rsp+1220h] [rbp+1120h] BYREF
  __int128 v258; // [rsp+1230h] [rbp+1130h]
  __int128 v259; // [rsp+1240h] [rbp+1140h]
  __int128 v260; // [rsp+1250h] [rbp+1150h]
  __int64 *v261; // [rsp+1260h] [rbp+1160h]
  __int64 *v262; // [rsp+1268h] [rbp+1168h]
  __int64 v263[2]; // [rsp+1270h] [rbp+1170h] BYREF
  __int128 v264[4]; // [rsp+1280h] [rbp+1180h] BYREF
  __int64 v265; // [rsp+12C0h] [rbp+11C0h]
  __int64 *v266; // [rsp+12C8h] [rbp+11C8h]
  __int64 v267[2]; // [rsp+12D0h] [rbp+11D0h] BYREF
  int v268; // [rsp+12E0h] [rbp+11E0h] BYREF
  __int64 v269; // [rsp+12E4h] [rbp+11E4h] BYREF
  int v270; // [rsp+12ECh] [rbp+11ECh]
  __int128 v271; // [rsp+12F0h] [rbp+11F0h]
  __int128 v272; // [rsp+1300h] [rbp+1200h]
  __int128 v273; // [rsp+1310h] [rbp+1210h]
  __int64 v274; // [rsp+1320h] [rbp+1220h]
  __int64 *v275; // [rsp+1328h] [rbp+1228h]
  __int64 v276[2]; // [rsp+1330h] [rbp+1230h] BYREF
  int v277; // [rsp+1340h] [rbp+1240h] BYREF
  __int64 v278; // [rsp+1344h] [rbp+1244h] BYREF
  int v279; // [rsp+134Ch] [rbp+124Ch]
  __int128 v280; // [rsp+1350h] [rbp+1250h]
  __int128 v281; // [rsp+1360h] [rbp+1260h]
  __int128 v282; // [rsp+1370h] [rbp+1270h]
  __int64 v283; // [rsp+1380h] [rbp+1280h]
  __int64 *v284; // [rsp+1388h] [rbp+1288h]
  __int64 v285[2]; // [rsp+1390h] [rbp+1290h] BYREF
  int v286; // [rsp+13A0h] [rbp+12A0h] BYREF
  _DWORD v287[3]; // [rsp+13A4h] [rbp+12A4h]
  __int128 v288; // [rsp+13B0h] [rbp+12B0h]
  __int128 v289; // [rsp+13C0h] [rbp+12C0h]
  __int128 v290; // [rsp+13D0h] [rbp+12D0h]
  _QWORD *v291; // [rsp+13E8h] [rbp+12E8h]
  char v292[96]; // [rsp+1400h] [rbp+1300h] BYREF
  char v293[96]; // [rsp+1460h] [rbp+1360h] BYREF
  char v294[96]; // [rsp+14C0h] [rbp+13C0h] BYREF

  v162 = -2i64;
  v114 = a4;
  v117 = a3;
  v9 = a5;
  v115 = a5;
  memset(v232, 0, sizeof(v232));
  sub_1800017E0((__int64)v232, a4, a5, v10, (__int64)a1);
  memset(v233, 0, sizeof(v233));
  sub_1800017E0((__int64)v233, a4, a5, v11, (__int64)a2);
  memset(v195, 0, sizeof(v195));
  sub_180001A60((cv::Mat *)v232, v195);
  memset(v194, 0, sizeof(v194));
  sub_180001A60((cv::Mat *)v232, v194);
  memset(v193, 0, sizeof(v193));
  sub_180001A60((cv::Mat *)v233, v193);
  v140 = 0i64;
  v138 = 33619968;
  v139 = v194;
  v143 = 0i64;
  v141 = 16842752;
  v142 = v194;
  v122[0] = SHIDWORD(v194[1]) / 2;
  v122[1] = SLODWORD(v194[1]) / 2;
  cv::resize(&v141, &v138, v122);
  v146 = 0i64;
  v144 = 33619968;
  v145 = v193;
  v149 = 0i64;
  v147 = 16842752;
  v148 = v193;
  v120[0] = SHIDWORD(v193[1]) / 2;
  v120[1] = SLODWORD(v193[1]) / 2;
  cv::resize(&v147, &v144, v120);
  memset(v231, 0, sizeof(v231));
  v12 = (_QWORD *)cv::Mat::zeros(v170, LODWORD(v194[1]), HIDWORD(v194[1]), 0i64);
  sub_180001D60(v12, v231);
  sub_180001910((__int64)v173, v13);
  sub_180001910((__int64)v172, v14);
  sub_180001910((__int64)v171, v15);
  memset(v230, 0, sizeof(v230));
  v16 = (_QWORD *)cv::Mat::zeros(v174, LODWORD(v193[1]), HIDWORD(v193[1]), 0i64);
  sub_180001D60(v16, v230);
  sub_180001910((__int64)v177, v17);
  sub_180001910((__int64)v176, v18);
  sub_180001910((__int64)v175, v19);
  memset(v196, 0, sizeof(v196));
  v20 = cv::Mat::zeros(v178, LODWORD(v194[1]), HIDWORD(v194[1]), 5i64);
  sub_18000BA40(v196, v20);
  sub_180001910((__int64)v181, v21);
  sub_180001910((__int64)v180, v22);
  sub_180001910((__int64)v179, v23);
  memset(v294, 0, sizeof(v294));
  v24 = cv::Mat::zeros(v182, LODWORD(v193[1]), HIDWORD(v193[1]), 5i64);
  sub_18000BA40(v294, v24);
  sub_180001910((__int64)v185, v25);
  sub_180001910((__int64)v184, v26);
  sub_180001910((__int64)v183, v27);
  memset(v293, 0, sizeof(v293));
  v28 = cv::Mat::zeros(v186, LODWORD(v193[1]), HIDWORD(v193[1]), 5i64);
  sub_18000BA40(v293, v28);
  sub_180001910((__int64)v189, v29);
  sub_180001910((__int64)v188, v30);
  sub_180001910((__int64)v187, v31);
  v152 = 0i64;
  v150 = 33619968;
  v151 = v231;
  v155 = 0i64;
  v153 = 16842752;
  v154 = v194;
  cv::cvtColor((cv *)&v153, (const struct cv::_InputArray *)&v150, (const struct cv::_OutputArray *)6, 0, 0);
  v158 = 0i64;
  v156 = 33619968;
  v157 = v230;
  v161 = 0i64;
  v159 = 16842752;
  v160 = v193;
  cv::cvtColor((cv *)&v159, (const struct cv::_InputArray *)&v156, (const struct cv::_OutputArray *)6, 0, v110);
  si128 = _mm_load_si128((const __m128i *)&xmmword_18001B450);
  v251 = 0i64;
  v252 = 0i64;
  v253 = 0i64;
  v254 = &si128.m128i_i64[1];
  v255 = (cv *)v256;
  v256[0] = 0i64;
  v256[1] = 0i64;
  v243 = si128;
  v244 = 0i64;
  v245 = 0i64;
  v246 = 0i64;
  v247 = &v243.m128i_i64[1];
  v248 = (cv *)v249;
  v249[0] = 0i64;
  v249[1] = 0i64;
  v236 = si128;
  v237 = 0i64;
  v238 = 0i64;
  v239 = 0i64;
  v240 = &v236.m128i_i64[1];
  v241 = (cv *)v242;
  v242[0] = 0i64;
  v242[1] = 0i64;
  v199 = si128;
  v200 = 0i64;
  v201 = 0i64;
  v202 = 0i64;
  v203 = &v199.m128i_i64[1];
  v204 = (cv *)v205;
  v205[0] = 0i64;
  v205[1] = 0i64;
  CurrentThreadId = GetCurrentThreadId();
  v112 = CurrentThreadId;
  v33 = *(__int64 **)(*(_QWORD *)&qword_180025420 + 8i64);
  v34 = v33;
  v35 = *(__int64 **)&qword_180025420;
  if ( *((_BYTE *)v33 + 25) )
    goto LABEL_23;
  do
  {
    if ( *((_DWORD *)v34 + 8) >= CurrentThreadId )
    {
      v35 = v34;
      v34 = (__int64 *)*v34;
    }
    else
    {
      v34 = (__int64 *)v34[2];
    }
  }
  while ( !*((_BYTE *)v34 + 25) );
  if ( v35 == *(__int64 **)&qword_180025420 || CurrentThreadId < *((_DWORD *)v35 + 8) )
  {
LABEL_23:
    if ( *((_QWORD *)&v231[3] + 1) )
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v231[3] + 1) + 20i64), 1u);
      CurrentThreadId = v112;
    }
    sub_180001B20((__int64)&v199);
    v199.m128i_i32[0] = v231[0];
    if ( v199.m128i_i32[1] > 2 || SDWORD1(v231[0]) > 2 )
    {
      cv::Mat::copySize((cv::Mat *)&v199, (const struct cv::Mat *)v231);
    }
    else
    {
      v199.m128i_i32[1] = DWORD1(v231[0]);
      v199.m128i_i64[1] = *((_QWORD *)&v231[0] + 1);
      *(_QWORD *)v204 = **((_QWORD **)&v231[4] + 1);
      *((_QWORD *)v204 + 1) = *(_QWORD *)(*((_QWORD *)&v231[4] + 1) + 8i64);
    }
    v200 = v231[1];
    v201 = v231[2];
    v202 = v231[3];
  }
  else
  {
    v36 = *(__int64 **)&qword_180025420;
    if ( *((_BYTE *)v33 + 25) )
      goto LABEL_22;
    do
    {
      if ( *((_DWORD *)v33 + 8) >= CurrentThreadId )
      {
        v36 = v33;
        v33 = (__int64 *)*v33;
      }
      else
      {
        v33 = (__int64 *)v33[2];
      }
    }
    while ( !*((_BYTE *)v33 + 25) );
    if ( v36 == *(__int64 **)&qword_180025420 || CurrentThreadId < *((_DWORD *)v36 + 8) )
    {
LABEL_22:
      std::_Xout_of_range("invalid map<K, T> key");
      __debugbreak();
    }
    sub_180001710((__int64)&v286, (__int64)(v36 + 5));
    sub_180001710((__int64)v292, (__int64)(v36 + 17));
    if ( *((_QWORD *)&v290 + 1) )
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v290 + 1) + 20i64), 1u);
      CurrentThreadId = v112;
    }
    sub_180001B20((__int64)&v199);
    v199.m128i_i32[0] = v286;
    if ( v199.m128i_i32[1] > 2 || v287[0] > 2 )
    {
      cv::Mat::copySize((cv::Mat *)&v199, (const struct cv::Mat *)&v286);
    }
    else
    {
      v199.m128i_i32[1] = v287[0];
      v199.m128i_i64[1] = *(_QWORD *)&v287[1];
      *(_QWORD *)v204 = *v291;
      *((_QWORD *)v204 + 1) = v291[1];
    }
    v200 = v288;
    v201 = v289;
    v202 = v290;
    sub_180001910((__int64)v292, v37);
    sub_180001910((__int64)&v286, v38);
  }
  v257 = _mm_load_si128((const __m128i *)&xmmword_18001B450);
  v258 = 0i64;
  v259 = 0i64;
  v260 = 0i64;
  v261 = &v257.m128i_i64[1];
  v262 = v263;
  v263[0] = 0i64;
  v263[1] = 0i64;
  v264[0] = (__int128)v257;
  memset(&v264[1], 0, 48);
  v265 = (__int64)v264 + 8;
  v266 = v267;
  v267[0] = 0i64;
  v267[1] = 0i64;
  if ( *((_QWORD *)&v230[3] + 1) )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v230[3] + 1) + 20i64), 1u);
    CurrentThreadId = v112;
  }
  sub_180001B20((__int64)&v257);
  v257.m128i_i32[0] = v230[0];
  if ( v257.m128i_i32[1] > 2 || SDWORD1(v230[0]) > 2 )
  {
    cv::Mat::copySize((cv::Mat *)&v257, (const struct cv::Mat *)v230);
  }
  else
  {
    v257.m128i_i32[1] = DWORD1(v230[0]);
    v257.m128i_i64[1] = *((_QWORD *)&v230[0] + 1);
    *v262 = **((_QWORD **)&v230[4] + 1);
    v262[1] = *(_QWORD *)(*((_QWORD *)&v230[4] + 1) + 8i64);
  }
  v258 = v230[1];
  v259 = v230[2];
  v260 = v230[3];
  v39 = *(__int64 **)(*(_QWORD *)&qword_180025420 + 8i64);
  v40 = *(__int64 **)&qword_180025420;
  if ( *((_BYTE *)v39 + 25) )
    goto LABEL_44;
  do
  {
    if ( *((_DWORD *)v39 + 8) >= CurrentThreadId )
    {
      v40 = v39;
      v39 = (__int64 *)*v39;
    }
    else
    {
      v39 = (__int64 *)v39[2];
    }
  }
  while ( !*((_BYTE *)v39 + 25) );
  if ( v40 == *(__int64 **)&qword_180025420 || CurrentThreadId < *((_DWORD *)v40 + 8) )
  {
LABEL_44:
    v41 = sub_18000C7C0(*(_QWORD *)&qword_180025420, &v112, &v257);
    sub_18000C840(v42, v163, v40, v41 + 32, v41);
  }
  else
  {
    sub_1800019A0((__int64)(v40 + 5), (__int64)&v257);
    sub_1800019A0((__int64)(v40 + 17), (__int64)v264);
  }
  v234 = 0i64;
  v235 = 0i64;
  v125 = 0i64;
  v123 = -2113863675;
  v124 = v196;
  cv::Mat::convertTo((cv::Mat *)v231, (const struct cv::_OutputArray *)&v123, 5, 0.00392156862745098, 0.0);
  v128 = 0i64;
  v126 = -2113863675;
  v127 = v294;
  cv::Mat::convertTo((cv::Mat *)v230, (const struct cv::_OutputArray *)&v126, 5, 0.00392156862745098, 0.0);
  v131 = 0i64;
  v129 = -2113863675;
  v130 = v293;
  cv::Mat::convertTo((cv::Mat *)&v199, (const struct cv::_OutputArray *)&v129, 5, 0.00392156862745098, 0.0);
  v43 = (_DWORD *)sub_180001710((__int64)v190, (__int64)v231);
  v44 = *(double *)sub_1800051B0(v43).m128_u64;
  v45 = (_DWORD *)sub_180001710((__int64)v191, (__int64)v230);
  v46 = *(double *)sub_1800051B0(v45).m128_u64;
  v278 = 0i64;
  v279 = 0;
  v280 = 0i64;
  v281 = 0i64;
  v282 = 0i64;
  v283 = (__int64)&v278 + 4;
  v284 = v285;
  v285[0] = 0i64;
  v285[1] = 0i64;
  v277 = 1124007941;
  v269 = 0i64;
  v270 = 0;
  v271 = 0i64;
  v272 = 0i64;
  v273 = 0i64;
  v274 = (__int64)&v269 + 4;
  v275 = v276;
  v276[0] = 0i64;
  v276[1] = 0i64;
  v268 = 1124007941;
  v197 = 0i64;
  v198 = 0i64;
  sub_180001710((__int64)v165, (__int64)&v268);
  sub_180001710((__int64)v164, (__int64)&v277);
  v47 = sub_1800058E0(
          (cv::Mat *)v196,
          (__int64)v294,
          (__int64)v293,
          &v197,
          v111,
          (__int64)v164,
          (__int64)v165,
          a6,
          v44 >= v46);
  v49 = v47;
  v116 = v47;
  if ( v47 )
  {
    if ( v47 == -20713 )
    {
      v50 = (unsigned int)(3 * v114 * a5);
      if ( v46 <= v44 )
        memcpy(v117, a1, v50);
      else
        memcpy(v117, a2, v50);
    }
  }
  else
  {
    memset(v192, 0, sizeof(v192));
    v51 = (_QWORD *)cv::Mat::zeros(v166, (unsigned int)v196[2], (unsigned int)v196[3], 5i64);
    sub_180001D60(v51, v192);
    sub_180001910((__int64)v169, v52);
    sub_180001910((__int64)v168, v53);
    sub_180001910((__int64)v167, v54);
    v55 = 0i64;
    v56 = 0;
    v113 = 0;
    if ( v196[2] > 0 )
    {
      v57 = 0i64;
      v118 = 0i64;
      v58 = (*((_QWORD *)&v197 + 1) - (_QWORD)v197) / 96i64;
      while ( 1 )
      {
        v59 = v192[2] + v57 * *(_QWORD *)v192[9];
        *(_OWORD *)Block = 0i64;
        v207 = 0i64;
        v60 = 0;
        v61 = 0i64;
        if ( v58 )
        {
          v62 = v197 + 16;
          do
          {
            if ( v58 <= v61 )
            {
              std::_Xout_of_range("invalid vector<T> subscript");
              __debugbreak();
            }
            v119 = *(_QWORD *)v62 + v56 * **(_QWORD **)(v62 + 56);
            sub_180008BD0(Block, &v119);
            ++v60;
            ++v61;
            v62 += 96i64;
            v56 = v113;
          }
          while ( v60 < v58 );
          v55 = v207;
        }
        v63 = 0;
        v64 = Block[0];
        if ( v196[3] > 0 )
        {
          v65 = 0i64;
          v66 = Block[1];
          do
          {
            v67 = 0i64;
            v68 = 1;
            v69 = 1i64;
            if ( v58 > 1 )
            {
              v70 = (v66 - v64) >> 3;
              do
              {
                if ( v70 <= v69 )
                {
                  std::_Xout_of_range("invalid vector<T> subscript");
                  __debugbreak();
                }
                if ( v70 <= v67 )
                {
                  std::_Xout_of_range("invalid vector<T> subscript");
                  __debugbreak();
                }
                if ( *(_QWORD *)&v64[8 * v69] >= *(_QWORD *)&v64[8 * v67] )
                  v67 = v69;
                ++v68;
                ++v69;
              }
              while ( v68 < v58 );
            }
            if ( (v66 - v64) >> 3 <= v67 )
            {
              std::_Xout_of_range("invalid vector<T> subscript");
              __debugbreak();
            }
            *(_DWORD *)(v65 + v59) = *(_DWORD *)(v65 + *(_QWORD *)&v64[8 * v67]);
            ++v63;
            v65 += 4i64;
          }
          while ( v63 < v196[3] );
        }
        if ( v64 )
        {
          v71 = (v55 - (__int64)v64) >> 3;
          if ( v71 > 0x1FFFFFFFFFFFFFFFi64 )
            invalid_parameter_noinfo_noreturn();
          if ( 8 * v71 >= 0x1000 )
          {
            if ( ((unsigned __int8)v64 & 0x1F) != 0 )
              invalid_parameter_noinfo_noreturn();
            v72 = (_BYTE *)*((_QWORD *)v64 - 1);
            if ( v72 >= v64 )
              invalid_parameter_noinfo_noreturn();
            v73 = v64 - v72;
            if ( v73 < 8 )
              invalid_parameter_noinfo_noreturn();
            if ( v73 > 0x27 )
              invalid_parameter_noinfo_noreturn();
            v64 = v72;
          }
          j_free(v64);
        }
        v56 = v113 + 1;
        v113 = v56;
        v57 = ++v118;
        if ( v56 >= v196[2] )
          break;
        v55 = 0i64;
      }
      v9 = v115;
    }
    v134 = 0i64;
    v132 = 33619968;
    v133 = v192;
    v137 = 0i64;
    v135 = 16842752;
    v136 = v192;
    v121[0] = 2 * HIDWORD(v192[1]);
    v121[1] = 2 * LODWORD(v192[1]);
    cv::resize(&v135, &v132, v121);
    v208 = v232[0];
    v74 = HIDWORD(v232[0]);
    v209 = v232[1];
    v210 = v232[2];
    v211 = v232[3];
    v212 = v232[4];
    v213 = v232[5];
    v214 = v232[6];
    v215 = v232[7];
    v216 = &v209;
    v75 = v218;
    v217 = (cv *)v218;
    v218[0] = 0i64;
    v218[1] = 0i64;
    if ( v232[7] )
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)(v232[7] + 20i64), 1u);
      v74 = HIDWORD(v232[0]);
      v75 = (__int64 *)v217;
    }
    if ( v74 > 2 )
    {
      HIDWORD(v208) = 0;
      cv::Mat::copySize((cv::Mat *)&v208, (const struct cv::Mat *)v232);
    }
    else
    {
      *v75 = *(_QWORD *)v232[9];
      *((_QWORD *)v217 + 1) = *(_QWORD *)(v232[9] + 8i64);
    }
    v219 = v233[0];
    v76 = HIDWORD(v233[0]);
    v220 = v233[1];
    v221 = v233[2];
    v222 = v233[3];
    v223 = v233[4];
    v224 = v233[5];
    v225 = v233[6];
    v226 = v233[7];
    v227 = &v220;
    v77 = v229;
    v228 = (cv *)v229;
    v229[0] = 0i64;
    v229[1] = 0i64;
    if ( v233[7] )
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)(v233[7] + 20i64), 1u);
      v76 = HIDWORD(v233[0]);
      v77 = (__int64 *)v228;
    }
    if ( v76 > 2 )
    {
      HIDWORD(v219) = 0;
      cv::Mat::copySize((cv::Mat *)&v219, (const struct cv::Mat *)v233);
    }
    else
    {
      *v77 = *(_QWORD *)v233[9];
      *((_QWORD *)v228 + 1) = *(_QWORD *)(v233[9] + 8i64);
    }
    v78 = 0;
    v79 = v192[1];
    if ( SLODWORD(v192[1]) > 0 )
    {
      v80 = HIDWORD(v192[1]);
      do
      {
        v81 = (unsigned __int8 *)(v210 + *(_QWORD *)v217 * v78);
        v82 = (unsigned __int8 *)(v221 + v78 * *(_QWORD *)v228);
        v83 = (float *)(v192[2] + v78 * *(_QWORD *)v192[9]);
        v84 = (char *)v195[2] + *(_QWORD *)v195[9] * v78;
        v85 = 0;
        if ( v80 > 0 )
        {
          do
          {
            if ( *v83 <= 1.0 )
            {
              if ( *v83 < 0.0 )
                *v83 = 0.0;
            }
            else
            {
              *v83 = 1.0;
            }
            v86 = 1.0 - *v83;
            *v84 = (int)(float)((float)((float)*v81 * *v83) + (float)((float)*v82 * v86));
            v84[1] = (int)(float)((float)((float)v82[1] * v86) + (float)((float)v81[1] * *v83));
            v84[2] = (int)(float)((float)((float)v82[2] * v86) + (float)((float)v81[2] * *v83));
            ++v85;
            v81 += 3;
            v82 += 3;
            v84 += 3;
            ++v83;
            v80 = HIDWORD(v192[1]);
          }
          while ( v85 < SHIDWORD(v192[1]) );
          v79 = v192[1];
        }
        ++v78;
      }
      while ( v78 < v79 );
    }
    memcpy(v117, v195[2], (unsigned int)(3 * v114 * v9));
    if ( v226 && _InterlockedExchangeAdd((volatile signed __int32 *)(v226 + 20), 0xFFFFFFFF) == 1 )
      cv::Mat::deallocate((cv::Mat *)&v219);
    v226 = 0i64;
    v221 = 0i64;
    v224 = 0i64;
    v223 = 0i64;
    v222 = 0i64;
    v87 = 0;
    if ( SHIDWORD(v219) > 0 )
    {
      v48 = 0i64;
      do
      {
        *(_DWORD *)&v48[(_QWORD)v227] = 0;
        ++v87;
        v48 += 4;
      }
      while ( v87 < SHIDWORD(v219) );
    }
    if ( v228 != (cv *)v229 )
      cv::fastFree(v228, v48);
    if ( v215 && _InterlockedExchangeAdd((volatile signed __int32 *)(v215 + 20), 0xFFFFFFFF) == 1 )
      cv::Mat::deallocate((cv::Mat *)&v208);
    v215 = 0i64;
    v210 = 0i64;
    v213 = 0i64;
    v212 = 0i64;
    v211 = 0i64;
    v88 = 0;
    if ( SHIDWORD(v208) > 0 )
    {
      v48 = 0i64;
      do
      {
        *(_DWORD *)&v48[(_QWORD)v216] = 0;
        ++v88;
        v48 += 4;
      }
      while ( v88 < SHIDWORD(v208) );
    }
    if ( v217 != (cv *)v218 )
      cv::fastFree(v217, v48);
    if ( v192[7] && _InterlockedExchangeAdd((volatile signed __int32 *)(v192[7] + 20), 0xFFFFFFFF) == 1 )
      cv::Mat::deallocate((cv::Mat *)v192);
    v192[7] = 0i64;
    memset(&v192[2], 0, 32);
    v89 = 0;
    if ( SHIDWORD(v192[0]) > 0 )
    {
      v48 = 0i64;
      do
      {
        *(_DWORD *)&v48[v192[8]] = 0;
        ++v89;
        v48 += 4;
      }
      while ( v89 < SHIDWORD(v192[0]) );
    }
    if ( (__int64 *)v192[9] != &v192[10] )
      cv::fastFree((cv *)v192[9], v48);
    v49 = v116;
  }
  v90 = v197;
  if ( (_QWORD)v197 )
  {
    if ( (_QWORD)v197 != *((_QWORD *)&v197 + 1) )
    {
      do
      {
        sub_180001910(v90, v48);
        v90 += 96i64;
      }
      while ( v90 != *((_QWORD *)&v197 + 1) );
    }
    sub_18000AE50(v198 - v197, v197, (v198 - (__int64)v197) / 96);
  }
  sub_180001910((__int64)&v268, v48);
  sub_180001910((__int64)&v277, v91);
  sub_18000A080(&v234);
  sub_180001910((__int64)v264, v92);
  sub_180001910((__int64)&v257, v93);
  if ( *((_QWORD *)&v202 + 1)
    && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v202 + 1) + 20i64), 0xFFFFFFFF) == 1 )
  {
    cv::Mat::deallocate((cv::Mat *)&v199);
  }
  *((_QWORD *)&v202 + 1) = 0i64;
  v200 = 0ui64;
  v201 = 0ui64;
  v95 = 0;
  if ( v199.m128i_i32[1] > 0 )
  {
    v94 = 0i64;
    do
    {
      *(_DWORD *)&v94[(_QWORD)v203] = 0;
      ++v95;
      v94 += 4;
    }
    while ( v95 < v199.m128i_i32[1] );
  }
  if ( v204 != (cv *)v205 )
    cv::fastFree(v204, v94);
  if ( *((_QWORD *)&v239 + 1)
    && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v239 + 1) + 20i64), 0xFFFFFFFF) == 1 )
  {
    cv::Mat::deallocate((cv::Mat *)&v236);
  }
  *((_QWORD *)&v239 + 1) = 0i64;
  v237 = 0ui64;
  v238 = 0ui64;
  v96 = 0;
  if ( v236.m128i_i32[1] > 0 )
  {
    v94 = 0i64;
    do
    {
      *(_DWORD *)&v94[(_QWORD)v240] = 0;
      ++v96;
      v94 += 4;
    }
    while ( v96 < v236.m128i_i32[1] );
  }
  if ( v241 != (cv *)v242 )
    cv::fastFree(v241, v94);
  if ( *((_QWORD *)&v246 + 1)
    && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v246 + 1) + 20i64), 0xFFFFFFFF) == 1 )
  {
    cv::Mat::deallocate((cv::Mat *)&v243);
  }
  *((_QWORD *)&v246 + 1) = 0i64;
  v244 = 0ui64;
  v245 = 0ui64;
  v97 = 0;
  if ( v243.m128i_i32[1] > 0 )
  {
    v94 = 0i64;
    do
    {
      *(_DWORD *)&v94[(_QWORD)v247] = 0;
      ++v97;
      v94 += 4;
    }
    while ( v97 < v243.m128i_i32[1] );
  }
  if ( v248 != (cv *)v249 )
    cv::fastFree(v248, v94);
  if ( *((_QWORD *)&v253 + 1)
    && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v253 + 1) + 20i64), 0xFFFFFFFF) == 1 )
  {
    cv::Mat::deallocate((cv::Mat *)&si128);
  }
  *((_QWORD *)&v253 + 1) = 0i64;
  v251 = 0ui64;
  v252 = 0ui64;
  v98 = 0;
  if ( si128.m128i_i32[1] > 0 )
  {
    v94 = 0i64;
    do
    {
      *(_DWORD *)&v94[(_QWORD)v254] = 0;
      ++v98;
      v94 += 4;
    }
    while ( v98 < si128.m128i_i32[1] );
  }
  if ( v255 != (cv *)v256 )
    cv::fastFree(v255, v94);
  sub_180001910((__int64)v293, v94);
  sub_180001910((__int64)v294, v99);
  sub_180001910((__int64)v196, v100);
  if ( *((_QWORD *)&v230[3] + 1)
    && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v230[3] + 1) + 20i64), 0xFFFFFFFF) == 1 )
  {
    cv::Mat::deallocate((cv::Mat *)v230);
  }
  *((_QWORD *)&v230[3] + 1) = 0i64;
  memset(&v230[1], 0, 32);
  v102 = 0;
  if ( SDWORD1(v230[0]) > 0 )
  {
    v101 = 0i64;
    do
    {
      *(_DWORD *)&v101[*(_QWORD *)&v230[4]] = 0;
      ++v102;
      v101 += 4;
    }
    while ( v102 < SDWORD1(v230[0]) );
  }
  if ( *((__int128 **)&v230[4] + 1) != &v230[5] )
    cv::fastFree(*((cv **)&v230[4] + 1), v101);
  if ( *((_QWORD *)&v231[3] + 1)
    && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v231[3] + 1) + 20i64), 0xFFFFFFFF) == 1 )
  {
    cv::Mat::deallocate((cv::Mat *)v231);
  }
  *((_QWORD *)&v231[3] + 1) = 0i64;
  memset(&v231[1], 0, 32);
  v103 = 0;
  if ( SDWORD1(v231[0]) > 0 )
  {
    v101 = 0i64;
    do
    {
      *(_DWORD *)&v101[*(_QWORD *)&v231[4]] = 0;
      ++v103;
      v101 += 4;
    }
    while ( v103 < SDWORD1(v231[0]) );
  }
  if ( *((__int128 **)&v231[4] + 1) != &v231[5] )
    cv::fastFree(*((cv **)&v231[4] + 1), v101);
  if ( v193[7] && _InterlockedExchangeAdd((volatile signed __int32 *)(v193[7] + 20), 0xFFFFFFFF) == 1 )
    cv::Mat::deallocate((cv::Mat *)v193);
  v193[7] = 0i64;
  memset(&v193[2], 0, 32);
  v104 = 0;
  if ( SHIDWORD(v193[0]) > 0 )
  {
    v101 = 0i64;
    do
    {
      *(_DWORD *)&v101[v193[8]] = 0;
      ++v104;
      v101 += 4;
    }
    while ( v104 < SHIDWORD(v193[0]) );
  }
  if ( (__int64 *)v193[9] != &v193[10] )
    cv::fastFree((cv *)v193[9], v101);
  if ( v194[7] && _InterlockedExchangeAdd((volatile signed __int32 *)(v194[7] + 20), 0xFFFFFFFF) == 1 )
    cv::Mat::deallocate((cv::Mat *)v194);
  v194[7] = 0i64;
  memset(&v194[2], 0, 32);
  v105 = 0;
  if ( SHIDWORD(v194[0]) > 0 )
  {
    v101 = 0i64;
    do
    {
      *(_DWORD *)&v101[v194[8]] = 0;
      ++v105;
      v101 += 4;
    }
    while ( v105 < SHIDWORD(v194[0]) );
  }
  if ( (__int64 *)v194[9] != &v194[10] )
    cv::fastFree((cv *)v194[9], v101);
  if ( v195[7] && _InterlockedExchangeAdd((volatile signed __int32 *)v195[7] + 5, 0xFFFFFFFF) == 1 )
    cv::Mat::deallocate((cv::Mat *)v195);
  v195[7] = 0i64;
  memset(&v195[2], 0, 32);
  v106 = 0;
  if ( SHIDWORD(v195[0]) > 0 )
  {
    v101 = 0i64;
    do
    {
      *(_DWORD *)((char *)v195[8] + (unsigned __int64)v101) = 0;
      ++v106;
      v101 += 4;
    }
    while ( v106 < SHIDWORD(v195[0]) );
  }
  if ( v195[9] != &v195[10] )
    cv::fastFree((cv *)v195[9], v101);
  if ( v233[7] && _InterlockedExchangeAdd((volatile signed __int32 *)(v233[7] + 20i64), 0xFFFFFFFF) == 1 )
    cv::Mat::deallocate((cv::Mat *)v233);
  v233[7] = 0i64;
  memset(&v233[2], 0, 32);
  v107 = 0;
  if ( SHIDWORD(v233[0]) > 0 )
  {
    v101 = 0i64;
    do
    {
      *(_DWORD *)&v101[v233[8]] = 0;
      ++v107;
      v101 += 4;
    }
    while ( v107 < SHIDWORD(v233[0]) );
  }
  if ( (_QWORD *)v233[9] != &v233[10] )
    cv::fastFree((cv *)v233[9], v101);
  if ( v232[7] && _InterlockedExchangeAdd((volatile signed __int32 *)(v232[7] + 20i64), 0xFFFFFFFF) == 1 )
    cv::Mat::deallocate((cv::Mat *)v232);
  v232[7] = 0i64;
  memset(&v232[2], 0, 32);
  v108 = 0;
  if ( SHIDWORD(v232[0]) > 0 )
  {
    v101 = 0i64;
    do
    {
      *(_DWORD *)&v101[v232[8]] = 0;
      ++v108;
      v101 += 4;
    }
    while ( v108 < SHIDWORD(v232[0]) );
  }
  if ( (_QWORD *)v232[9] != &v232[10] )
    cv::fastFree((cv *)v232[9], v101);
  return v49;
}


==================================================
// 函数名：releaseData | 地址：0x180008B30-0x180008BC9
__int64 releaseData()
{
  DWORD CurrentThreadId; // eax
  __int64 *v1; // r8
  __int64 *v2; // rcx
  __int64 *v3; // rdx
  __int64 *v4; // rdx
  __int64 v5; // rcx
  DWORD v7; // [rsp+30h] [rbp+8h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  v7 = CurrentThreadId;
  v1 = *(__int64 **)&qword_180025420;
  v2 = *(__int64 **)(*(_QWORD *)&qword_180025420 + 8i64);
  v3 = v2;
  if ( !*((_BYTE *)v2 + 25) )
  {
    do
    {
      if ( *((_DWORD *)v3 + 8) >= CurrentThreadId )
      {
        v1 = v3;
        v3 = (__int64 *)*v3;
      }
      else
      {
        v3 = (__int64 *)v3[2];
      }
    }
    while ( !*((_BYTE *)v3 + 25) );
    if ( v1 != *(__int64 **)&qword_180025420 && CurrentThreadId >= *((_DWORD *)v1 + 8) )
    {
      v4 = *(__int64 **)&qword_180025420;
      if ( *((_BYTE *)v2 + 25) )
        goto LABEL_17;
      do
      {
        if ( *((_DWORD *)v2 + 8) >= CurrentThreadId )
        {
          v4 = v2;
          v2 = (__int64 *)*v2;
        }
        else
        {
          v2 = (__int64 *)v2[2];
        }
      }
      while ( !*((_BYTE *)v2 + 25) );
      if ( v4 == *(__int64 **)&qword_180025420 || CurrentThreadId < *((_DWORD *)v4 + 8) )
      {
LABEL_17:
        std::_Xout_of_range("invalid map<K, T> key");
        JUMPOUT(0x180008BC8i64);
      }
      sub_180001B20((__int64)(v4 + 5));
      sub_180008D30(v5, &v7);
    }
  }
  return 0i64;
}


==================================================
// 函数名：sub_180008BD0 | 地址：0x180008BD0-0x180008D2F
void __fastcall sub_180008BD0(__int64 *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r9
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r9
  _QWORD *v18; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || (v5 = *a1, *a1 > (unsigned __int64)a2) )
  {
    v13 = a1[2];
    if ( v4 == v13 && !((__int64)(v13 - v4) >> 3) )
    {
      v14 = (__int64)(v4 - *a1) >> 3;
      if ( v14 == 0x1FFFFFFFFFFFFFFFi64 )
        std::_Xlength_error("vector<T> too long");
      v15 = v14 + 1;
      v16 = (v13 - *a1) >> 3;
      v17 = 0i64;
      if ( 0x1FFFFFFFFFFFFFFFi64 - (v16 >> 1) >= v16 )
        v17 = v16 + (v16 >> 1);
      if ( v17 >= v15 )
        v15 = v17;
      sub_18000AD20(a1, v15);
    }
    v18 = (_QWORD *)a1[1];
    if ( v18 )
      *v18 = *a2;
  }
  else
  {
    v6 = a1[2];
    v7 = ((__int64)a2 - v5) >> 3;
    if ( v4 == v6 && !((__int64)(v6 - v4) >> 3) )
    {
      v8 = (__int64)(v4 - v5) >> 3;
      if ( v8 == 0x1FFFFFFFFFFFFFFFi64 )
        std::_Xlength_error("vector<T> too long");
      v9 = v8 + 1;
      v10 = (v6 - v5) >> 3;
      v11 = 0i64;
      if ( 0x1FFFFFFFFFFFFFFFi64 - (v10 >> 1) >= v10 )
        v11 = v10 + (v10 >> 1);
      if ( v11 >= v9 )
        v9 = v11;
      sub_18000AD20(a1, v9);
    }
    v12 = (_QWORD *)a1[1];
    if ( v12 )
    {
      *v12 = *(_QWORD *)(*a1 + 8 * v7);
      a1[1] += 8i64;
      return;
    }
  }
  a1[1] += 8i64;
}


==================================================
// 函数名：sub_180008D30 | 地址：0x180008D30-0x180008DE9
__int64 __fastcall sub_180008D30(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 *v3; // r10
  __int64 *v5; // rax
  __int64 *v6; // rdx
  unsigned int v7; // ecx
  __int64 **v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r10
  char v15[8]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(__int64 **)&qword_180025420;
  v5 = *(__int64 **)(*(_QWORD *)&qword_180025420 + 8i64);
  v6 = *(__int64 **)&qword_180025420;
  if ( !*((_BYTE *)v5 + 25) )
  {
    a3 = (unsigned int)*a2;
    do
    {
      v7 = *((_DWORD *)v5 + 8);
      if ( v7 >= (unsigned int)a3 )
      {
        if ( *((_BYTE *)v6 + 25) && (unsigned int)a3 < v7 )
          v6 = v5;
        v3 = v5;
        v5 = (__int64 *)*v5;
      }
      else
      {
        v5 = (__int64 *)v5[2];
      }
    }
    while ( !*((_BYTE *)v5 + 25) );
  }
  v8 = (__int64 **)v6;
  if ( *((_BYTE *)v6 + 25) )
    v8 = (__int64 **)(*(_QWORD *)&qword_180025420 + 8i64);
  v9 = *v8;
  while ( !*((_BYTE *)v9 + 25) )
  {
    if ( *a2 >= *((_DWORD *)v9 + 8) )
    {
      v9 = (__int64 *)v9[2];
    }
    else
    {
      v6 = v9;
      v9 = (__int64 *)*v9;
    }
  }
  v10 = sub_18000C440(v3, v6, a3, a2);
  sub_180009FB0(v12, v15, v13, v11);
  return v10;
}


==================================================
// 函数名：sub_180008DF0 | 地址：0x180008DF0-0x180008DF8
void ***sub_180008DF0()
{
  return &cv::String `RTTI Type Descriptor';
}


==================================================
// 函数名：sub_180008E00 | 地址：0x180008E00-0x180008E06
__int64 sub_180008E00()
{
  return 16i64;
}


==================================================
// 函数名：sub_180008E10 | 地址：0x180008E10-0x180008E14
__int64 __fastcall sub_180008E10(__int64 a1, __int64 a2)
{
  return *(_QWORD *)a2;
}


==================================================
// 函数名：sub_180008E20 | 地址：0x180008E20-0x180008E83
void __fastcall sub_180008E20(__int64 a1, cv::String **a2, cv::String **a3)
{
  cv::String *v5; // rbx
  cv::String *v6; // rdi

  cv::String::deallocate(*a3);
  v5 = *a2;
  v6 = *a3;
  if ( v5 != v6 )
  {
    cv::String::deallocate(v6);
    if ( *(_QWORD *)v5 )
      _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v5 - 4i64), 1u);
    *(_QWORD *)v6 = *(_QWORD *)v5;
    *((_QWORD *)v6 + 1) = *((_QWORD *)v5 + 1);
  }
}


==================================================
// 函数名：sub_180008E90 | 地址：0x180008E90-0x180008EEC
__int64 __fastcall sub_180008E90(__int64 a1, _QWORD **a2, _QWORD *a3)
{
  _QWORD *v5; // r9
  __int64 result; // rax
  _QWORD *v7; // rdx

  v5 = operator new(0x10ui64);
  result = 0i64;
  *v5 = 0i64;
  v5[1] = 0i64;
  v7 = *a2;
  *v5 = **a2;
  v5[1] = v7[1];
  if ( *v5 )
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*v5 - 4i64), 1u);
  *a3 = v5;
  return result;
}


==================================================
// 函数名：sub_180008EF0 | 地址：0x180008EF0-0x180008F49
__int64 __fastcall sub_180008EF0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v5; // rdx
  __int64 result; // rax

  v5 = operator new(0x10ui64);
  result = 0i64;
  *v5 = 0i64;
  v5[1] = 0i64;
  *v5 = *a2;
  v5[1] = a2[1];
  if ( *v5 )
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*v5 - 4i64), 1u);
  *a3 = v5;
  return result;
}


==================================================
// 函数名：sub_180008F50 | 地址：0x180008F50-0x180008FA1
void __fastcall sub_180008F50(__int64 a1, cv::String **a2)
{
  cv::String *v3; // rdi

  v3 = *a2;
  if ( *a2 )
  {
    cv::String::deallocate(*a2);
    j_j_free(v3);
    *a2 = 0i64;
  }
  else
  {
    *a2 = 0i64;
  }
}


==================================================
// 函数名：sub_180008FB0 | 地址：0x180008FB0-0x180008FB8
void *sub_180008FB0()
{
  return &enum cvflann::flann_algorithm_t `RTTI Type Descriptor';
}


==================================================
// 函数名：sub_180008FC0 | 地址：0x180008FC0-0x180008FC6
__int64 sub_180008FC0()
{
  return 4i64;
}


==================================================
// 函数名：sub_180008FD0 | 地址：0x180008FD0-0x180008FDB
__int64 __fastcall sub_180008FD0(__int64 a1, unsigned int **a2, _DWORD **a3)
{
  __int64 result; // rax

  result = **a2;
  **a3 = result;
  return result;
}


==================================================
// 函数名：sub_180008FE0 | 地址：0x180008FE0-0x18000900F
_DWORD *__fastcall sub_180008FE0(__int64 a1, _DWORD **a2, _QWORD *a3)
{
  _DWORD *result; // rax

  result = operator new(4ui64);
  *result = **a2;
  *a3 = result;
  return result;
}


==================================================
// 函数名：sub_180009010 | 地址：0x180009010-0x18000903C
_DWORD *__fastcall sub_180009010(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *result; // rax

  result = operator new(4ui64);
  *result = *a2;
  *a3 = result;
  return result;
}


==================================================
// 函数名：sub_180009040 | 地址：0x180009040-0x180009092
void __fastcall sub_180009040(__int64 a1, void **a2)
{
  if ( *a2 )
  {
    j_j_free(*a2);
    *a2 = (void *)33059;
    *a2 = 0i64;
  }
  else
  {
    *a2 = 0i64;
  }
}


==================================================
// 函数名：sub_1800090A0 | 地址：0x1800090A0-0x1800090A8
void *sub_1800090A0()
{
  return &enum cvflann::flann_centers_init_t `RTTI Type Descriptor';
}


==================================================
// 函数名：sub_1800090B0 | 地址：0x1800090B0-0x1800090E1
_QWORD *__fastcall sub_1800090B0(__int64 a1, _QWORD *a2)
{
  a2[3] = 15i64;
  a2[2] = 0i64;
  *(_BYTE *)a2 = 0;
  sub_18000A4A0(a2);
  return a2;
}


==================================================
// 函数名：sub_1800090F0 | 地址：0x1800090F0-0x180009175
void __fastcall sub_1800090F0(_QWORD *a1)
{
  unsigned __int64 v1; // rax
  _QWORD *v2; // rbx
  char *v3; // rcx
  char *v4; // rax
  unsigned __int64 v5; // rcx
  bool v6; // cf

  v1 = a1[3];
  v2 = a1;
  if ( v1 >= 0x10 )
  {
    v3 = (char *)*a1;
    if ( v1 + 1 >= 0x1000 )
    {
      if ( ((unsigned __int8)v3 & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v4 = (char *)*((_QWORD *)v3 - 1);
      if ( v4 >= v3 )
        invalid_parameter_noinfo_noreturn();
      v5 = v3 - v4;
      if ( v5 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v5 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v3 = v4;
    }
    j_free(v3);
  }
  v2[3] = 15i64;
  v6 = v2[3] < 0x10ui64;
  v2[2] = 0i64;
  if ( !v6 )
    v2 = (_QWORD *)*v2;
  *(_BYTE *)v2 = 0;
}


==================================================
// 函数名：sub_180009180 | 地址：0x180009180-0x180009239
__int64 __fastcall sub_180009180(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  char *v5; // rcx
  char *v6; // rax
  unsigned __int64 v7; // rcx
  char *v8; // rax

  if ( a1 != a2 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 >= 0x10 )
    {
      v5 = *(char **)a1;
      if ( v4 + 1 >= 0x1000 )
      {
        if ( ((unsigned __int8)v5 & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v6 = (char *)*((_QWORD *)v5 - 1);
        if ( v6 >= v5 )
          invalid_parameter_noinfo_noreturn();
        v7 = v5 - v6;
        if ( v7 < 8 )
          invalid_parameter_noinfo_noreturn();
        if ( v7 > 0x27 )
          invalid_parameter_noinfo_noreturn();
        v5 = v6;
      }
      j_free(v5);
    }
    *(_QWORD *)(a1 + 24) = 15i64;
    *(_QWORD *)(a1 + 16) = 0i64;
    if ( *(_QWORD *)(a1 + 24) < 0x10ui64 )
      v8 = (char *)a1;
    else
      v8 = *(char **)a1;
    *v8 = 0;
    sub_18000A940(a1, a2);
  }
  return a1;
}


==================================================
// 函数名：sub_180009240 | 地址：0x180009240-0x18000927C
_QWORD *__fastcall sub_180009240(_QWORD *a1, _BYTE *a2)
{
  size_t v2; // r8

  v2 = 0i64;
  a1[3] = 15i64;
  a1[2] = 0i64;
  *(_BYTE *)a1 = 0;
  if ( *a2 )
  {
    v2 = -1i64;
    do
      ++v2;
    while ( a2[v2] );
  }
  sub_18000A370(a1, a2, v2);
  return a1;
}


==================================================
// 函数名：sub_180009280 | 地址：0x180009280-0x1800092B1
_QWORD *__fastcall sub_180009280(_QWORD *a1)
{
  a1[3] = 15i64;
  a1[2] = 0i64;
  *(_BYTE *)a1 = 0;
  sub_18000A4A0(a1);
  return a1;
}


==================================================
// 函数名：sub_1800092C0 | 地址：0x1800092C0-0x180009380
_QWORD *__fastcall sub_1800092C0(_QWORD *a1)
{
  *a1 = &unk_18001AF00;
  a1[2] = &unk_18001AEF8;
  std::ios::ios(a1 + 23);
  std::iostream::basic_iostream<char>(a1, a1 + 3, 0i64);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4i64)) = &std::fstream::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4i64) - 4) = *(_DWORD *)(*a1 + 4i64) - 184;
  std::streambuf::streambuf(a1 + 3);
  a1[3] = &std::filebuf::`vftable';
  sub_18000ABE0(a1 + 3, 0i64, 0i64);
  return a1;
}


==================================================
// 函数名：sub_180009380 | 地址：0x180009380-0x1800093D0
char __fastcall sub_180009380(__int64 a1, __int64 a2)
{
  std::codecvt_base *v3; // rdi
  char result; // al

  v3 = (std::codecvt_base *)sub_18000C0F0(a2);
  result = std::codecvt_base::always_noconv(v3);
  if ( result )
  {
    *(_QWORD *)(a1 + 104) = 0i64;
  }
  else
  {
    *(_QWORD *)(a1 + 104) = v3;
    return std::streambuf::_Init(a1);
  }
  return result;
}


==================================================
// 函数名：sub_1800093D0 | 地址：0x1800093D0-0x180009413
__int64 __fastcall sub_1800093D0(FILE **a1)
{
  if ( !a1[16]
    || (*(unsigned int (__fastcall **)(FILE **, __int64))&(*a1)->_flag)(a1, 0xFFFFFFFFi64) == -1
    || fflush(a1[16]) >= 0 )
  {
    return 0i64;
  }
  else
  {
    return 0xFFFFFFFFi64;
  }
}


==================================================
// 函数名：sub_180009420 | 地址：0x180009420-0x180009479
__int64 __fastcall sub_180009420(__int64 a1, char *a2, size_t a3)
{
  FILE *v5; // rcx
  int v6; // r8d

  v5 = *(FILE **)(a1 + 128);
  if ( !v5 )
    return 0i64;
  v6 = a2 || a3 ? 0 : 4;
  if ( setvbuf(v5, a2, v6, a3) )
    return 0i64;
  sub_18000ABE0(a1, *(_QWORD *)(a1 + 128), 1i64);
  return a1;
}


==================================================
// 函数名：sub_180009480 | 地址：0x180009480-0x180009570
_QWORD *__fastcall sub_180009480(__int64 a1, _QWORD *a2, __int64 *a3)
{
  bool v3; // zf
  __int64 v6; // rsi
  __int64 v8; // rcx
  fpos_t Position; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 128) == 0i64;
  v6 = *a3;
  Position = a3[1];
  if ( v3
    || !(unsigned __int8)sub_18000AA00()
    || fsetpos(*(FILE **)(a1 + 128), &Position)
    || v6 && fseeki64(*(FILE **)(a1 + 128), v6, 1)
    || fgetpos(*(FILE **)(a1 + 128), &Position) )
  {
    *a2 = std::_BADOFF;
    a2[1] = 0i64;
    a2[2] = 0i64;
  }
  else
  {
    *(_QWORD *)(a1 + 116) = a3[2];
    std::filebuf::_Reset_back(a1);
    v8 = *(_QWORD *)(a1 + 116);
    a2[1] = Position;
    *a2 = 0i64;
    a2[2] = v8;
  }
  return a2;
}


==================================================
// 函数名：sub_180009570 | 地址：0x180009570-0x18000967C
_QWORD *__fastcall sub_180009570(__int64 a1, _QWORD *a2, __int64 a3, int a4)
{
  __int64 v4; // r14
  __int64 v6; // rsi
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  fpos_t Position; // [rsp+20h] [rbp-38h] BYREF

  v4 = a1 + 112;
  v6 = a3;
  if ( **(_QWORD **)(a1 + 56) == a1 + 112 && a4 == 1 && !*(_QWORD *)(a1 + 104) )
    v6 = a3 - 1;
  if ( !*(_QWORD *)(a1 + 128)
    || !(unsigned __int8)sub_18000AA00()
    || (v6 || a4 != 1) && fseeki64(*(FILE **)(a1 + 128), v6, a4)
    || fgetpos(*(FILE **)(a1 + 128), &Position) )
  {
    *a2 = std::_BADOFF;
    a2[1] = 0i64;
    a2[2] = 0i64;
  }
  else
  {
    v9 = *(_QWORD **)(a1 + 24);
    if ( *v9 == v4 )
    {
      v10 = *(_QWORD *)(a1 + 136);
      v11 = *(_QWORD *)(a1 + 144);
      *v9 = v10;
      **(_QWORD **)(a1 + 56) = v10;
      **(_DWORD **)(a1 + 80) = v11 - v10;
    }
    v12 = *(_QWORD *)(a1 + 116);
    a2[1] = Position;
    a2[2] = v12;
    *a2 = 0i64;
  }
  return a2;
}


==================================================
// 函数名：sub_180009680 | 地址：0x180009680-0x18000993E
__int64 __fastcall sub_180009680(__int64 a1)
{
  unsigned __int64 v2; // rcx
  int *v3; // rdx
  __int64 v4; // r8
  _QWORD *v5; // rcx
  unsigned __int8 *v6; // rdx
  _QWORD *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  void **v14; // rdx
  void **v15; // r8
  int v16; // eax
  __int64 v17; // r8
  void **v18; // rcx
  void **v19; // rax
  char *v20; // rdx
  void **v21; // rax
  unsigned __int8 v22; // al
  int v23; // eax
  __int64 v24; // rdi
  char *v25; // rax
  unsigned __int64 v26; // rdx
  __int64 v27; // [rsp+48h] [rbp+7h]
  __int64 v28; // [rsp+50h] [rbp+Fh] BYREF
  char *v29; // [rsp+58h] [rbp+17h] BYREF
  unsigned __int8 v30; // [rsp+60h] [rbp+1Fh] BYREF
  char v31[7]; // [rsp+61h] [rbp+20h] BYREF
  void *Block[2]; // [rsp+68h] [rbp+27h] BYREF
  __int64 v33; // [rsp+78h] [rbp+37h]
  unsigned __int64 v34; // [rsp+80h] [rbp+3Fh]

  v27 = -2i64;
  v2 = **(_QWORD **)(a1 + 56);
  if ( v2 && (v3 = *(int **)(a1 + 80), v4 = *v3, v2 < v2 + v4) )
  {
    *v3 = v4 - 1;
    v5 = *(_QWORD **)(a1 + 56);
    v6 = (unsigned __int8 *)(*v5)++;
    return *v6;
  }
  else if ( *(_QWORD *)(a1 + 128) )
  {
    v8 = *(_QWORD **)(a1 + 24);
    if ( *v8 == a1 + 112 )
    {
      v9 = *(_QWORD *)(a1 + 144);
      v10 = *(_QWORD *)(a1 + 136);
      *v8 = v10;
      **(_QWORD **)(a1 + 56) = v10;
      **(_DWORD **)(a1 + 80) = v9 - v10;
    }
    if ( *(_QWORD *)(a1 + 104) )
    {
      v34 = 15i64;
      v33 = 0i64;
      LOBYTE(Block[0]) = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v13 = fgetc(*(FILE **)(a1 + 128));
          if ( v13 == -1 )
            goto LABEL_40;
          sub_18000A5D0(Block, 1i64, (unsigned __int8)v13);
          v14 = Block;
          if ( v34 >= 0x10 )
            v14 = (void **)Block[0];
          v15 = Block;
          if ( v34 >= 0x10 )
            v15 = (void **)Block[0];
          v16 = std::codecvt<char,char,_Mbstatet>::in(
                  *(_QWORD *)(a1 + 104),
                  a1 + 116,
                  v15,
                  (char *)v14 + v33,
                  &v28,
                  &v30,
                  v31,
                  &v29,
                  v27);
          if ( v16 < 0 )
          {
LABEL_40:
            v20 = (char *)Block[0];
            v12 = -1;
            goto LABEL_41;
          }
          if ( v16 <= 1 )
            break;
          if ( v16 != 3 )
            goto LABEL_40;
          if ( v33 )
          {
            v20 = (char *)Block[0];
            if ( v34 < 0x10 )
            {
              v21 = Block;
            }
            else
            {
              v21 = (void **)Block[0];
              if ( !Block[0] )
              {
                v30 = 0;
                *errno() = 22;
                invalid_parameter_noinfo();
                v20 = (char *)Block[0];
                v22 = v30;
LABEL_32:
                v12 = v22;
                goto LABEL_41;
              }
            }
            v22 = *(_BYTE *)v21;
            v30 = v22;
            goto LABEL_32;
          }
        }
        v17 = v28;
        v18 = Block;
        if ( v29 != (char *)&v30 )
          break;
        v19 = Block;
        if ( v34 >= 0x10 )
          v19 = (void **)Block[0];
        sub_18000A280(Block, 0i64, v28 - (_QWORD)v19);
      }
      v20 = (char *)Block[0];
      if ( v34 >= 0x10 )
        LODWORD(v18) = Block[0];
      v23 = (_DWORD)v18 + v33 - v28;
      v24 = v23;
      if ( v23 > 0 )
      {
        while ( 1 )
        {
          ungetc(*(char *)(--v24 + v17), *(FILE **)(a1 + 128));
          if ( v24 <= 0 )
            break;
          v17 = v28;
        }
        v20 = (char *)Block[0];
      }
      v12 = v30;
LABEL_41:
      if ( v34 >= 0x10 )
      {
        if ( v34 + 1 >= 0x1000 )
        {
          if ( ((__int64)Block[0] & 0x1F) != 0 )
            invalid_parameter_noinfo_noreturn();
          v25 = (char *)*((_QWORD *)v20 - 1);
          if ( v25 >= v20 )
            invalid_parameter_noinfo_noreturn();
          v26 = v20 - v25;
          if ( v26 < 8 )
            invalid_parameter_noinfo_noreturn();
          if ( v26 > 0x27 )
            invalid_parameter_noinfo_noreturn();
          v20 = v25;
        }
        j_free(v20);
      }
    }
    else
    {
      v11 = fgetc(*(FILE **)(a1 + 128));
      if ( v11 == -1 )
        return (unsigned int)-1;
      else
        return (unsigned __int8)v11;
    }
    return v12;
  }
  else
  {
    return 0xFFFFFFFFi64;
  }
}


==================================================
// 函数名：sub_180009940 | 地址：0x180009940-0x1800099A7
__int64 __fastcall sub_180009940(__int64 a1)
{
  unsigned __int8 *v2; // rcx
  unsigned int v4; // edi

  v2 = **(unsigned __int8 ***)(a1 + 56);
  if ( v2 && v2 < &v2[**(int **)(a1 + 80)] )
    return *v2;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56i64))(a1);
  if ( v4 == -1 )
    return 0xFFFFFFFFi64;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 32i64))(a1, v4);
  return v4;
}


==================================================
// 函数名：sub_1800099B0 | 地址：0x1800099B0-0x180009A8E
__int64 __fastcall sub_1800099B0(__int64 a1, unsigned int a2)
{
  unsigned __int64 v4; // rcx
  __int64 result; // rax
  FILE *v6; // rdx
  _QWORD *v7; // r8
  _BYTE *v8; // rdx
  _QWORD *v9; // r9

  v4 = **(_QWORD **)(a1 + 56);
  if ( !v4 || **(_QWORD **)(a1 + 24) >= v4 || a2 != -1 && *(unsigned __int8 *)(v4 - 1) != a2 )
  {
    v6 = *(FILE **)(a1 + 128);
    if ( v6 && a2 != -1 )
    {
      if ( !*(_QWORD *)(a1 + 104) && ungetc((unsigned __int8)a2, v6) != -1 )
        return a2;
      v7 = *(_QWORD **)(a1 + 56);
      v8 = (_BYTE *)(a1 + 112);
      if ( *v7 != a1 + 112 )
      {
        v9 = *(_QWORD **)(a1 + 24);
        *v8 = a2;
        if ( (_BYTE *)*v9 != v8 )
        {
          *(_QWORD *)(a1 + 136) = *v9;
          *(_QWORD *)(a1 + 144) = *v7 + **(int **)(a1 + 80);
        }
        *v9 = v8;
        **(_QWORD **)(a1 + 56) = v8;
        **(_DWORD **)(a1 + 80) = 1;
        return a2;
      }
    }
    return 0xFFFFFFFFi64;
  }
  ++**(_DWORD **)(a1 + 80);
  --**(_QWORD **)(a1 + 56);
  result = 0i64;
  if ( a2 != -1 )
    return a2;
  return result;
}


==================================================
// 函数名：sub_180009A90 | 地址：0x180009A90-0x180009D3C
__int64 __fastcall sub_180009A90(__int64 a1, unsigned int a2)
{
  unsigned __int64 v5; // rdx
  int *v6; // rax
  __int64 v7; // r8
  _QWORD *v8; // rdx
  _BYTE *v9; // r8
  _QWORD *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  void **v15; // r8
  unsigned __int64 v16; // r9
  void **p_Buffer; // rcx
  void **v18; // rdx
  int v19; // eax
  _BYTE *v20; // rax
  signed __int64 v21; // rdi
  const void *v22; // rcx
  size_t v23; // rax
  int v24; // eax
  void **v25; // rax
  unsigned __int64 v26; // r8
  __int64 v27; // [rsp+48h] [rbp-9h]
  _BYTE *v28; // [rsp+50h] [rbp-1h] BYREF
  char *v29; // [rsp+58h] [rbp+7h] BYREF
  char v30; // [rsp+60h] [rbp+Fh] BYREF
  char v31[7]; // [rsp+61h] [rbp+10h] BYREF
  void *Buffer; // [rsp+68h] [rbp+17h] BYREF
  char v33; // [rsp+70h] [rbp+1Fh]
  unsigned __int64 v34; // [rsp+78h] [rbp+27h]
  unsigned __int64 v35; // [rsp+80h] [rbp+2Fh]

  v27 = -2i64;
  if ( a2 == -1 )
    return 0i64;
  v5 = **(_QWORD **)(a1 + 64);
  if ( v5 && (v6 = *(int **)(a1 + 88), v7 = *v6, v5 < v5 + v7) )
  {
    *v6 = v7 - 1;
    v8 = *(_QWORD **)(a1 + 64);
    v9 = (_BYTE *)(*v8)++;
    *v9 = a2;
    return a2;
  }
  else if ( *(_QWORD *)(a1 + 128) )
  {
    v10 = *(_QWORD **)(a1 + 24);
    if ( *v10 == a1 + 112 )
    {
      v11 = *(_QWORD *)(a1 + 144);
      v12 = *(_QWORD *)(a1 + 136);
      *v10 = v12;
      **(_QWORD **)(a1 + 56) = v12;
      **(_DWORD **)(a1 + 80) = v11 - v12;
    }
    if ( *(_QWORD *)(a1 + 104) )
    {
      v30 = a2;
      v35 = 15i64;
      Buffer = 0i64;
      v34 = 8i64;
      v33 = 0;
LABEL_15:
      v15 = (void **)Buffer;
      v16 = v35;
      while ( 1 )
      {
        p_Buffer = &Buffer;
        if ( v16 >= 0x10 )
          p_Buffer = v15;
        v18 = &Buffer;
        if ( v16 >= 0x10 )
          v18 = v15;
        v19 = std::codecvt<char,char,_Mbstatet>::out(
                *(_QWORD *)(a1 + 104),
                a1 + 116,
                &v30,
                v31,
                &v29,
                v18,
                &p_Buffer[v34 / 8],
                &v28,
                v27);
        if ( v19 < 0 )
          goto LABEL_37;
        if ( v19 > 1 )
          break;
        v20 = &Buffer;
        v15 = (void **)Buffer;
        v16 = v35;
        if ( v35 >= 0x10 )
          v20 = Buffer;
        v21 = v28 - v20;
        if ( v28 != v20 )
        {
          v22 = &Buffer;
          if ( v35 >= 0x10 )
            v22 = Buffer;
          v23 = fwrite(v22, 1ui64, v28 - v20, *(FILE **)(a1 + 128));
          v16 = v35;
          v15 = (void **)Buffer;
          if ( v21 != v23 )
            goto LABEL_38;
        }
        *(_BYTE *)(a1 + 113) = 1;
        if ( v29 != &v30 )
        {
          v14 = a2;
          goto LABEL_39;
        }
        if ( !v21 )
        {
          if ( v34 < 0x20 )
          {
            sub_18000A5D0(&Buffer, 8i64, 0i64);
            goto LABEL_15;
          }
          goto LABEL_38;
        }
      }
      if ( v19 != 3 )
      {
LABEL_37:
        v16 = v35;
        v15 = (void **)Buffer;
LABEL_38:
        v14 = -1;
        goto LABEL_39;
      }
      v24 = fputc(v30, *(FILE **)(a1 + 128));
      v14 = -1;
      if ( v24 != -1 )
        v14 = a2;
      v16 = v35;
      v15 = (void **)Buffer;
LABEL_39:
      if ( v16 >= 0x10 )
      {
        if ( v16 + 1 >= 0x1000 )
        {
          if ( ((unsigned __int8)Buffer & 0x1F) != 0 )
            invalid_parameter_noinfo_noreturn();
          v25 = (void **)*(v15 - 1);
          if ( v25 >= v15 )
            invalid_parameter_noinfo_noreturn();
          v26 = (char *)v15 - (char *)v25;
          if ( v26 < 8 )
            invalid_parameter_noinfo_noreturn();
          if ( v26 > 0x27 )
            invalid_parameter_noinfo_noreturn();
          v15 = v25;
        }
        j_free(v15);
      }
    }
    else
    {
      v13 = fputc((char)a2, *(FILE **)(a1 + 128));
      v14 = -1;
      if ( v13 != -1 )
        return a2;
    }
    return v14;
  }
  else
  {
    return 0xFFFFFFFFi64;
  }
}


==================================================
// 函数名：sub_180009D40 | 地址：0x180009D40-0x180009D54
void __fastcall sub_180009D40(__int64 a1)
{
  FILE *v1; // rcx

  v1 = *(FILE **)(a1 + 128);
  if ( v1 )
    unlock_file(v1);
}


==================================================
// 函数名：sub_180009D60 | 地址：0x180009D60-0x180009D74
void __fastcall sub_180009D60(__int64 a1)
{
  FILE *v1; // rcx

  v1 = *(FILE **)(a1 + 128);
  if ( v1 )
    lock_file(v1);
}


==================================================
// 函数名：sub_180009D80 | 地址：0x180009D80-0x180009DF3
__int64 __fastcall sub_180009D80(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx

  *(_QWORD *)a1 = &std::filebuf::`vftable';
  if ( *(_QWORD *)(a1 + 128) )
  {
    v2 = *(_QWORD **)(a1 + 24);
    if ( *v2 == a1 + 112 )
    {
      v3 = *(_QWORD *)(a1 + 144);
      v4 = *(_QWORD *)(a1 + 136);
      *v2 = v4;
      **(_QWORD **)(a1 + 56) = v4;
      **(_DWORD **)(a1 + 80) = v3 - v4;
    }
  }
  if ( *(_BYTE *)(a1 + 124) )
    sub_18000ACA0(a1);
  return std::streambuf::~streambuf<char,std::char_traits<char>>(a1);
}


==================================================
// 函数名：sub_180009E00 | 地址：0x180009E00-0x180009E98
__int64 __fastcall sub_180009E00(__int64 a1, char a2)
{
  __int64 v4; // r8

  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 - 184) + 4i64) + a1 - 184) = &std::fstream::`vftable';
  v4 = *(int *)(*(_QWORD *)(a1 - 184) + 4i64);
  *(_DWORD *)(v4 + a1 - 188) = v4 - 184;
  sub_180009D80(a1 - 160);
  std::iostream::~basic_iostream<char,std::char_traits<char>>(a1 - 152);
  std::ios::~ios<char,std::char_traits<char>>(a1);
  if ( (a2 & 1) != 0 )
    j_j_free((void *)(a1 - 184));
  return a1 - 184;
}


==================================================
// 函数名：sub_180009EA0 | 地址：0x180009EA0-0x180009ED4
void *__fastcall sub_180009EA0(void *Block, char a2)
{
  sub_180009D80((__int64)Block);
  if ( (a2 & 1) != 0 )
    j_j_free(Block);
  return Block;
}


==================================================
// 函数名：sub_180009EE0 | 地址：0x180009EE0-0x180009FAA
unsigned __int64 __fastcall sub_180009EE0(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned __int64 result; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx

  v2 = a1[2];
  v3 = a1[1];
  result = (unsigned __int64)((unsigned __int128)((v2 - v3) * (__int128)0x2AAAAAAAAAAAAAABi64) >> 64) >> 63;
  if ( !((v2 - v3) / 96) )
  {
    v5 = (v3 - *a1) / 96;
    if ( v5 == 0x2AAAAAAAAAAAAAAi64 )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + 1;
    v7 = (unsigned __int128)((v2 - *a1) * (__int128)0x2AAAAAAAAAAAAAABi64) >> 64;
    v8 = 0i64;
    v9 = ((unsigned __int64)v7 >> 63) + (v7 >> 4);
    if ( 0x2AAAAAAAAAAAAAAi64 - (v9 >> 1) >= v9 )
      v8 = v9 + (v9 >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    return sub_18000AED0(a1, v6);
  }
  return result;
}


==================================================
// 函数名：sub_180009FB0 | 地址：0x180009FB0-0x18000A072
__int64 **__fastcall sub_180009FB0(__int64 a1, __int64 **a2, __int64 *a3, __int64 *a4)
{
  __int64 *i; // rcx
  __int64 **result; // rax
  __int64 *v7; // rax
  __int64 *v8; // rdx
  char v9[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 *v10; // [rsp+50h] [rbp+18h]

  v10 = a3;
  i = *(__int64 **)&qword_180025420;
  if ( a3 == **(__int64 ***)&qword_180025420 && a4 == *(__int64 **)&qword_180025420 )
  {
    sub_18000B020();
    result = a2;
    *a2 = **(__int64 ***)&qword_180025420;
  }
  else
  {
    if ( a3 != a4 )
    {
      do
      {
        v7 = a3;
        if ( !*((_BYTE *)a3 + 25) )
        {
          v8 = (__int64 *)a3[2];
          if ( *((_BYTE *)v8 + 25) )
          {
            for ( i = (__int64 *)a3[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
            {
              if ( a3 != (__int64 *)i[2] )
                break;
              a3 = i;
            }
            v10 = i;
          }
          else
          {
            i = (__int64 *)*v8;
            if ( !*(_BYTE *)(*v8 + 25) )
            {
              do
              {
                v8 = i;
                i = (__int64 *)*i;
              }
              while ( !*((_BYTE *)i + 25) );
            }
            v10 = v8;
          }
        }
        sub_18000B0D0(i, v9, v7);
        a3 = v10;
      }
      while ( v10 != a4 );
    }
    *a2 = a3;
    return a2;
  }
  return result;
}


==================================================
// 函数名：sub_18000A080 | 地址：0x18000A080-0x18000A165
void __fastcall sub_18000A080(char **a1)
{
  char *v1; // rbx
  char *i; // rsi
  char *v4; // r8
  unsigned __int64 v5; // rdx
  char *v6; // rax
  unsigned __int64 v7; // r8

  v1 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v1 != i; v1 += 24 )
      sub_18000D030(v1);
    v4 = *a1;
    v5 = (a1[2] - *a1) / 24;
    if ( v5 > 0xAAAAAAAAAAAAAAAi64 )
      invalid_parameter_noinfo_noreturn();
    if ( 24 * v5 >= 0x1000 )
    {
      if ( ((unsigned __int8)v4 & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v6 = (char *)*((_QWORD *)v4 - 1);
      if ( v6 >= v4 )
        invalid_parameter_noinfo_noreturn();
      v7 = v4 - v6;
      if ( v7 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v7 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v4 = v6;
    }
    j_free(v4);
    *a1 = 0i64;
    a1[1] = 0i64;
    a1[2] = 0i64;
  }
}


==================================================
// 函数名：sub_18000A170 | 地址：0x18000A170-0x18000A1B8
__int64 __fastcall sub_18000A170(__int64 **a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  if ( !std::uncaught_exception() )
    std::ostream::_Osfx(*a1);
  result = **a1;
  v3 = *(__int64 *)((char *)*a1 + *(int *)(result + 4) + 72);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16i64))(v3);
  return result;
}


==================================================
// 函数名：sub_18000A1C0 | 地址：0x18000A1C0-0x18000A1CF
_QWORD *__fastcall sub_18000A1C0(_QWORD *a1)
{
  if ( a1[3] < 0x10ui64 )
    return a1;
  else
    return (_QWORD *)*a1;
}


==================================================
// 函数名：sub_18000A1D0 | 地址：0x18000A1D0-0x18000A27E
void __fastcall sub_18000A1D0(void **a1, char a2, size_t a3)
{
  void **v4; // rbx
  char *v5; // rdi
  char *v6; // rax
  unsigned __int64 v7; // rdi
  bool v8; // cf

  v4 = a1;
  if ( a2 && (unsigned __int64)a1[3] >= 0x10 )
  {
    v5 = (char *)*a1;
    if ( a3 )
      memcpy(a1, *a1, a3);
    if ( (unsigned __int64)v4[3] + 1 >= 0x1000 )
    {
      if ( ((unsigned __int8)v5 & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v6 = (char *)*((_QWORD *)v5 - 1);
      if ( v6 >= v5 )
        invalid_parameter_noinfo_noreturn();
      v7 = v5 - v6;
      if ( v7 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v7 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v5 = v6;
    }
    j_free(v5);
  }
  v4[3] = (void *)15;
  v8 = (unsigned __int64)v4[3] < 0x10;
  v4[2] = (void *)a3;
  if ( !v8 )
    v4 = (void **)*v4;
  *((_BYTE *)v4 + a3) = 0;
}


==================================================
// 函数名：sub_18000A280 | 地址：0x18000A280-0x18000A346
_QWORD *__fastcall sub_18000A280(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  _QWORD *result; // rax
  _QWORD *v6; // rax
  unsigned __int64 v7; // rdi
  bool v8; // cf

  v3 = a1[2];
  if ( v3 < a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  if ( v3 - a2 > a3 )
  {
    if ( a3 )
    {
      if ( a1[3] < 0x10ui64 )
        v6 = a1;
      else
        v6 = (_QWORD *)*a1;
      v7 = v3 - a3;
      if ( v7 != a2 )
        memmove((char *)v6 + a2, (char *)v6 + a2 + a3, v7 - a2);
      v8 = a1[3] < 0x10ui64;
      a1[2] = v7;
      if ( !v8 )
      {
        *(_BYTE *)(*a1 + v7) = 0;
        return a1;
      }
      *((_BYTE *)a1 + v7) = 0;
    }
    return a1;
  }
  else
  {
    a1[2] = a2;
    if ( a1[3] < 0x10ui64 )
    {
      result = a1;
      *((_BYTE *)a1 + a2) = 0;
    }
    else
    {
      *(_BYTE *)(*a1 + a2) = 0;
      return a1;
    }
  }
  return result;
}


==================================================
// 函数名：sub_18000A350 | 地址：0x18000A350-0x18000A370
__int64 __fastcall sub_18000A350(void *a1, _BYTE *a2)
{
  size_t v3; // r8

  if ( !*a2 )
    return sub_18000A370(a1, a2, 0i64);
  v3 = -1i64;
  do
    ++v3;
  while ( a2[v3] );
  return sub_18000A370(a1, a2, v3);
}


==================================================
// 函数名：sub_18000A370 | 地址：0x18000A370-0x18000A49D
_BYTE **__fastcall sub_18000A370(_QWORD *a1, char *Src, _BYTE *Size)
{
  _BYTE **v5; // rbx
  unsigned __int64 v6; // rdx
  char *v7; // rax
  _BYTE **result; // rax
  _BYTE *v9; // rcx
  bool v10; // cf
  _BYTE *v11; // rax

  v5 = (_BYTE **)a1;
  if ( Src )
  {
    v6 = a1[3];
    v7 = v6 < 0x10 ? (char *)a1 : (char *)*a1;
    if ( Src >= v7 )
    {
      if ( v6 >= 0x10 )
        a1 = (_QWORD *)*a1;
      if ( (char *)a1 + (unsigned __int64)v5[2] > Src )
        return (_BYTE **)sub_18000A4A0(v5);
    }
  }
  if ( Size == (_BYTE *)-1i64 )
    std::_Xlength_error("string too long");
  if ( v5[3] < Size )
  {
    sub_18000B810(v5);
    if ( !Size )
      return v5;
LABEL_14:
    if ( (unsigned __int64)v5[3] < 0x10 )
      v9 = v5;
    else
      v9 = *v5;
    if ( Size )
      memcpy(v9, Src, (size_t)Size);
    v10 = (unsigned __int64)v5[3] < 0x10;
    v5[2] = Size;
    if ( v10 )
      v11 = v5;
    else
      v11 = *v5;
    Size[(_QWORD)v11] = 0;
    return v5;
  }
  if ( Size )
    goto LABEL_14;
  v10 = (unsigned __int64)v5[3] < 0x10;
  v5[2] = 0i64;
  if ( v10 )
  {
    result = v5;
    *(_BYTE *)v5 = 0;
  }
  else
  {
    **v5 = 0;
    return v5;
  }
  return result;
}


==================================================
// 函数名：sub_18000A4A0 | 地址：0x18000A4A0-0x18000A5C5
void **__fastcall sub_18000A4A0(void **a1, void **a2, unsigned __int64 a3, size_t a4)
{
  unsigned __int64 v4; // rax
  size_t v5; // rdi
  void **v7; // rsi
  void **v8; // rbx
  size_t v9; // rax
  unsigned __int64 v10; // rax
  void *v11; // rcx
  bool v12; // cf
  void **v13; // rax

  v4 = (unsigned __int64)a2[2];
  v5 = a4;
  v7 = a2;
  v8 = a1;
  if ( v4 < a3 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  v9 = v4 - a3;
  if ( a4 > v9 )
    v5 = v9;
  if ( a1 == a2 )
  {
    v10 = a3 + v5;
    if ( (unsigned __int64)a1[2] < a3 + v5 )
    {
      std::_Xout_of_range("invalid string position");
      __debugbreak();
    }
    a1[2] = (void *)v10;
    if ( (unsigned __int64)a1[3] >= 0x10 )
      a1 = (void **)*a1;
    *((_BYTE *)a1 + v10) = 0;
    sub_18000A280(v8, 0i64, a3);
  }
  else
  {
    if ( v5 == -1i64 )
      std::_Xlength_error("string too long");
    if ( (unsigned __int64)a1[3] >= v5 )
    {
      if ( !v5 )
      {
        v12 = (unsigned __int64)a1[3] < 0x10;
        a1[2] = 0i64;
        if ( v12 )
          *(_BYTE *)a1 = 0;
        else
          *(_BYTE *)*a1 = 0;
        return v8;
      }
    }
    else
    {
      sub_18000B810(a1);
      if ( !v5 )
        return v8;
    }
    if ( (unsigned __int64)v7[3] >= 0x10 )
      v7 = (void **)*v7;
    if ( (unsigned __int64)v8[3] < 0x10 )
      v11 = v8;
    else
      v11 = *v8;
    memcpy(v11, (char *)v7 + a3, v5);
    v12 = (unsigned __int64)v8[3] < 0x10;
    v8[2] = (void *)v5;
    if ( v12 )
      v13 = v8;
    else
      v13 = (void **)*v8;
    *((_BYTE *)v13 + v5) = 0;
  }
  return v8;
}


==================================================
// 函数名：sub_18000A5D0 | 地址：0x18000A5D0-0x18000A6DD
_QWORD *__fastcall sub_18000A5D0(_QWORD *a1, size_t a2, char a3)
{
  size_t v6; // rdi
  __int64 v7; // rcx
  _QWORD *result; // rax
  _BYTE *v9; // rax
  bool v10; // cf
  _QWORD *v11; // rax

  if ( ~a1[2] <= a2 )
    std::_Xlength_error("string too long");
  v6 = a1[2] + a2;
  if ( !a2 )
    return a1;
  if ( v6 == -1i64 )
    std::_Xlength_error("string too long");
  if ( a1[3] < v6 )
  {
    sub_18000B810(a1);
    if ( !v6 )
      return a1;
LABEL_8:
    v7 = a1[2];
    if ( a2 == 1 )
    {
      if ( a1[3] < 0x10ui64 )
        *((_BYTE *)a1 + v7) = a3;
      else
        *(_BYTE *)(*a1 + v7) = a3;
    }
    else
    {
      if ( a1[3] < 0x10ui64 )
        v9 = a1;
      else
        v9 = (_BYTE *)*a1;
      memset(&v9[v7], a3, a2);
    }
    v10 = a1[3] < 0x10ui64;
    a1[2] = v6;
    if ( v10 )
      v11 = a1;
    else
      v11 = (_QWORD *)*a1;
    *((_BYTE *)v11 + v6) = 0;
    return a1;
  }
  if ( v6 )
    goto LABEL_8;
  a1[2] = 0i64;
  if ( a1[3] < 0x10ui64 )
  {
    result = a1;
    *(_BYTE *)a1 = 0;
  }
  else
  {
    *(_BYTE *)*a1 = 0;
    return a1;
  }
  return result;
}


==================================================
// 函数名：sub_18000A6E0 | 地址：0x18000A6E0-0x18000A81F
_QWORD *__fastcall sub_18000A6E0(_QWORD *Src, __int64 a2, size_t a3)
{
  unsigned __int64 v3; // rdx
  _QWORD *v5; // rbx
  const char *v6; // rax
  char *v7; // rax
  unsigned __int64 v9; // rdi
  _QWORD *v10; // rcx
  bool v11; // cf
  _QWORD *v12; // rax

  v3 = Src[3];
  v5 = Src;
  if ( v3 < 0x10 )
    v6 = (const char *)Src;
  else
    v6 = (const char *)*Src;
  if ( "Authorization.dll" < v6 )
    goto LABEL_12;
  if ( v3 >= 0x10 )
    Src = (_QWORD *)*Src;
  if ( (char *)Src + v5[2] <= "Authorization.dll" )
  {
LABEL_12:
    if ( ~v5[2] <= a3 )
      std::_Xlength_error("string too long");
    v9 = v5[2] + a3;
    if ( !a3 )
      return v5;
    if ( v9 == -1i64 )
      std::_Xlength_error("string too long");
    if ( v3 >= v9 )
    {
      if ( v9 )
        goto LABEL_19;
      v5[2] = 0i64;
      if ( v3 < 0x10 )
        *(_BYTE *)v5 = 0;
      else
        *(_BYTE *)*v5 = 0;
    }
    else
    {
      sub_18000B810(v5);
      if ( v9 )
      {
LABEL_19:
        if ( v5[3] < 0x10ui64 )
          v10 = v5;
        else
          v10 = (_QWORD *)*v5;
        memcpy((char *)v10 + v5[2], "Authorization.dll", a3);
        v11 = v5[3] < 0x10ui64;
        v5[2] = v9;
        if ( v11 )
          v12 = v5;
        else
          v12 = (_QWORD *)*v5;
        *((_BYTE *)v12 + v9) = 0;
      }
    }
    return v5;
  }
  if ( v3 < 0x10 )
    v7 = (char *)v5;
  else
    v7 = (char *)*v5;
  return (_QWORD *)sub_18000A820(v5, v5, "Authorization.dll" - v7, a3);
}


==================================================
// 函数名：sub_18000A820 | 地址：0x18000A820-0x18000A93B
None

==================================================
// 函数名：sub_18000A940 | 地址：0x18000A940-0x18000A9C1
__int64 __fastcall sub_18000A940(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax
  bool v5; // cf

  if ( a2[3] >= 0x10ui64 )
  {
    if ( a1 )
      *a1 = *a2;
    *a2 = 0i64;
  }
  else if ( a2[2] != -1i64 )
  {
    memmove(a1, a2, a2[2] + 1i64);
  }
  a1[2] = a2[2];
  result = a2[3];
  a1[3] = result;
  a2[3] = 15i64;
  v5 = a2[3] < 0x10ui64;
  a2[2] = 0i64;
  if ( v5 )
  {
    *(_BYTE *)a2 = 0;
  }
  else
  {
    result = *a2;
    *(_BYTE *)*a2 = 0;
  }
  return result;
}


==================================================
// 函数名：?_Reset_back@?$basic_filebuf@DU?$char_traits@D@std@@@std@@AEAAXXZ | 地址：0x18000A9D0-0x18000AA00
_DWORD *__fastcall std::filebuf::_Reset_back(__int64 a1)
{
  _QWORD *v1; // r9
  _DWORD *result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8

  v1 = *(_QWORD **)(a1 + 24);
  result = (_DWORD *)(a1 + 112);
  if ( *v1 == a1 + 112 )
  {
    v3 = *(_QWORD *)(a1 + 136);
    v4 = *(_QWORD *)(a1 + 144);
    *v1 = v3;
    **(_QWORD **)(a1 + 56) = v3;
    result = *(_DWORD **)(a1 + 80);
    *result = v4 - v3;
  }
  return result;
}


==================================================
// 函数名：sub_18000AA00 | 地址：0x18000AA00-0x18000ABD2
char __fastcall sub_18000AA00(__int64 a1)
{
  void **v3; // rcx
  unsigned __int64 v4; // r9
  void **p_Buffer; // rdx
  void **v6; // r8
  int v7; // eax
  int v8; // eax
  _BYTE *v9; // rax
  size_t v10; // rbx
  const void *v11; // rax
  size_t v12; // rax
  char v13; // bl
  void **v14; // rax
  unsigned __int64 v15; // rcx
  _BYTE *v16; // [rsp+38h] [rbp-38h] BYREF
  void *Buffer; // [rsp+40h] [rbp-30h] BYREF
  char v18; // [rsp+48h] [rbp-28h]
  unsigned __int64 v19; // [rsp+50h] [rbp-20h]
  unsigned __int64 v20; // [rsp+58h] [rbp-18h]

  if ( !*(_QWORD *)(a1 + 104) || !*(_BYTE *)(a1 + 113) )
    return 1;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24i64))(a1, 0xFFFFFFFFi64) == -1 )
    return 0;
  v20 = 15i64;
  Buffer = 0i64;
  v19 = 8i64;
  v18 = 0;
LABEL_6:
  v3 = (void **)Buffer;
  v4 = v20;
  while ( 1 )
  {
    p_Buffer = &Buffer;
    if ( v4 >= 0x10 )
      p_Buffer = v3;
    v6 = &Buffer;
    if ( v4 >= 0x10 )
      v6 = v3;
    v7 = std::codecvt<char,char,_Mbstatet>::unshift(*(_QWORD *)(a1 + 104), a1 + 116, v6, &p_Buffer[v19 / 8], &v16);
    if ( !v7 )
    {
      *(_BYTE *)(a1 + 113) = 0;
      goto LABEL_15;
    }
    v8 = v7 - 1;
    if ( v8 )
      break;
LABEL_15:
    v9 = &Buffer;
    v3 = (void **)Buffer;
    v4 = v20;
    if ( v20 >= 0x10 )
      v9 = Buffer;
    v10 = v16 - v9;
    if ( v16 != v9 )
    {
      v11 = &Buffer;
      if ( v20 >= 0x10 )
        v11 = Buffer;
      v12 = fwrite(v11, 1ui64, v10, *(FILE **)(a1 + 128));
      v4 = v20;
      v3 = (void **)Buffer;
      if ( v10 != v12 )
        goto LABEL_25;
    }
    if ( !*(_BYTE *)(a1 + 113) )
      goto LABEL_26;
    if ( !v10 )
    {
      sub_18000A5D0(&Buffer, 8ui64, 0);
      goto LABEL_6;
    }
  }
  v4 = v20;
  v3 = (void **)Buffer;
  if ( v8 != 2 )
  {
LABEL_25:
    v13 = 0;
    goto LABEL_27;
  }
LABEL_26:
  v13 = 1;
LABEL_27:
  if ( v4 >= 0x10 )
  {
    if ( v4 + 1 >= 0x1000 )
    {
      if ( ((unsigned __int8)Buffer & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v14 = (void **)*(v3 - 1);
      if ( v14 >= v3 )
        invalid_parameter_noinfo_noreturn();
      v15 = (char *)v3 - (char *)v14;
      if ( v15 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v15 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v3 = v14;
    }
    j_free(v3);
  }
  return v13;
}


==================================================
// 函数名：sub_18000ABE0 | 地址：0x18000ABE0-0x18000ACA0
__int64 __fastcall sub_18000ABE0(__int64 a1, FILE *a2, int a3)
{
  char **v5; // rax
  char **v6; // rax
  int *v7; // rax
  __int64 result; // rax
  char **Base; // [rsp+20h] [rbp-28h] BYREF
  char **Pointer; // [rsp+28h] [rbp-20h] BYREF
  int *Count; // [rsp+30h] [rbp-18h] BYREF

  *(_BYTE *)(a1 + 113) = 0;
  *(_BYTE *)(a1 + 124) = a3 == 1;
  std::streambuf::_Init(a1);
  if ( a2 )
  {
    Base = 0i64;
    Pointer = 0i64;
    Count = 0i64;
    get_stream_buffer_pointers(a2, &Base, &Pointer, &Count);
    v5 = Base;
    *(_QWORD *)(a1 + 24) = Base;
    *(_QWORD *)(a1 + 32) = v5;
    v6 = Pointer;
    *(_QWORD *)(a1 + 56) = Pointer;
    *(_QWORD *)(a1 + 64) = v6;
    v7 = Count;
    *(_QWORD *)(a1 + 80) = Count;
    *(_QWORD *)(a1 + 88) = v7;
  }
  result = qword_180025360;
  *(_QWORD *)(a1 + 116) = qword_180025360;
  *(_QWORD *)(a1 + 128) = a2;
  *(_QWORD *)(a1 + 104) = 0i64;
  return result;
}


==================================================
// 函数名：sub_18000ACA0 | 地址：0x18000ACA0-0x18000AD1F
__int64 __fastcall sub_18000ACA0(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 128) )
  {
    v2 = a1;
    if ( !sub_18000AA00(a1) )
      v2 = 0i64;
    if ( fclose(*(FILE **)(a1 + 128)) )
      v2 = 0i64;
  }
  else
  {
    v2 = 0i64;
  }
  *(_BYTE *)(a1 + 124) = 0;
  *(_BYTE *)(a1 + 113) = 0;
  std::streambuf::_Init(a1);
  result = v2;
  *(_QWORD *)(a1 + 116) = qword_180025360;
  *(_QWORD *)(a1 + 128) = 0i64;
  *(_QWORD *)(a1 + 104) = 0i64;
  return result;
}


==================================================
// 函数名：sub_18000AD20 | 地址：0x18000AD20-0x18000AE4A
char *__fastcall sub_18000AD20(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v4; // rbx
  size_t v5; // rcx
  void *v6; // rax
  char *v7; // rcx
  __int64 v8; // rbp
  unsigned __int64 v9; // rax
  char *v10; // rax
  unsigned __int64 v11; // rcx
  char *result; // rax

  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFi64 )
    {
      std::_Xbad_alloc();
      __debugbreak();
    }
    v5 = 8 * a2;
    if ( 8 * a2 < 0x1000 )
    {
      v4 = operator new(v5);
    }
    else
    {
      if ( v5 + 39 <= v5 )
      {
        std::_Xbad_alloc();
        __debugbreak();
      }
      v6 = operator new(v5 + 39);
      v4 = (_QWORD *)(((unsigned __int64)v6 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
      *(v4 - 1) = v6;
    }
  }
  else
  {
    v4 = 0i64;
  }
  memmove(v4, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  v7 = *(char **)a1;
  v8 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( *(_QWORD *)a1 )
  {
    v9 = (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v7) >> 3;
    if ( v9 > 0x1FFFFFFFFFFFFFFFi64 )
      invalid_parameter_noinfo_noreturn();
    if ( 8 * v9 >= 0x1000 )
    {
      if ( ((unsigned __int8)v7 & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v10 = (char *)*((_QWORD *)v7 - 1);
      if ( v10 >= v7 )
        invalid_parameter_noinfo_noreturn();
      v11 = v7 - v10;
      if ( v11 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v11 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v7 = v10;
    }
    j_free(v7);
  }
  *(_QWORD *)(a1 + 16) = &v4[a2];
  result = (char *)&v4[v8];
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v4;
  return result;
}


==================================================
// 函数名：sub_18000AE50 | 地址：0x18000AE50-0x18000AEC2
void __fastcall sub_18000AE50(__int64 a1, char *a2, unsigned __int64 a3)
{
  char *v3; // rax
  unsigned __int64 v4; // rdx

  if ( a3 > 0x2AAAAAAAAAAAAAAi64 )
    invalid_parameter_noinfo_noreturn();
  if ( 96 * a3 >= 0x1000 )
  {
    if ( ((unsigned __int8)a2 & 0x1F) != 0 )
      invalid_parameter_noinfo_noreturn();
    v3 = (char *)*((_QWORD *)a2 - 1);
    if ( v3 >= a2 )
      invalid_parameter_noinfo_noreturn();
    v4 = a2 - v3;
    if ( v4 < 8 )
      invalid_parameter_noinfo_noreturn();
    if ( v4 > 0x27 )
      invalid_parameter_noinfo_noreturn();
    a2 = v3;
  }
  j_free(a2);
}


==================================================
// 函数名：sub_18000AED0 | 地址：0x18000AED0-0x18000B015
char *__fastcall sub_18000AED0(__int64 *a1, unsigned __int64 a2)
{
  _QWORD *v4; // rdi
  size_t v5; // rcx
  void *v6; // rax
  __int64 v7; // r15
  __int64 v8; // rbx
  __int64 v9; // rcx
  char *v10; // rdx
  __int64 v11; // r12
  char *result; // rax

  if ( a2 )
  {
    if ( a2 > 0x2AAAAAAAAAAAAAAi64 )
    {
      std::_Xbad_alloc();
      __debugbreak();
    }
    v5 = 96 * a2;
    if ( 96 * a2 < 0x1000 )
    {
      v4 = operator new(v5);
    }
    else
    {
      if ( v5 + 39 <= v5 )
      {
        std::_Xbad_alloc();
        __debugbreak();
      }
      v6 = operator new(v5 + 39);
      v4 = (_QWORD *)(((unsigned __int64)v6 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
      *(v4 - 1) = v6;
    }
  }
  else
  {
    v4 = 0i64;
  }
  sub_18000CA50(*a1, a1[1], v4);
  v7 = a1[1];
  v8 = *a1;
  v9 = v7 - *a1;
  v10 = (char *)((unsigned __int128)(v9 * (__int128)0x2AAAAAAAAAAAAAABi64) >> 64);
  v11 = v9 / 96;
  if ( *a1 )
  {
    for ( ; v8 != v7; v8 += 96i64 )
      sub_180001910(v8, v10);
    sub_18000AE50(a1[2] - *a1, (char *)*a1, (a1[2] - *a1) / 96);
  }
  a1[2] = (__int64)&v4[12 * a2];
  result = (char *)&v4[12 * v11];
  a1[1] = (__int64)result;
  *a1 = (__int64)v4;
  return result;
}


==================================================
// 函数名：sub_18000B020 | 地址：0x18000B020-0x18000B0C8
__int64 sub_18000B020()
{
  __int64 v0; // rax
  _BYTE *v1; // rsi
  _BYTE *v2; // rbx
  char *v3; // rdx
  char *v4; // rdx
  __int64 result; // rax

  v0 = *(_QWORD *)&qword_180025420;
  v1 = *(_BYTE **)(*(_QWORD *)&qword_180025420 + 8i64);
  v2 = v1;
  if ( !v1[25] )
  {
    do
    {
      sub_18000B740(&qword_180025420, *((_QWORD *)v2 + 2));
      v2 = *(_BYTE **)v2;
      sub_180001910((__int64)(v1 + 136), v3);
      sub_180001910((__int64)(v1 + 40), v4);
      j_free(v1);
      v1 = v2;
    }
    while ( !v2[25] );
    v0 = *(_QWORD *)&qword_180025420;
  }
  *(_QWORD *)(v0 + 8) = v0;
  **(_QWORD **)&qword_180025420 = *(_QWORD *)&qword_180025420;
  result = *(_QWORD *)&qword_180025420;
  *(_QWORD *)(*(_QWORD *)&qword_180025420 + 16i64) = *(_QWORD *)&qword_180025420;
  qword_180025428 = 0i64;
  return result;
}


==================================================
// 函数名：sub_18000B0D0 | 地址：0x18000B0D0-0x18000B616
char ***__fastcall sub_18000B0D0(__int64 a1, char ***a2, char **a3)
{
  char **v4; // rdi
  char **v5; // rax
  char *j; // rax
  char **i; // rax
  char *v8; // r9
  char *v9; // rdx
  char *k; // rcx
  char *v11; // rax
  __int64 v12; // rax
  char *m; // rcx
  char ***v14; // rax
  char v15; // cl
  char *v16; // r8
  char **v17; // rcx
  char **v18; // rcx
  char **v19; // rax
  char *v20; // r8
  __int64 v21; // rax
  char **v22; // rcx
  char *v23; // rax
  char ***v24; // rax
  char *v25; // rax
  char **v26; // rcx
  char **v27; // rax
  char *v28; // r8
  char ***v29; // rax
  char *v30; // rax
  char ***v31; // rax
  char *v32; // rdx
  char ***result; // rax
  char **v34; // [rsp+40h] [rbp+18h]

  v34 = a3;
  v4 = a3;
  if ( !*((_BYTE *)a3 + 25) )
  {
    v5 = (char **)a3[2];
    if ( *((_BYTE *)v5 + 25) )
    {
      for ( i = (char **)a3[1]; !*((_BYTE *)i + 25); i = (char **)i[1] )
      {
        if ( a3 != (char **)i[2] )
          break;
        a3 = i;
      }
      a3 = i;
      v34 = i;
    }
    else
    {
      a3 = (char **)a3[2];
      for ( j = *v5; !j[25]; j = *(char **)j )
        a3 = (char **)j;
      v34 = a3;
    }
  }
  if ( (*v4)[25] )
  {
    v8 = v4[2];
LABEL_15:
    v9 = v4[1];
    if ( !v8[25] )
      *((_QWORD *)v8 + 1) = v9;
    if ( *(char ***)(*(_QWORD *)&qword_180025420 + 8i64) == v4 )
    {
      *(_QWORD *)(*(_QWORD *)&qword_180025420 + 8i64) = v8;
    }
    else if ( *(char ***)v9 == v4 )
    {
      *(_QWORD *)v9 = v8;
    }
    else
    {
      *((_QWORD *)v9 + 2) = v8;
    }
    if ( **(char ****)&qword_180025420 == v4 )
    {
      if ( v8[25] )
      {
        k = v9;
      }
      else
      {
        v11 = *(char **)v8;
        for ( k = v8; !v11[25]; v11 = *(char **)v11 )
          k = v11;
      }
      **(_QWORD **)&qword_180025420 = k;
    }
    if ( *(char ***)(*(_QWORD *)&qword_180025420 + 16i64) == v4 )
    {
      if ( v8[25] )
      {
        *(_QWORD *)(*(_QWORD *)&qword_180025420 + 16i64) = v9;
      }
      else
      {
        v12 = *((_QWORD *)v8 + 2);
        for ( m = v8; !*(_BYTE *)(v12 + 25); v12 = *(_QWORD *)(v12 + 16) )
          m = (char *)v12;
        *(_QWORD *)(*(_QWORD *)&qword_180025420 + 16i64) = m;
      }
    }
    goto LABEL_45;
  }
  if ( v4[2][25] )
  {
    v8 = *v4;
    goto LABEL_15;
  }
  v8 = a3[2];
  if ( a3 == v4 )
    goto LABEL_15;
  *((_QWORD *)*v4 + 1) = a3;
  *a3 = *v4;
  if ( a3 == (char **)v4[2] )
  {
    v9 = (char *)a3;
  }
  else
  {
    v9 = a3[1];
    if ( !v8[25] )
      *((_QWORD *)v8 + 1) = v9;
    *(_QWORD *)v9 = v8;
    a3[2] = v4[2];
    *((_QWORD *)v4[2] + 1) = a3;
  }
  if ( *(char ***)(*(_QWORD *)&qword_180025420 + 8i64) == v4 )
  {
    *(_QWORD *)(*(_QWORD *)&qword_180025420 + 8i64) = a3;
  }
  else
  {
    v14 = (char ***)v4[1];
    if ( *v14 == v4 )
      *v14 = a3;
    else
      v14[2] = a3;
  }
  a3[1] = v4[1];
  v15 = *((_BYTE *)a3 + 24);
  *((_BYTE *)a3 + 24) = *((_BYTE *)v4 + 24);
  *((_BYTE *)v4 + 24) = v15;
LABEL_45:
  if ( *((_BYTE *)v4 + 24) == 1 )
  {
    if ( v8 != *(char **)(*(_QWORD *)&qword_180025420 + 8i64) )
    {
      do
      {
        v16 = v9;
        if ( v8[24] != 1 )
          break;
        v17 = *(char ***)v9;
        if ( v8 == *(char **)v9 )
        {
          v17 = (char **)*((_QWORD *)v9 + 2);
          if ( !*((_BYTE *)v17 + 24) )
          {
            *((_BYTE *)v17 + 24) = 1;
            v18 = (char **)*((_QWORD *)v9 + 2);
            v9[24] = 0;
            *((_QWORD *)v9 + 2) = *v18;
            if ( !(*v18)[25] )
              *((_QWORD *)*v18 + 1) = v9;
            v18[1] = (char *)*((_QWORD *)v9 + 1);
            if ( v9 == *(char **)(*(_QWORD *)&qword_180025420 + 8i64) )
            {
              *(_QWORD *)(*(_QWORD *)&qword_180025420 + 8i64) = v18;
            }
            else
            {
              v19 = (char **)*((_QWORD *)v9 + 1);
              if ( v9 == *v19 )
                *v19 = (char *)v18;
              else
                v19[2] = (char *)v18;
            }
            *v18 = v9;
            *((_QWORD *)v9 + 1) = v18;
            v17 = (char **)*((_QWORD *)v9 + 2);
          }
          if ( *((_BYTE *)v17 + 25) )
            goto LABEL_79;
          if ( (*v17)[24] != 1 || v17[2][24] != 1 )
          {
            if ( v17[2][24] == 1 )
            {
              (*v17)[24] = 1;
              v20 = *v17;
              *((_BYTE *)v17 + 24) = 0;
              *v17 = (char *)*((_QWORD *)v20 + 2);
              v21 = *((_QWORD *)v20 + 2);
              if ( !*(_BYTE *)(v21 + 25) )
                *(_QWORD *)(v21 + 8) = v17;
              *((_QWORD *)v20 + 1) = v17[1];
              if ( v17 == *(char ***)(*(_QWORD *)&qword_180025420 + 8i64) )
              {
                *(_QWORD *)(*(_QWORD *)&qword_180025420 + 8i64) = v20;
              }
              else
              {
                v25 = v17[1];
                if ( v17 == *((char ***)v25 + 2) )
                  *((_QWORD *)v25 + 2) = v20;
                else
                  *(_QWORD *)v25 = v20;
              }
              *((_QWORD *)v20 + 2) = v17;
              v17[1] = v20;
              v17 = (char **)*((_QWORD *)v9 + 2);
            }
            *((_BYTE *)v17 + 24) = v9[24];
            v9[24] = 1;
            v17[2][24] = 1;
            v26 = (char **)*((_QWORD *)v9 + 2);
            *((_QWORD *)v9 + 2) = *v26;
            if ( !(*v26)[25] )
              *((_QWORD *)*v26 + 1) = v9;
            v26[1] = (char *)*((_QWORD *)v9 + 1);
            if ( v9 == *(char **)(*(_QWORD *)&qword_180025420 + 8i64) )
            {
              *(_QWORD *)(*(_QWORD *)&qword_180025420 + 8i64) = v26;
              *v26 = v9;
            }
            else
            {
              v27 = (char **)*((_QWORD *)v9 + 1);
              if ( v9 == *v27 )
                *v27 = (char *)v26;
              else
                v27[2] = (char *)v26;
              *v26 = v9;
            }
LABEL_110:
            *((_QWORD *)v9 + 1) = v26;
            break;
          }
        }
        else
        {
          if ( !*((_BYTE *)v17 + 24) )
          {
            *((_BYTE *)v17 + 24) = 1;
            v22 = *(char ***)v9;
            v9[24] = 0;
            *(_QWORD *)v9 = v22[2];
            v23 = v22[2];
            if ( !v23[25] )
              *((_QWORD *)v23 + 1) = v9;
            v22[1] = (char *)*((_QWORD *)v9 + 1);
            if ( v9 == *(char **)(*(_QWORD *)&qword_180025420 + 8i64) )
            {
              *(_QWORD *)(*(_QWORD *)&qword_180025420 + 8i64) = v22;
            }
            else
            {
              v24 = (char ***)*((_QWORD *)v9 + 1);
              if ( v9 == (char *)v24[2] )
                v24[2] = v22;
              else
                *v24 = v22;
            }
            v22[2] = v9;
            *((_QWORD *)v9 + 1) = v22;
            v17 = *(char ***)v9;
          }
          if ( *((_BYTE *)v17 + 25) )
            goto LABEL_79;
          if ( v17[2][24] != 1 || (*v17)[24] != 1 )
          {
            if ( (*v17)[24] == 1 )
            {
              v17[2][24] = 1;
              v28 = v17[2];
              *((_BYTE *)v17 + 24) = 0;
              v17[2] = *(char **)v28;
              if ( !*(_BYTE *)(*(_QWORD *)v28 + 25i64) )
                *(_QWORD *)(*(_QWORD *)v28 + 8i64) = v17;
              *((_QWORD *)v28 + 1) = v17[1];
              if ( v17 == *(char ***)(*(_QWORD *)&qword_180025420 + 8i64) )
              {
                *(_QWORD *)(*(_QWORD *)&qword_180025420 + 8i64) = v28;
              }
              else
              {
                v29 = (char ***)v17[1];
                if ( v17 == *v29 )
                  *v29 = (char **)v28;
                else
                  v29[2] = (char **)v28;
              }
              *(_QWORD *)v28 = v17;
              v17[1] = v28;
              v17 = *(char ***)v9;
            }
            *((_BYTE *)v17 + 24) = v9[24];
            v9[24] = 1;
            (*v17)[24] = 1;
            v26 = *(char ***)v9;
            *(_QWORD *)v9 = *(_QWORD *)(*(_QWORD *)v9 + 16i64);
            v30 = v26[2];
            if ( !v30[25] )
              *((_QWORD *)v30 + 1) = v9;
            v26[1] = (char *)*((_QWORD *)v9 + 1);
            if ( v9 == *(char **)(*(_QWORD *)&qword_180025420 + 8i64) )
            {
              *(_QWORD *)(*(_QWORD *)&qword_180025420 + 8i64) = v26;
            }
            else
            {
              v31 = (char ***)*((_QWORD *)v9 + 1);
              if ( v9 == (char *)v31[2] )
                v31[2] = v26;
              else
                *v31 = v26;
            }
            v26[2] = v9;
            goto LABEL_110;
          }
        }
        *((_BYTE *)v17 + 24) = 0;
LABEL_79:
        v8 = v9;
        v9 = (char *)*((_QWORD *)v9 + 1);
      }
      while ( v16 != *(char **)(*(_QWORD *)&qword_180025420 + 8i64) );
    }
    v8[24] = 1;
  }
  sub_180001910((__int64)(v4 + 17), v9);
  sub_180001910((__int64)(v4 + 5), v32);
  j_free(v4);
  if ( qword_180025428 )
  {
    result = a2;
    --qword_180025428;
    *a2 = v34;
  }
  else
  {
    *a2 = v34;
    return a2;
  }
  return result;
}


==================================================
// 函数名：sub_18000B620 | 地址：0x18000B620-0x18000B64D
__int64 __fastcall sub_18000B620(__int64 **a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = **a1;
  v2 = *(__int64 *)((char *)*a1 + *(int *)(result + 4) + 72);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16i64))(v2);
  return result;
}


==================================================
// 函数名：sub_18000B650 | 地址：0x18000B650-0x18000B668
__int64 __fastcall sub_18000B650(_QWORD *a1, __int64 a2)
{
  bool v2; // cf
  __int64 result; // rax

  v2 = a1[3] < 0x10ui64;
  a1[2] = a2;
  if ( v2 )
  {
    *((_BYTE *)a1 + a2) = 0;
  }
  else
  {
    result = *a1;
    *(_BYTE *)(*a1 + a2) = 0;
  }
  return result;
}


==================================================
// 函数名：sub_18000B670 | 地址：0x18000B670-0x18000B737
__int64 __fastcall sub_18000B670(__int64 a1, const char *a2, int a3)
{
  FILE *v4; // rax
  __int64 v5; // rax
  std::codecvt_base *v6; // rdi
  void (__fastcall ***v7)(_QWORD, __int64); // rax
  char v9[8]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  if ( *(_QWORD *)(a1 + 128) )
    return 0i64;
  v4 = std::_Fiopen(a2, a3, 64);
  if ( !v4 )
    return 0i64;
  sub_18000ABE0(a1, v4, 1);
  v5 = std::streambuf::getloc(a1, v9);
  v6 = (std::codecvt_base *)sub_18000C0F0(v5);
  if ( std::codecvt_base::always_noconv(v6) )
  {
    *(_QWORD *)(a1 + 104) = 0i64;
  }
  else
  {
    *(_QWORD *)(a1 + 104) = v6;
    std::streambuf::_Init(a1);
  }
  if ( v10 )
  {
    v7 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16i64))(v10);
    if ( v7 )
      (**v7)(v7, 1i64);
  }
  return a1;
}


==================================================
// 函数名：sub_18000B740 | 地址：0x18000B740-0x18000B7AD
void __fastcall sub_18000B740(__int64 a1, void *a2)
{
  void *v2; // rsi
  _QWORD *v4; // rbx
  char *v5; // rdx
  char *v6; // rdx

  v2 = a2;
  v4 = a2;
  if ( !*((_BYTE *)a2 + 25) )
  {
    do
    {
      sub_18000B740(a1, v4[2]);
      v4 = (_QWORD *)*v4;
      sub_180001910((__int64)v2 + 136, v5);
      sub_180001910((__int64)v2 + 40, v6);
      j_free(v2);
      v2 = v4;
    }
    while ( !*((_BYTE *)v4 + 25) );
  }
}


==================================================
// 函数名：sub_18000B7B0 | 地址：0x18000B7B0-0x18000B804
void *__fastcall sub_18000B7B0(__int64 a1, size_t a2)
{
  void *v3; // rax

  if ( !a2 )
    return 0i64;
  if ( a2 < 0x1000 )
    return operator new(a2);
  if ( a2 + 39 <= a2 )
  {
    std::_Xbad_alloc();
    __debugbreak();
  }
  v3 = operator new(a2 + 39);
  *(_QWORD *)((((unsigned __int64)v3 + 39) & 0xFFFFFFFFFFFFFFE0ui64) - 8) = v3;
  return (void *)(((unsigned __int64)v3 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
}


==================================================
// 函数名：sub_18000B810 | 地址：0x18000B810-0x18000B99A
_BYTE *__fastcall sub_18000B810(unsigned __int64 *Src, unsigned __int64 a2, size_t a3)
{
  unsigned __int64 *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  size_t v8; // rcx
  _QWORD *v9; // rsi
  size_t v10; // rax
  void *v11; // rax
  const void *v12; // rdx
  unsigned __int64 v13; // rax
  char *v14; // rcx
  char *v15; // rax
  unsigned __int64 v16; // rcx
  _BYTE *result; // rax

  v4 = Src;
  v5 = a2 | 0xF;
  if ( (a2 | 0xF) == -1i64 )
  {
    v5 = a2;
  }
  else
  {
    v6 = Src[3];
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = -2i64;
      if ( v6 <= -2i64 - v7 )
        v5 = v7 + v6;
    }
  }
  v8 = v5 + 1;
  if ( v5 == -1i64 )
  {
    v9 = 0i64;
  }
  else if ( v8 < 0x1000 )
  {
    v9 = operator new(v8);
  }
  else
  {
    v10 = v5 + 40;
    if ( v5 + 40 <= v5 + 1 )
      std::_Xbad_alloc();
    v11 = operator new(v10);
    v9 = (_QWORD *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
    *(v9 - 1) = v11;
  }
  if ( a3 )
  {
    if ( v4[3] < 0x10 )
      v12 = v4;
    else
      v12 = (const void *)*v4;
    memcpy(v9, v12, a3);
  }
  v13 = v4[3];
  if ( v13 >= 0x10 )
  {
    v14 = (char *)*v4;
    if ( v13 + 1 >= 0x1000 )
    {
      if ( ((unsigned __int8)v14 & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v15 = (char *)*((_QWORD *)v14 - 1);
      if ( v15 >= v14 )
        invalid_parameter_noinfo_noreturn();
      v16 = v14 - v15;
      if ( v16 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v16 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v14 = v15;
    }
    j_free(v14);
  }
  v4[3] = 15i64;
  v4[2] = 0i64;
  if ( v4[3] < 0x10 )
    result = v4;
  else
    result = (_BYTE *)*v4;
  *result = 0;
  *v4 = (unsigned __int64)v9;
  v4[3] = v5;
  v4[2] = a3;
  if ( v4[3] >= 0x10 )
    v4 = v9;
  *((_BYTE *)v4 + a3) = 0;
  return result;
}


==================================================
// 函数名：sub_18000B9A0 | 地址：0x18000B9A0-0x18000B9F5
void __fastcall sub_18000B9A0(__int64 a1, char *a2, unsigned __int64 a3)
{
  char *v3; // rax
  unsigned __int64 v4; // rdx

  if ( a3 >= 0x1000 )
  {
    if ( ((unsigned __int8)a2 & 0x1F) != 0 )
      invalid_parameter_noinfo_noreturn();
    v3 = (char *)*((_QWORD *)a2 - 1);
    if ( v3 >= a2 )
      invalid_parameter_noinfo_noreturn();
    v4 = a2 - v3;
    if ( v4 < 8 )
      invalid_parameter_noinfo_noreturn();
    if ( v4 > 0x27 )
      invalid_parameter_noinfo_noreturn();
    a2 = v3;
  }
  j_free(a2);
}


==================================================
// 函数名：sub_18000BA00 | 地址：0x18000BA00-0x18000BA39
_QWORD *sub_18000BA00()
{
  _QWORD *result; // rax

  result = operator new(0xE8ui64);
  if ( result )
    *result = result;
  if ( result != (_QWORD *)-8i64 )
    result[1] = result;
  if ( result != (_QWORD *)-16i64 )
    result[2] = result;
  *((_WORD *)result + 12) = 257;
  return result;
}


==================================================
// 函数名：sub_18000BA40 | 地址：0x18000BA40-0x18000BB51
__int64 __fastcall sub_18000BA40(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rax
  char *v4; // rdx
  int v5; // eax
  _QWORD v7[7]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+68h] [rbp-30h]
  __int64 v9; // [rsp+70h] [rbp-28h]
  cv *v10; // [rsp+78h] [rbp-20h]
  char v11; // [rsp+80h] [rbp-18h] BYREF

  *(_QWORD *)a1 = 1124007936i64;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = 0i64;
  *(_QWORD *)(a1 + 24) = 0i64;
  *(_QWORD *)(a1 + 32) = 0i64;
  *(_QWORD *)(a1 + 40) = 0i64;
  *(_QWORD *)(a1 + 48) = 0i64;
  *(_QWORD *)(a1 + 56) = 0i64;
  *(_QWORD *)(a1 + 64) = a1 + 8;
  *(_QWORD *)(a1 + 72) = a1 + 80;
  *(_QWORD *)(a1 + 80) = 0i64;
  *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8i64) = 0i64;
  *(_DWORD *)a1 &= 0xFFFFF005;
  *(_DWORD *)a1 |= 5u;
  v3 = sub_180001D60(a2, v7);
  sub_18000C300(a1, v3);
  if ( v8 && _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 20), 0xFFFFFFFF) == 1 )
    cv::Mat::deallocate((cv::Mat *)v7);
  v8 = 0i64;
  memset(&v7[2], 0, 32);
  v5 = 0;
  if ( SHIDWORD(v7[0]) > 0 )
  {
    v4 = 0i64;
    do
    {
      *(_DWORD *)&v4[v9] = 0;
      ++v5;
      v4 += 4;
    }
    while ( v5 < SHIDWORD(v7[0]) );
  }
  if ( v10 != (cv *)&v11 )
    cv::fastFree(v10, v4);
  return a1;
}


==================================================
// 函数名：sub_18000BB60 | 地址：0x18000BB60-0x18000BD27
__int64 __fastcall sub_18000BB60(__int64 a1, _BYTE *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx

  v4 = 0;
  if ( *a2 )
  {
    v5 = -1i64;
    do
      ++v5;
    while ( a2[v5] );
  }
  else
  {
    v5 = 0i64;
  }
  v6 = *(int *)(*(_QWORD *)a1 + 4i64);
  v7 = *(_QWORD *)(v6 + a1 + 40);
  if ( v7 <= 0 || v7 <= v5 )
    v8 = 0i64;
  else
    v8 = v7 - v5;
  v9 = *(_QWORD *)(v6 + a1 + 72);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8i64))(v9);
  v10 = *(int *)(*(_QWORD *)a1 + 4i64);
  if ( !*(_DWORD *)(v10 + a1 + 16) )
  {
    v11 = *(_QWORD *)(v10 + a1 + 80);
    if ( v11 )
    {
      if ( v11 != a1 )
        std::ostream::flush(v11, a2);
    }
  }
  v12 = *(int *)(*(_QWORD *)a1 + 4i64);
  if ( *(_DWORD *)(v12 + a1 + 16) )
  {
    v4 = 4;
  }
  else
  {
    if ( (*(_DWORD *)(v12 + a1 + 24) & 0x1C0) != 64 )
    {
      while ( v8 > 0 )
      {
        if ( (unsigned int)std::streambuf::sputc(
                             *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4i64) + a1 + 72),
                             *(unsigned __int8 *)(*(int *)(*(_QWORD *)a1 + 4i64) + a1 + 88)) == -1 )
          goto LABEL_26;
        --v8;
      }
    }
    if ( std::streambuf::sputn(*(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4i64) + a1 + 72), a2, v5) == v5 )
    {
      while ( v8 > 0 )
      {
        if ( (unsigned int)std::streambuf::sputc(
                             *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4i64) + a1 + 72),
                             *(unsigned __int8 *)(*(int *)(*(_QWORD *)a1 + 4i64) + a1 + 88)) == -1 )
        {
          v4 = 4;
          break;
        }
        --v8;
      }
    }
    else
    {
LABEL_26:
      v4 = 4;
    }
    *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4i64) + a1 + 40) = 0i64;
  }
  std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4i64), v4, 0i64);
  if ( !std::uncaught_exception() )
    std::ostream::_Osfx(a1);
  v13 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4i64) + a1 + 72);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16i64))(v13);
  return a1;
}


==================================================
// 函数名：sub_18000BD30 | 地址：0x18000BD30-0x18000BDAD
__int64 __fastcall sub_18000BD30(__int64 *a1, __int64 a2)
{
  __int64 v3; // rdx

  v3 = *a1;
  *(_QWORD *)a2 = 1124007936i64;
  *(_DWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 12) = 0;
  *(_QWORD *)(a2 + 16) = 0i64;
  *(_QWORD *)(a2 + 24) = 0i64;
  *(_QWORD *)(a2 + 32) = 0i64;
  *(_QWORD *)(a2 + 40) = 0i64;
  *(_QWORD *)(a2 + 48) = 0i64;
  *(_QWORD *)(a2 + 56) = 0i64;
  *(_QWORD *)(a2 + 64) = a2 + 8;
  *(_QWORD *)(a2 + 72) = a2 + 80;
  *(_QWORD *)(a2 + 80) = 0i64;
  *(_QWORD *)(*(_QWORD *)(a2 + 72) + 8i64) = 0i64;
  *(_DWORD *)a2 &= 0xFFFFF005;
  *(_DWORD *)a2 |= 5u;
  sub_18000C530(a2, v3);
  return a2;
}


==================================================
// 函数名：sub_18000BDB0 | 地址：0x18000BDB0-0x18000BEFC
__int64 *__fastcall sub_18000BDB0(__int64 *a1, __int64 a2, float a3)
{
  __int64 v3; // r8
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // rcx
  int *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  __int64 *result; // rax
  __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h]
  __int128 v17; // [rsp+30h] [rbp-30h]
  unsigned __int64 v18; // [rsp+40h] [rbp-20h]

  v3 = *(int *)(a2 + 4);
  v16 = 0i64;
  v17 = 0ui64;
  v18 = 0i64;
  v15 = a2;
  if ( (int)v3 <= 0 )
    v5 = 0i64;
  else
    v5 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 8i64 * ((int)v3 - 1));
  v16 = v5;
  v17 = 0i64;
  v18 = 0i64;
  if ( (*(_DWORD *)a2 & 0x4000) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 16);
    *((_QWORD *)&v17 + 1) = v6;
    if ( (int)v3 > 2 )
    {
      v7 = 1i64;
      v8 = *(int **)(a2 + 64);
      do
      {
        v9 = *v8++;
        v7 *= v9;
        --v3;
      }
      while ( v3 );
    }
    else
    {
      v7 = *(int *)(a2 + 8) * (__int64)*(int *)(a2 + 12);
    }
    v18 = v6 + v5 * v7;
  }
  cv::MatConstIterator::seek((cv::MatConstIterator *)&v15, 0i64, 0);
  *(float *)v17 = a3;
  v10 = v15;
  v11 = v17;
  v12 = v16;
  if ( v15 )
  {
    v11 = v16 + v17;
    if ( v16 + (__int64)v17 >= v18 )
    {
      cv::MatConstIterator::seek((cv::MatConstIterator *)&v15, 1i64, 1);
      v11 = v17;
      v12 = v16;
      v10 = v15;
    }
  }
  a1[1] = v12;
  a1[3] = *((_QWORD *)&v17 + 1);
  v13 = v18;
  a1[2] = v11;
  result = a1;
  a1[4] = v13;
  *a1 = v10;
  return result;
}


==================================================
// 函数名：sub_18000BF00 | 地址：0x18000BF00-0x18000BF20
__int64 __fastcall sub_18000BF00(__int64 a1)
{
  cv::abs(a1);
  return a1;
}


==================================================
// 函数名：sub_18000BF20 | 地址：0x18000BF20-0x18000BF68
_QWORD *__fastcall sub_18000BF20(_QWORD *a1, _QWORD *a2, char a3)
{
  _QWORD *v4; // rax

  v4 = sub_18000A5D0(a2, 1ui64, a3);
  a1[3] = 15i64;
  a1[2] = 0i64;
  *(_BYTE *)a1 = 0;
  sub_18000A940(a1, v4);
  return a1;
}


==================================================
// 函数名：sub_18000BF70 | 地址：0x18000BF70-0x18000C099
_QWORD *__fastcall sub_18000BF70(_QWORD *Src, __int64 a2, char a3)
{
  _BYTE *v6; // rax
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  size_t v10; // r8
  _BYTE *v11; // rax
  _QWORD *v12; // rax

  Src[3] = 15i64;
  Src[2] = 0i64;
  if ( Src[3] < 0x10ui64 )
    v6 = Src;
  else
    v6 = (_BYTE *)*Src;
  *v6 = 0;
  v7 = *(_QWORD *)(a2 + 16) + 1i64;
  v8 = Src[2];
  if ( v8 > v7 )
    goto LABEL_24;
  v9 = Src[3];
  if ( v9 == v7 )
    goto LABEL_24;
  if ( *(_QWORD *)(a2 + 16) == -2i64 )
    std::_Xlength_error("string too long");
  if ( v9 < v7 )
  {
    sub_18000B810(Src, *(_QWORD *)(a2 + 16) + 1i64, Src[2]);
    goto LABEL_19;
  }
  if ( v7 < 0x10 )
  {
    v10 = Src[2];
    if ( v7 < v8 )
      v10 = *(_QWORD *)(a2 + 16) + 1i64;
    sub_18000A1D0((void **)Src, 1, v10);
LABEL_19:
    if ( !v7 )
      goto LABEL_24;
    goto LABEL_20;
  }
  if ( *(_QWORD *)(a2 + 16) != -1i64 )
  {
LABEL_20:
    Src[2] = v8;
    if ( Src[3] < 0x10ui64 )
      v12 = Src;
    else
      v12 = (_QWORD *)*Src;
    *((_BYTE *)v12 + v8) = 0;
    goto LABEL_24;
  }
  Src[2] = 0i64;
  if ( v9 < 0x10 )
    v11 = Src;
  else
    v11 = (_BYTE *)*Src;
  *v11 = 0;
LABEL_24:
  sub_18000A820(Src, a2, 0i64, -1i64);
  sub_18000A5D0(Src, 1ui64, a3);
  return Src;
}


==================================================
// 函数名：sub_18000C0A0 | 地址：0x18000C0A0-0x18000C0E6
_QWORD *__fastcall sub_18000C0A0(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rax

  v3 = sub_18000A6E0(a2, (__int64)a2, 0x11ui64);
  a1[3] = 15i64;
  a1[2] = 0i64;
  *(_BYTE *)a1 = 0;
  sub_18000A940(a1, v3);
  return a1;
}


==================================================
// 函数名：sub_18000C0F0 | 地址：0x18000C0F0-0x18000C21C
struct std::_Facet_base *__fastcall sub_18000C0F0(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  struct std::_Facet_base *v4; // rbx
  __int64 v5; // rax
  __int64 pExceptionObject[4]; // [rsp+20h] [rbp-48h] BYREF
  struct std::_Facet_base *v8; // [rsp+40h] [rbp-28h] BYREF
  char v9[8]; // [rsp+48h] [rbp-20h] BYREF

  pExceptionObject[3] = -2i64;
  std::_Lockit::_Lockit((std::_Lockit *)v9, 0);
  v8 = (struct std::_Facet_base *)qword_180025358;
  v2 = std::locale::id::operator unsigned __int64(std::codecvt<char,char,_Mbstatet>::id);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v2 >= *(_QWORD *)(v3 + 24) )
  {
    v4 = 0i64;
  }
  else
  {
    v4 = *(struct std::_Facet_base **)(*(_QWORD *)(v3 + 16) + 8 * v2);
    if ( v4 )
      goto LABEL_13;
  }
  if ( !*(_BYTE *)(v3 + 36) )
    goto LABEL_8;
  v5 = std::locale::_Getgloballocale();
  if ( v2 < *(_QWORD *)(v5 + 24) )
  {
    v4 = *(struct std::_Facet_base **)(*(_QWORD *)(v5 + 16) + 8 * v2);
LABEL_8:
    if ( v4 )
      goto LABEL_13;
  }
  v4 = v8;
  if ( !v8 )
  {
    if ( std::codecvt<char,char,_Mbstatet>::_Getcat(&v8, a1) == -1 )
    {
      pExceptionObject[2] = 0i64;
      pExceptionObject[1] = (__int64)"bad cast";
      pExceptionObject[0] = (__int64)&std::bad_cast::`vftable';
      CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_cast_std__);
    }
    v4 = v8;
    qword_180025358 = (__int64)v8;
    (*(void (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v8 + 8i64))(v8);
    std::_Facet_Register(v4);
  }
LABEL_13:
  std::_Lockit::~_Lockit((std::_Lockit *)v9);
  return v4;
}


==================================================
// 函数名：sub_18000C220 | 地址：0x18000C220-0x18000C260
_QWORD *__fastcall sub_18000C220(_QWORD *a1, __int64 a2)
{
  *a1 = &std::exception::`vftable';
  a1[1] = 0i64;
  a1[2] = 0i64;
  __std_exception_copy(a2 + 8);
  *a1 = &std::bad_cast::`vftable';
  return a1;
}


==================================================
// 函数名：sub_18000C260 | 地址：0x18000C260-0x18000C268
void *sub_18000C260()
{
  return &cvflann::anyimpl::empty_any `RTTI Type Descriptor';
}


==================================================
// 函数名：sub_18000C270 | 地址：0x18000C270-0x18000C27F
__int64 __fastcall sub_18000C270(__int64 a1, __int64 a2)
{
  return sub_18000BB60(a2, "[empty_any]");
}


==================================================
// 函数名：sub_18000C280 | 地址：0x18000C280-0x18000C29C
void *__fastcall sub_18000C280(__int64 a1, __int64 a2, _QWORD *a3)
{
  void *result; // rax

  result = operator new(1ui64);
  *a3 = result;
  return result;
}


==================================================
// 函数名：sub_18000C2A0 | 地址：0x18000C2A0-0x18000C2F2
void __fastcall sub_18000C2A0(__int64 a1, void **a2)
{
  if ( *a2 )
  {
    j_j_free(*a2);
    *a2 = (void *)33059;
    *a2 = 0i64;
  }
  else
  {
    *a2 = 0i64;
  }
}


==================================================
// 函数名：sub_18000C300 | 地址：0x18000C300-0x18000C43D
__int64 __fastcall sub_18000C300(__int64 a1, unsigned int *a2)
{
  __int64 v3; // rax
  char *v4; // rdx
  int v5; // ecx
  int v7; // [rsp+30h] [rbp-98h] BYREF
  __int64 v8; // [rsp+38h] [rbp-90h]
  __int64 v9; // [rsp+40h] [rbp-88h]
  char v10[4]; // [rsp+50h] [rbp-78h] BYREF
  int v11; // [rsp+54h] [rbp-74h]
  __int64 v12; // [rsp+60h] [rbp-68h]
  __int64 v13; // [rsp+68h] [rbp-60h]
  __int64 v14; // [rsp+70h] [rbp-58h]
  __int64 v15; // [rsp+78h] [rbp-50h]
  __int64 v16; // [rsp+88h] [rbp-40h]
  __int64 v17; // [rsp+90h] [rbp-38h]
  cv *v18; // [rsp+98h] [rbp-30h]
  char v19; // [rsp+A0h] [rbp-28h] BYREF
  __int64 v20; // [rsp+B0h] [rbp-18h]

  v20 = -2i64;
  if ( (*a2 & 0xFFF) == 5 )
  {
    sub_180001C40(a1, (__int64)a2);
  }
  else if ( (*a2 & 7) == 5 )
  {
    v3 = cv::Mat::reshape(a2, v10, 1i64, a2[1], 0i64);
    sub_180001C40(a1, v3);
    if ( v16 && _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 20), 0xFFFFFFFF) == 1 )
      cv::Mat::deallocate((cv::Mat *)v10);
    v16 = 0i64;
    v12 = 0i64;
    v15 = 0i64;
    v14 = 0i64;
    v13 = 0i64;
    v5 = 0;
    if ( v11 > 0 )
    {
      v4 = 0i64;
      do
      {
        *(_DWORD *)&v4[v17] = 0;
        ++v5;
        v4 += 4;
      }
      while ( v5 < v11 );
    }
    if ( v18 != (cv *)&v19 )
      cv::fastFree(v18, v4);
  }
  else
  {
    v9 = 0i64;
    v7 = -2113863675;
    v8 = a1;
    cv::Mat::convertTo((cv::Mat *)a2, (const struct cv::_OutputArray *)&v7, 5, 1.0, 0.0);
  }
  return a1;
}


==================================================
// 函数名：sub_18000C440 | 地址：0x18000C440-0x18000C4BA
__int64 __fastcall sub_18000C440(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r9
  __int64 **v3; // rax
  __int64 *j; // rax
  __int64 *i; // r8

  v2 = 0i64;
  while ( a1 != a2 )
  {
    ++v2;
    if ( !*((_BYTE *)a1 + 25) )
    {
      v3 = (__int64 **)a1[2];
      if ( *((_BYTE *)v3 + 25) )
      {
        for ( i = (__int64 *)a1[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
        {
          if ( a1 != (__int64 *)i[2] )
            break;
          a1 = i;
        }
        a1 = i;
      }
      else
      {
        a1 = (__int64 *)a1[2];
        for ( j = *v3; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          a1 = j;
      }
    }
  }
  return v2;
}


==================================================
// 函数名：sub_18000C4C0 | 地址：0x18000C4C0-0x18000C4C8
const char **sub_18000C4C0()
{
  return &char const * `RTTI Type Descriptor';
}


==================================================
// 函数名：sub_18000C4D0 | 地址：0x18000C4D0-0x18000C4D6
__int64 sub_18000C4D0()
{
  return 8i64;
}


==================================================
// 函数名：sub_18000C4E0 | 地址：0x18000C4E0-0x18000C4EB
__int64 __fastcall sub_18000C4E0(__int64 a1, __int64 a2, _BYTE **a3)
{
  return sub_18000BB60(a2, *a3);
}


==================================================
// 函数名：sub_18000C4F0 | 地址：0x18000C4F0-0x18000C4F4
__int64 __fastcall sub_18000C4F0(__int64 a1, __int64 a2)
{
  return a2;
}


==================================================
// 函数名：sub_18000C500 | 地址：0x18000C500-0x18000C507
__int64 __fastcall sub_18000C500(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 result; // rax

  result = *a2;
  *a3 = *a2;
  return result;
}


==================================================
// 函数名：sub_18000C510 | 地址：0x18000C510-0x18000C51C
__int64 __fastcall sub_18000C510(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 result; // rax

  if ( a3 )
  {
    result = *a2;
    *a3 = *a2;
  }
  return result;
}


==================================================
// 函数名：sub_18000C520 | 地址：0x18000C520-0x18000C528
int *sub_18000C520()
{
  return &qword_180025420;
}


==================================================
// 函数名：sub_18000C530 | 地址：0x18000C530-0x18000C718
__int64 __fastcall sub_18000C530(__int64 a1, unsigned int *a2)
{
  unsigned int v4; // ecx
  unsigned int *v5; // rax
  __int64 v6; // rdi
  volatile signed __int32 *v7; // rdx
  int v8; // ecx
  const char *v10; // [rsp+20h] [rbp-B8h]
  int v11; // [rsp+28h] [rbp-B0h]
  __int64 v12[2]; // [rsp+30h] [rbp-A8h] BYREF
  int v13; // [rsp+40h] [rbp-98h] BYREF
  __int64 v14; // [rsp+48h] [rbp-90h]
  __int64 v15; // [rsp+50h] [rbp-88h]
  char v16[4]; // [rsp+60h] [rbp-78h] BYREF
  int v17; // [rsp+64h] [rbp-74h]
  __int64 v18; // [rsp+70h] [rbp-68h]
  __int64 v19; // [rsp+78h] [rbp-60h]
  __int64 v20; // [rsp+80h] [rbp-58h]
  __int64 v21; // [rsp+88h] [rbp-50h]
  volatile signed __int32 *v22; // [rsp+98h] [rbp-40h]
  __int64 v23; // [rsp+A0h] [rbp-38h]
  cv *v24; // [rsp+A8h] [rbp-30h]
  char v25; // [rsp+B0h] [rbp-28h] BYREF
  __int64 v26; // [rsp+C0h] [rbp-18h]

  v26 = -2i64;
  v4 = *a2;
  if ( (*a2 & 0xFFF) == 5 )
  {
    sub_1800019A0(a1, (__int64)a2);
    return a1;
  }
  if ( (v4 & 7) != 5 )
  {
    if ( (v4 & 0xFF8) != 0 && !sub_180001B90((__int64)a2) )
    {
      v12[0] = 0i64;
      v12[1] = 0i64;
      qmemcpy(
        cv::String::allocate((cv::String *)v12, 0x34ui64),
        "DataType<_Tp>::channels == m.channels() || m.empty()",
        52);
      LODWORD(v10) = 1676;
      cv::error(
        (cv *)0xFFFFFF29i64,
        (unsigned int)v12,
        (const struct cv::String *)"cv::Mat_<float>::operator =",
        "F:\\workspace\\GitRoom\\FibreEDF\\library\\opencv4\\include\\opencv2/core/mat.inl.hpp",
        v10,
        v11);
      cv::String::deallocate((cv::String *)v12);
    }
    v15 = 0i64;
    v13 = -2113863675;
    v14 = a1;
    cv::Mat::convertTo((cv::Mat *)a2, (const struct cv::_OutputArray *)&v13, 5, 1.0, 0.0);
    return a1;
  }
  v5 = (unsigned int *)cv::Mat::reshape(a2, v16, 1i64, a2[1], 0i64);
  v6 = sub_18000C300(a1, v5);
  v7 = v22;
  if ( v22 && _InterlockedExchangeAdd(v22 + 5, 0xFFFFFFFF) == 1 )
    cv::Mat::deallocate((cv::Mat *)v16);
  v22 = 0i64;
  v18 = 0i64;
  v21 = 0i64;
  v20 = 0i64;
  v19 = 0i64;
  v8 = 0;
  if ( v17 > 0 )
  {
    v7 = 0i64;
    do
    {
      *(volatile signed __int32 *)((char *)v7 + v23) = 0;
      ++v8;
      ++v7;
    }
    while ( v8 < v17 );
  }
  if ( v24 != (cv *)&v25 )
    cv::fastFree(v24, (void *)v7);
  return v6;
}


==================================================
// 函数名：sub_18000C720 | 地址：0x18000C720-0x18000C728
unsigned int *sub_18000C720()
{
  return &unsigned int `RTTI Type Descriptor';
}


==================================================
// 函数名：sub_18000C730 | 地址：0x18000C730-0x18000C738
bool *sub_18000C730()
{
  return &bool `RTTI Type Descriptor';
}


==================================================
// 函数名：sub_18000C740 | 地址：0x18000C740-0x18000C748
float *sub_18000C740()
{
  return &float `RTTI Type Descriptor';
}


==================================================
// 函数名：sub_18000C750 | 地址：0x18000C750-0x18000C758
int *sub_18000C750()
{
  return &int `RTTI Type Descriptor';
}


==================================================
// 函数名：sub_18000C760 | 地址：0x18000C760-0x18000C76E
__int64 __fastcall sub_18000C760(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  return std::ostream::operator<<(a2, *a3);
}


==================================================
// 函数名：sub_18000C770 | 地址：0x18000C770-0x18000C77C
__int64 __fastcall sub_18000C770(__int64 a1, unsigned __int8 *a2, _BYTE *a3)
{
  __int64 result; // rax

  if ( a3 )
  {
    result = *a2;
    *a3 = result;
  }
  return result;
}


==================================================
// 函数名：sub_18000C780 | 地址：0x18000C780-0x18000C78F
__int64 __fastcall sub_18000C780(__int64 a1, __int64 a2)
{
  return std::ostream::operator<<(a2);
}


==================================================
// 函数名：sub_18000C790 | 地址：0x18000C790-0x18000C79B
__int64 __fastcall sub_18000C790(__int64 a1, unsigned int *a2, _DWORD *a3)
{
  __int64 result; // rax

  if ( a3 )
  {
    result = *a2;
    *a3 = result;
  }
  return result;
}


==================================================
// 函数名：sub_18000C7A0 | 地址：0x18000C7A0-0x18000C7AD
__int64 __fastcall sub_18000C7A0(__int64 a1, __int64 a2, unsigned int *a3)
{
  return std::ostream::operator<<(a2, *a3);
}


==================================================
// 函数名：sub_18000C7B0 | 地址：0x18000C7B0-0x18000C7BD
__int64 __fastcall sub_18000C7B0(__int64 a1, __int64 a2, unsigned int *a3)
{
  return std::ostream::operator<<(a2, *a3);
}


==================================================
// 函数名：sub_18000C7C0 | 地址：0x18000C7C0-0x18000C833
__int64 __fastcall sub_18000C7C0(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v5; // rbx

  v5 = sub_18000CB30(a1);
  *(_WORD *)(v5 + 24) = 0;
  if ( v5 != -32 )
  {
    *(_DWORD *)(v5 + 32) = *a2;
    sub_180001710(v5 + 40, a3);
    sub_180001710(v5 + 136, a3 + 96);
  }
  return v5;
}


==================================================
// 函数名：sub_18000C840 | 地址：0x18000C840-0x18000CA46
_QWORD *__fastcall sub_18000C840(__int64 a1, _QWORD *a2, __int64 *a3, unsigned int *a4, void *Block)
{
  void *v7; // r10
  __int64 *v9; // r11
  int v10; // r9d
  __int64 v11; // r9
  unsigned int v12; // edi
  bool v13; // cf
  __int64 v14; // rax
  int v15; // r9d
  __int64 *v16; // r9
  __int64 **v17; // rax
  __int64 *j; // rax
  __int64 *i; // rax
  int v20; // [rsp+20h] [rbp-48h]
  _QWORD v21[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-28h]
  int v23[2]; // [rsp+48h] [rbp-20h] BYREF

  v22 = -2i64;
  v7 = Block;
  v21[0] = Block;
  *(_QWORD *)v23 = 0i64;
  if ( !qword_180025428 )
  {
    LOBYTE(a3) = 1;
    sub_18000CBC0(a1, (int)a2, (int)a3, qword_180025420, v20, Block);
    return a2;
  }
  v9 = *(__int64 **)&qword_180025420;
  if ( a3 == **(__int64 ***)&qword_180025420 )
  {
    if ( *a4 < *((_DWORD *)a3 + 8) )
    {
      v10 = (int)a3;
      LOBYTE(a3) = 1;
      sub_18000CBC0(a1, (int)a2, (int)a3, v10, v20, Block);
      return a2;
    }
    goto LABEL_32;
  }
  if ( a3 == *(__int64 **)&qword_180025420 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)&qword_180025420 + 16i64);
    if ( *(_DWORD *)(v11 + 32) < *a4 )
    {
      sub_18000CBC0(a1, (int)a2, 0, v11, v20, Block);
      return a2;
    }
    goto LABEL_32;
  }
  v12 = *a4;
  v13 = *((_DWORD *)a3 + 8) < *a4;
  if ( *((_DWORD *)a3 + 8) > *a4 )
  {
    *(_QWORD *)v23 = a3;
    v14 = sub_18000CAB0(v23);
    a1 = *(_QWORD *)v14;
    if ( *(_DWORD *)(*(_QWORD *)v14 + 32i64) < v12 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v23 + 16i64) + 25i64) )
      {
        sub_18000CBC0(a1, (int)a2, 0, v23[0], v20, v7);
      }
      else
      {
        v15 = (int)a3;
        LOBYTE(a3) = 1;
        sub_18000CBC0(a1, (int)a2, (int)a3, v15, v20, v7);
      }
      return a2;
    }
    v13 = *((_DWORD *)a3 + 8) < v12;
  }
  if ( !v13 )
    goto LABEL_32;
  v16 = a3;
  *(_QWORD *)v23 = a3;
  if ( !*((_BYTE *)a3 + 25) )
  {
    v17 = (__int64 **)a3[2];
    if ( *((_BYTE *)v17 + 25) )
    {
      for ( i = (__int64 *)a3[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
      {
        if ( v16 != (__int64 *)i[2] )
          break;
        v16 = i;
        *(_QWORD *)v23 = i;
      }
      v16 = i;
      *(_QWORD *)v23 = i;
    }
    else
    {
      v16 = (__int64 *)a3[2];
      for ( j = *v17; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v16 = j;
      *(_QWORD *)v23 = v16;
    }
  }
  if ( v16 != v9 && v12 >= *((_DWORD *)v16 + 8) )
  {
LABEL_32:
    *a2 = *(_QWORD *)sub_18000CEC0(a1, (int)v21, (int)a3, (int)a4, v7);
    return a2;
  }
  if ( *(_BYTE *)(a3[2] + 25) )
  {
    sub_18000CBC0(a1, (int)a2, 0, (int)a3, v20, v7);
  }
  else
  {
    LOBYTE(a3) = 1;
    sub_18000CBC0(a1, (int)a2, (int)a3, (int)v16, v20, v7);
  }
  return a2;
}


==================================================
// 函数名：sub_18000CA50 | 地址：0x18000CA50-0x18000CAAD
__int64 __fastcall sub_18000CA50(__int64 a1, __int64 a2, __int64 a3)
{
  while ( a1 != a2 )
  {
    if ( a3 )
      sub_180001710(a3, a1);
    a3 += 96i64;
    a1 += 96i64;
  }
  return a3;
}


==================================================
// 函数名：sub_18000CAB0 | 地址：0x18000CAB0-0x18000CB25
__int64 __fastcall sub_18000CAB0(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 i; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx

  v1 = *(_QWORD **)a1;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 25i64) )
  {
    *(_QWORD *)a1 = v1[2];
    return a1;
  }
  i = *v1;
  if ( *(_BYTE *)(*v1 + 25i64) )
  {
    for ( i = v1[1]; !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 8) )
    {
      if ( *(_QWORD *)a1 != *(_QWORD *)i )
        break;
      *(_QWORD *)a1 = i;
    }
    if ( *(_BYTE *)(*(_QWORD *)a1 + 25i64) )
      return a1;
    goto LABEL_11;
  }
  v5 = *(_QWORD *)(i + 16);
  if ( *(_BYTE *)(v5 + 25) )
  {
LABEL_11:
    *(_QWORD *)a1 = i;
    return a1;
  }
  do
  {
    v6 = v5;
    v5 = *(_QWORD *)(v5 + 16);
  }
  while ( !*(_BYTE *)(v5 + 25) );
  *(_QWORD *)a1 = v6;
  return a1;
}


==================================================
// 函数名：sub_18000CB30 | 地址：0x18000CB30-0x18000CB7B
_QWORD *sub_18000CB30()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rdx
  _QWORD *v2; // rax

  v0 = operator new(0xE8ui64);
  v1 = v0;
  if ( v0 )
    *v0 = *(_QWORD *)&qword_180025420;
  v2 = v0 + 1;
  if ( v2 )
    *v2 = *(_QWORD *)&qword_180025420;
  if ( v1 != (_QWORD *)-16i64 )
    v1[2] = *(_QWORD *)&qword_180025420;
  return v1;
}


==================================================
// 函数名：sub_18000CB80 | 地址：0x18000CB80-0x18000CBB4
void __fastcall sub_18000CB80(__int64 a1, char *a2)
{
  char *v3; // rdx

  sub_180001910((__int64)(a2 + 136), a2);
  sub_180001910((__int64)(a2 + 40), v3);
  j_free(a2);
}


==================================================
// 函数名：sub_18000CBC0 | 地址：0x18000CBC0-0x18000CEBA
char *__fastcall sub_18000CBC0(__int64 a1, char *a2, char a3, _QWORD *a4, int a5, void *Block)
{
  char *v7; // rdx
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int64 *v10; // rcx
  __int64 *v11; // r8
  __int64 *v12; // rdx
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  void **v15; // rcx
  _QWORD *v16; // rdx
  _QWORD *v17; // r8
  __int64 v18; // rcx
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  _QWORD *v22; // rcx
  _QWORD *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  char *result; // rax

  if ( (unsigned __int64)qword_180025428 >= 0x11A7B9611A7B960i64 )
  {
    sub_180001910((__int64)Block + 136, a2);
    sub_180001910((__int64)Block + 40, v7);
    j_free(Block);
    std::_Xlength_error("map/set<T> too long");
  }
  ++qword_180025428;
  *((_QWORD *)Block + 1) = a4;
  if ( a4 == *(_QWORD **)&qword_180025420 )
  {
    *(_QWORD *)(*(_QWORD *)&qword_180025420 + 8i64) = Block;
    **(_QWORD **)&qword_180025420 = Block;
    v8 = *(_QWORD *)&qword_180025420;
LABEL_9:
    *(_QWORD *)(v8 + 16) = Block;
    goto LABEL_10;
  }
  if ( !a3 )
  {
    a4[2] = Block;
    v8 = *(_QWORD *)&qword_180025420;
    if ( a4 != *(_QWORD **)(*(_QWORD *)&qword_180025420 + 16i64) )
      goto LABEL_10;
    goto LABEL_9;
  }
  *a4 = Block;
  if ( a4 == **(_QWORD ***)&qword_180025420 )
    **(_QWORD **)&qword_180025420 = Block;
LABEL_10:
  v9 = Block;
  if ( !*(_BYTE *)(*((_QWORD *)Block + 1) + 24i64) )
  {
    do
    {
      v10 = (__int64 *)v9[1];
      v11 = (__int64 *)v10[1];
      v12 = (__int64 *)*v11;
      if ( v10 == (__int64 *)*v11 )
      {
        v13 = v11[2];
        if ( *(_BYTE *)(v13 + 24) )
        {
          if ( v9 == (_QWORD *)v10[2] )
          {
            v14 = (_QWORD *)v10[2];
            v9 = (_QWORD *)v9[1];
            v10[2] = *v14;
            if ( !*(_BYTE *)(*v14 + 25i64) )
              *(_QWORD *)(*v14 + 8i64) = v10;
            v14[1] = v10[1];
            if ( v9 == *(_QWORD **)(*(_QWORD *)&qword_180025420 + 8i64) )
            {
              *(_QWORD *)(*(_QWORD *)&qword_180025420 + 8i64) = v14;
            }
            else
            {
              v15 = (void **)v9[1];
              if ( v9 == *v15 )
                *v15 = v14;
              else
                v15[2] = v14;
            }
            *v14 = v9;
            v9[1] = v14;
          }
          *(_BYTE *)(v9[1] + 24i64) = 1;
          *(_BYTE *)(*(_QWORD *)(v9[1] + 8i64) + 24i64) = 0;
          v16 = *(_QWORD **)(v9[1] + 8i64);
          v17 = (_QWORD *)*v16;
          *v16 = *(_QWORD *)(*v16 + 16i64);
          v18 = v17[2];
          if ( !*(_BYTE *)(v18 + 25) )
            *(_QWORD *)(v18 + 8) = v16;
          v17[1] = v16[1];
          if ( v16 == *(_QWORD **)(*(_QWORD *)&qword_180025420 + 8i64) )
          {
            *(_QWORD *)(*(_QWORD *)&qword_180025420 + 8i64) = v17;
            v17[2] = v16;
          }
          else
          {
            v19 = (_QWORD *)v16[1];
            if ( v16 == (_QWORD *)v19[2] )
              v19[2] = v17;
            else
              *v19 = v17;
            v17[2] = v16;
          }
LABEL_50:
          v16[1] = v17;
          continue;
        }
        *((_BYTE *)v10 + 24) = 1;
        *(_BYTE *)(v13 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(v9[1] + 8i64) + 24i64) = 0;
        v9 = *(_QWORD **)(v9[1] + 8i64);
      }
      else
      {
        if ( *((_BYTE *)v12 + 24) )
        {
          if ( v9 == (_QWORD *)*v10 )
          {
            v20 = *v10;
            v9 = (_QWORD *)v9[1];
            *v10 = *(_QWORD *)(*v10 + 16);
            v21 = *(_QWORD *)(v20 + 16);
            if ( !*(_BYTE *)(v21 + 25) )
              *(_QWORD *)(v21 + 8) = v9;
            *(_QWORD *)(v20 + 8) = v9[1];
            if ( v9 == *(_QWORD **)(*(_QWORD *)&qword_180025420 + 8i64) )
            {
              *(_QWORD *)(*(_QWORD *)&qword_180025420 + 8i64) = v20;
            }
            else
            {
              v22 = (_QWORD *)v9[1];
              if ( v9 == (_QWORD *)v22[2] )
                v22[2] = v20;
              else
                *v22 = v20;
            }
            *(_QWORD *)(v20 + 16) = v9;
            v9[1] = v20;
          }
          *(_BYTE *)(v9[1] + 24i64) = 1;
          *(_BYTE *)(*(_QWORD *)(v9[1] + 8i64) + 24i64) = 0;
          v16 = *(_QWORD **)(v9[1] + 8i64);
          v17 = (_QWORD *)v16[2];
          v16[2] = *v17;
          if ( !*(_BYTE *)(*v17 + 25i64) )
            *(_QWORD *)(*v17 + 8i64) = v16;
          v17[1] = v16[1];
          if ( v16 == *(_QWORD **)(*(_QWORD *)&qword_180025420 + 8i64) )
          {
            *(_QWORD *)(*(_QWORD *)&qword_180025420 + 8i64) = v17;
          }
          else
          {
            v23 = (_QWORD *)v16[1];
            if ( v16 == (_QWORD *)*v23 )
              *v23 = v17;
            else
              v23[2] = v17;
          }
          *v17 = v16;
          goto LABEL_50;
        }
        *((_BYTE *)v10 + 24) = 1;
        *((_BYTE *)v12 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(v9[1] + 8i64) + 24i64) = 0;
        v9 = *(_QWORD **)(v9[1] + 8i64);
      }
    }
    while ( !*(_BYTE *)(v9[1] + 24i64) );
  }
  v24 = *(_QWORD *)&qword_180025420;
  *(_QWORD *)a2 = Block;
  v25 = *(_QWORD *)(v24 + 8);
  result = a2;
  *(_BYTE *)(v25 + 24) = 1;
  return result;
}


==================================================
// 函数名：sub_18000CEC0 | 地址：0x18000CEC0-0x18000D02E
__int64 __fastcall sub_18000CEC0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, void *Block)
{
  __int64 *v7; // rax
  __int64 *v8; // r9
  bool v9; // r8
  __int64 *v10; // rbx
  __int64 *j; // rax
  __int64 *i; // rax
  char *v14; // rdx
  int v15; // [rsp+20h] [rbp-38h]
  int v16; // [rsp+38h] [rbp-20h] BYREF
  __int64 v17; // [rsp+40h] [rbp-18h]

  v17 = -2i64;
  v7 = *(__int64 **)(*(_QWORD *)&qword_180025420 + 8i64);
  v8 = *(__int64 **)&qword_180025420;
  v9 = 1;
  if ( !*((_BYTE *)v7 + 25) )
  {
    a1 = (unsigned int)*a4;
    do
    {
      v8 = v7;
      v9 = (unsigned int)a1 < *((_DWORD *)v7 + 8);
      if ( (unsigned int)a1 >= *((_DWORD *)v7 + 8) )
        v7 = (__int64 *)v7[2];
      else
        v7 = (__int64 *)*v7;
    }
    while ( !*((_BYTE *)v7 + 25) );
  }
  v10 = v8;
  if ( v9 )
  {
    if ( v8 == **(__int64 ***)&qword_180025420 )
    {
      *(_QWORD *)a2 = *(_QWORD *)sub_18000CBC0(a1, (char *)&v16, 1, v8, v15, Block);
      *(_BYTE *)(a2 + 8) = 1;
      return a2;
    }
    if ( *((_BYTE *)v8 + 25) )
    {
      v10 = (__int64 *)v8[2];
    }
    else if ( *(_BYTE *)(*v8 + 25) )
    {
      for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
      {
        if ( v10 != (__int64 *)*i )
          break;
        v10 = i;
      }
      if ( !*((_BYTE *)v10 + 25) )
        v10 = i;
    }
    else
    {
      v10 = (__int64 *)*v8;
      for ( j = *(__int64 **)(*v8 + 16); !*((_BYTE *)j + 25); j = (__int64 *)j[2] )
        v10 = j;
    }
  }
  if ( *((_DWORD *)v10 + 8) >= *a4 )
  {
    sub_180001910((__int64)Block + 136, *(char **)&qword_180025420);
    sub_180001910((__int64)Block + 40, v14);
    j_free(Block);
    *(_QWORD *)a2 = v10;
    *(_BYTE *)(a2 + 8) = 0;
  }
  else
  {
    *(_QWORD *)a2 = *(_QWORD *)sub_18000CBC0(a1, (char *)&v16, v9, v8, v15, Block);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return a2;
}


==================================================
// 函数名：sub_18000D030 | 地址：0x18000D030-0x18000D0C6
void __fastcall sub_18000D030(__int64 a1)
{
  char *v2; // rcx
  unsigned __int64 v3; // rax
  char *v4; // rax
  unsigned __int64 v5; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    v3 = (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v2) >> 3;
    if ( v3 > 0x1FFFFFFFFFFFFFFFi64 )
      invalid_parameter_noinfo_noreturn();
    if ( 8 * v3 >= 0x1000 )
    {
      if ( ((unsigned __int8)v2 & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v4 = (char *)*((_QWORD *)v2 - 1);
      if ( v4 >= v2 )
        invalid_parameter_noinfo_noreturn();
      v5 = v2 - v4;
      if ( v5 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v5 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v2 = v4;
    }
    j_free(v2);
    *(_QWORD *)a1 = 0i64;
    *(_QWORD *)(a1 + 8) = 0i64;
    *(_QWORD *)(a1 + 16) = 0i64;
  }
}


==================================================
// 函数名：sub_18000D0C8 | 地址：0x18000D0C8-0x18000D0D4
__int64 __fastcall sub_18000D0C8(__int64 a1, char a2)
{
  return sub_180009E00(a1 - *(int *)(a1 - 4), a2);
}


==================================================
// 函数名：sub_18000D0E0 | 地址：0x18000D0E0-0x18000D1B1
__int64 __fastcall sub_18000D0E0(void *Src, int a2, void **a3)
{
  size_t v3; // r14
  int v6; // esi
  signed int v7; // eax
  int v8; // edx
  int v9; // edx
  int v10; // ebp
  size_t v11; // rbx
  void *v12; // rax

  v3 = a2;
  v6 = 8 * a2;
  v7 = (8 * a2) & 0x800001FF;
  if ( (a2 & 0x10000000) != 0 )
    v7 = (((_WORD)v7 - 1) | 0xFFFFFE00) + 1;
  v8 = 448;
  if ( v7 > 448 )
    v8 = 960;
  v9 = v8 - v7;
  v10 = v9 + v6;
  if ( v9 > 0 )
  {
    v11 = v10 / 8 + 8;
    v12 = operator new(v11);
    *a3 = v12;
    memset(v12, 0, v11);
    memcpy(*a3, Src, v3);
    *((_BYTE *)*a3 + v3) = 0x80;
    *(_QWORD *)((char *)*a3 + v10 / 8) = v6;
  }
  return (unsigned int)(v10 / 8 + 8);
}


==================================================
// 函数名：sub_18000D1C0 | 地址：0x18000D1C0-0x18000D2EB
__int64 __fastcall sub_18000D1C0(_DWORD *a1, _DWORD *a2)
{
  int v4; // ebx
  int v5; // ebp
  int v6; // r8d
  int v7; // ebx

  v4 = 0;
  do
  {
    v5 = v4 + 1;
    v6 = (int)(fabs(sin((double)(v4 + 1))) * 4294967296.0);
    v7 = v4 & 3;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        a2[3] = *a2 + __ROL4__(v6 + a2[3] + *a1 + (~*a2 & a2[2] | *a2 & a2[1]), 12);
      }
      else if ( v7 == 2 )
      {
        a2[2] = a2[3] + __ROL4__(v6 + a2[2] + *a1 + (~a2[3] & a2[1] | *a2 & a2[3]), 17);
      }
      else
      {
        a2[1] = a2[2] + __ROL4__(v6 + a2[1] + *a1 + (a2[2] & a2[3] | *a2 & ~a2[2]), 22);
      }
    }
    else
    {
      *a2 = a2[1] + __ROL4__(v6 + *a2 + *a1 + (~a2[1] & a2[3] | a2[1] & a2[2]), 7);
    }
    ++a1;
    v4 = v5;
  }
  while ( v5 < 16 );
  return 0i64;
}


==================================================
// 函数名：sub_18000D2F0 | 地址：0x18000D2F0-0x18000D44A
__int64 __fastcall sub_18000D2F0(__int64 a1, _DWORD *a2)
{
  int v2; // esi
  int i; // edi
  int v6; // r10d
  int v7; // r9d
  int v8; // eax

  v2 = 0;
  for ( i = 1; i < 81; i += 5 )
  {
    v6 = (int)(fabs(sin((double)(v2 + 17))) * 4294967296.0);
    v7 = i % 16;
    v8 = v2 & 3;
    if ( (v2 & 3) != 0 )
    {
      switch ( v8 )
      {
        case 1:
          a2[3] = *a2 + __ROL4__(v6 + a2[3] + *(_DWORD *)(a1 + 4i64 * v7) + (a2[2] & *a2 | ~a2[2] & a2[1]), 9);
          break;
        case 2:
          a2[2] = a2[3] + __ROL4__(v6 + a2[2] + *(_DWORD *)(a1 + 4i64 * v7) + (a2[3] & a2[1] | *a2 & ~a2[1]), 14);
          break;
        case 3:
          a2[1] = a2[2] + __ROL4__(v6 + a2[1] + *(_DWORD *)(a1 + 4i64 * v7) + (a2[2] & *a2 | ~*a2 & a2[3]), 20);
          break;
      }
    }
    else
    {
      *a2 = a2[1] + __ROL4__(v6 + *a2 + *(_DWORD *)(a1 + 4i64 * v7) + (a2[3] & a2[1] | ~a2[3] & a2[2]), 5);
    }
    ++v2;
  }
  return 0i64;
}


==================================================
// 函数名：sub_18000D450 | 地址：0x18000D450-0x18000D57D
__int64 __fastcall sub_18000D450(__int64 a1, _DWORD *a2)
{
  int v2; // esi
  int i; // edi
  int v6; // r8d
  int v7; // eax
  int v8; // ecx

  v2 = 0;
  for ( i = 5; i < 53; i += 3 )
  {
    v6 = (int)(fabs(sin((double)(v2 + 33))) * 4294967296.0);
    v7 = i % 16;
    v8 = v2 & 3;
    if ( (v2 & 3) != 0 )
    {
      switch ( v8 )
      {
        case 1:
          a2[3] = *a2 + __ROL4__(v6 + a2[3] + *(_DWORD *)(a1 + 4i64 * v7) + (*a2 ^ a2[1] ^ a2[2]), 11);
          break;
        case 2:
          a2[2] = a2[3] + __ROL4__(v6 + a2[2] + *(_DWORD *)(a1 + 4i64 * v7) + (*a2 ^ a2[3] ^ a2[1]), 16);
          break;
        case 3:
          a2[1] = a2[2] + __ROL4__(a2[1] + v6 + *(_DWORD *)(a1 + 4i64 * v7) + (*a2 ^ a2[2] ^ a2[3]), 23);
          break;
      }
    }
    else
    {
      *a2 = a2[1] + __ROL4__(v6 + *a2 + *(_DWORD *)(a1 + 4i64 * v7) + (a2[1] ^ a2[2] ^ a2[3]), 4);
    }
    ++v2;
  }
  return 0i64;
}


==================================================
// 函数名：sub_18000D580 | 地址：0x18000D580-0x18000D6B5
__int64 __fastcall sub_18000D580(__int64 a1, _DWORD *a2)
{
  int v2; // edi
  int i; // esi
  int v6; // r8d
  int v7; // eax
  int v8; // ecx

  v2 = 0;
  for ( i = 0; i < 112; i += 7 )
  {
    v6 = (int)(fabs(sin((double)(v2 + 49))) * 4294967296.0);
    v7 = i % 16;
    v8 = v2 & 3;
    if ( (v2 & 3) != 0 )
    {
      switch ( v8 )
      {
        case 1:
          a2[3] = *a2 + __ROL4__(a2[3] + v6 + *(_DWORD *)(a1 + 4i64 * v7) + (a2[1] ^ (*a2 | ~a2[2])), 10);
          break;
        case 2:
          a2[2] = a2[3] + __ROL4__(a2[2] + v6 + *(_DWORD *)(a1 + 4i64 * v7) + (*a2 ^ (a2[3] | ~a2[1])), 15);
          break;
        case 3:
          a2[1] = a2[2] + __ROL4__(a2[1] + v6 + *(_DWORD *)(a1 + 4i64 * v7) + (a2[3] ^ (a2[2] | ~*a2)), 21);
          break;
      }
    }
    else
    {
      *a2 = a2[1] + __ROL4__(v6 + *a2 + *(_DWORD *)(a1 + 4i64 * v7) + (a2[2] ^ (a2[1] | ~a2[3])), 6);
    }
    ++v2;
  }
  return 0i64;
}


==================================================
// 函数名：sub_18000D6C0 | 地址：0x18000D6C0-0x18000D7A0
_QWORD *__fastcall sub_18000D6C0(_QWORD *a1, int a2)
{
  __int64 v3; // rsi
  _BYTE *v4; // rax
  unsigned __int8 v5; // bl
  __m128i si128; // [rsp+28h] [rbp-40h]
  __int64 v8; // [rsp+38h] [rbp-30h]
  _QWORD *v9; // [rsp+40h] [rbp-28h]
  int v10[2]; // [rsp+48h] [rbp-20h]

  v8 = -2i64;
  v9 = a1;
  v10[0] = a2;
  v3 = 0i64;
  a1[3] = 15i64;
  a1[2] = 0i64;
  if ( a1[3] < 0x10ui64 )
    v4 = a1;
  else
    v4 = (_BYTE *)*a1;
  *v4 = 0;
  sub_18000A370(a1, (char *)Src, 0i64);
  si128 = _mm_load_si128((const __m128i *)&xmmword_18001B460);
  do
  {
    v5 = *((_BYTE *)v10 + v3);
    sub_18000A5D0(a1, 1ui64, si128.m128i_i8[(unsigned __int64)v5 >> 4]);
    sub_18000A5D0(a1, 1ui64, si128.m128i_i8[v5 & 0xF]);
    ++v3;
  }
  while ( v3 < 4 );
  return a1;
}


==================================================
// 函数名：sub_18000D7A0 | 地址：0x18000D7A0-0x18000DC13
__int64 __fastcall sub_18000D7A0(_QWORD *a1, __int64 a2)
{
  void **v2; // rbx
  _QWORD *v3; // rdi
  int v4; // esi
  int v5; // r14d
  int v6; // r15d
  int v7; // r12d
  int v8; // ecx
  void *v9; // rax
  _DWORD *v10; // rbx
  __int64 v11; // r13
  _QWORD *v12; // rax
  void *v13; // rcx
  unsigned __int64 v14; // rax
  _QWORD *v15; // rax
  void *v16; // rcx
  unsigned __int64 v17; // rax
  _QWORD *v18; // rax
  void *v19; // rcx
  unsigned __int64 v20; // rax
  _QWORD *v21; // rax
  void *v22; // rcx
  unsigned __int64 v23; // rax
  void *v24; // rcx
  void *v25; // rax
  unsigned __int64 v26; // rax
  char *v27; // rcx
  char *v28; // rax
  unsigned __int64 v29; // rcx
  unsigned __int64 v31; // [rsp+20h] [rbp-49h] BYREF
  __int64 v32; // [rsp+28h] [rbp-41h]
  int v33; // [rsp+30h] [rbp-39h]
  int v34; // [rsp+34h] [rbp-35h]
  unsigned __int64 v35; // [rsp+38h] [rbp-31h]
  void *Block; // [rsp+40h] [rbp-29h] BYREF
  void **v37; // [rsp+48h] [rbp-21h]
  __int64 v38; // [rsp+50h] [rbp-19h]
  _QWORD *v39; // [rsp+58h] [rbp-11h]
  void *v40[2]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v41; // [rsp+70h] [rbp+7h]
  unsigned __int64 v42; // [rsp+78h] [rbp+Fh]

  v38 = -2i64;
  v2 = (void **)a2;
  v37 = (void **)a2;
  v3 = a1;
  v39 = a1;
  v4 = 1732584193;
  v31 = 0xEFCDAB8967452301ui64;
  v5 = -271733879;
  v6 = -1732584194;
  v32 = 0x1032547698BADCFEi64;
  v7 = 271733878;
  v33 = 1732584193;
  v34 = -271733879;
  v35 = 0x1032547698BADCFEi64;
  if ( a1[3] >= 0x10ui64 )
    a1 = (_QWORD *)*a1;
  Block = 0i64;
  v8 = (int)sub_18000D0E0(a1, *((_DWORD *)v3 + 4), &Block) / 64;
  v9 = Block;
  if ( v8 > 0 )
  {
    v10 = Block;
    v11 = (unsigned int)v8;
    do
    {
      if ( v10 )
      {
        sub_18000D1C0(v10, &v31);
        sub_18000D2F0((__int64)v10, &v31);
        sub_18000D450((__int64)v10, &v31);
        sub_18000D580((__int64)v10, &v31);
        v4 = v33 + v31;
        LODWORD(v31) = v4;
        v5 = v34 + HIDWORD(v31);
        HIDWORD(v31) = v5;
        LODWORD(v32) = v35 + v32;
        v6 = v32;
        HIDWORD(v32) += HIDWORD(v35);
        v7 = HIDWORD(v32);
        v33 = v4;
        v34 = v5;
        v35 = v32;
      }
      v10 += 16;
      --v11;
    }
    while ( v11 );
    v9 = Block;
    v2 = v37;
  }
  if ( v9 )
    j_j_free(v9);
  v42 = 15i64;
  v41 = 0i64;
  LOBYTE(v40[0]) = 0;
  sub_18000A370(v40, (char *)Src, 0i64);
  v12 = sub_18000D6C0(&v31, v4);
  sub_18000A820(v40, v12, 0i64, -1i64);
  if ( v35 >= 0x10 )
  {
    v13 = (void *)v31;
    if ( v35 + 1 >= 0x1000 )
    {
      if ( (v31 & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v14 = *(_QWORD *)(v31 - 8);
      if ( v14 >= v31 )
        invalid_parameter_noinfo_noreturn();
      if ( v31 - v14 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v31 - v14 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v13 = *(void **)(v31 - 8);
    }
    j_free(v13);
  }
  v15 = sub_18000D6C0(&v31, v5);
  sub_18000A820(v40, v15, 0i64, -1i64);
  if ( v35 >= 0x10 )
  {
    v16 = (void *)v31;
    if ( v35 + 1 >= 0x1000 )
    {
      if ( (v31 & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v17 = *(_QWORD *)(v31 - 8);
      if ( v17 >= v31 )
        invalid_parameter_noinfo_noreturn();
      if ( v31 - v17 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v31 - v17 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v16 = *(void **)(v31 - 8);
    }
    j_free(v16);
  }
  v18 = sub_18000D6C0(&v31, v6);
  sub_18000A820(v40, v18, 0i64, -1i64);
  if ( v35 >= 0x10 )
  {
    v19 = (void *)v31;
    if ( v35 + 1 >= 0x1000 )
    {
      if ( (v31 & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v20 = *(_QWORD *)(v31 - 8);
      if ( v20 >= v31 )
        invalid_parameter_noinfo_noreturn();
      if ( v31 - v20 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v31 - v20 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v19 = *(void **)(v31 - 8);
    }
    j_free(v19);
  }
  v21 = sub_18000D6C0(&v31, v7);
  sub_18000A820(v40, v21, 0i64, -1i64);
  if ( v35 >= 0x10 )
  {
    v22 = (void *)v31;
    if ( v35 + 1 >= 0x1000 )
    {
      if ( (v31 & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v23 = *(_QWORD *)(v31 - 8);
      if ( v23 >= v31 )
        invalid_parameter_noinfo_noreturn();
      if ( v31 - v23 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v31 - v23 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v22 = *(void **)(v31 - 8);
    }
    j_free(v22);
  }
  if ( v2 != v40 )
    sub_18000A4A0(v2, v40, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  if ( v42 >= 0x10 )
  {
    v24 = v40[0];
    if ( v42 + 1 >= 0x1000 )
    {
      if ( ((__int64)v40[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v25 = (void *)*((_QWORD *)v40[0] - 1);
      if ( v25 >= v40[0] )
        invalid_parameter_noinfo_noreturn();
      if ( (void *)(v40[0] - v25) < (void *)8 )
        invalid_parameter_noinfo_noreturn();
      if ( (void *)(v40[0] - v25) > (void *)0x27 )
        invalid_parameter_noinfo_noreturn();
      v24 = (void *)*((_QWORD *)v40[0] - 1);
    }
    j_free(v24);
  }
  v42 = 15i64;
  v41 = 0i64;
  LOBYTE(v40[0]) = 0;
  v26 = v3[3];
  if ( v26 >= 0x10 )
  {
    v27 = (char *)*v3;
    if ( v26 + 1 >= 0x1000 )
    {
      if ( ((unsigned __int8)v27 & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v28 = (char *)*((_QWORD *)v27 - 1);
      if ( v28 >= v27 )
        invalid_parameter_noinfo_noreturn();
      v29 = v27 - v28;
      if ( v29 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v29 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v27 = v28;
    }
    j_free(v27);
  }
  v3[3] = 15i64;
  v3[2] = 0i64;
  if ( v3[3] >= 0x10ui64 )
    v3 = (_QWORD *)*v3;
  *(_BYTE *)v3 = 0;
  return 0i64;
}


==================================================
// 函数名：sub_18000DC20 | 地址：0x18000DC20-0x18000DD24
LSTATUS __fastcall sub_18000DC20(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        HKEY *phkResult,
        DWORD *lpdwDisposition)
{
  HMODULE ModuleHandleW; // rax
  LSTATUS (__stdcall *RegCreateKeyTransactedW)(HKEY, LPCWSTR, DWORD, LPWSTR, DWORD, REGSAM, const LPSECURITY_ATTRIBUTES, PHKEY, LPDWORD, HANDLE, PVOID); // rax

  if ( *(_QWORD *)a1 )
  {
    ModuleHandleW = GetModuleHandleW(L"Advapi32.dll");
    if ( ModuleHandleW )
    {
      RegCreateKeyTransactedW = (LSTATUS (__stdcall *)(HKEY, LPCWSTR, DWORD, LPWSTR, DWORD, REGSAM, const LPSECURITY_ATTRIBUTES, PHKEY, LPDWORD, HANDLE, PVOID))GetProcAddress(ModuleHandleW, "RegCreateKeyTransactedW");
      if ( RegCreateKeyTransactedW )
        return ((__int64 (__fastcall *)(__int64, const WCHAR *, _QWORD, _QWORD, _DWORD, int, _QWORD, HKEY *, DWORD *, _QWORD, _QWORD))RegCreateKeyTransactedW)(
                 -2147483647i64,
                 a3,
                 0i64,
                 0i64,
                 0,
                 131334,
                 0i64,
                 phkResult,
                 lpdwDisposition,
                 *(_QWORD *)a1,
                 0i64);
    }
  }
  else if ( *(_DWORD *)(a1 + 8) )
  {
    return RegCreateKeyExW(HKEY_CURRENT_USER, a3, 0, 0i64, 0, 0x20106u, 0i64, phkResult, lpdwDisposition);
  }
  return 1;
}


==================================================
// 函数名：sub_18000DD30 | 地址：0x18000DD30-0x18000DD60
__int64 __fastcall sub_18000DD30(__int64 a1)
{
  HKEY v2; // rcx
  __int64 result; // rax

  v2 = *(HKEY *)a1;
  if ( v2 )
  {
    RegCloseKey(v2);
    result = 0i64;
    *(_QWORD *)a1 = 0i64;
  }
  else
  {
    result = 0i64;
  }
  *(_DWORD *)(a1 + 8) = 0;
  return result;
}


==================================================
// 函数名：sub_18000DD60 | 地址：0x18000DD60-0x18000DE26
LSTATUS __fastcall sub_18000DD60(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4)
{
  __int64 v5; // rcx
  LSTATUS result; // eax
  __int64 dwOptions; // [rsp+20h] [rbp-58h]
  __int64 samDesired; // [rsp+28h] [rbp-50h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-48h]
  PHKEY phkResult; // [rsp+38h] [rbp-40h]
  HKEY v11; // [rsp+50h] [rbp-28h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-20h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  v11 = 0i64;
  if ( v5 )
    result = sub_18000DC20(
               v5,
               (__int64)&v11,
               a3,
               a4,
               dwOptions,
               samDesired,
               (__int64)lpSecurityAttributes,
               (__int64)phkResult,
               &v11,
               &dwDisposition);
  else
    result = RegCreateKeyExW(HKEY_CURRENT_USER, a3, 0, 0i64, 0, 0x20106u, 0i64, &v11, &dwDisposition);
  if ( !result )
  {
    result = 0;
    if ( *(_QWORD *)a1 )
    {
      result = RegCloseKey(*(HKEY *)a1);
      *(_QWORD *)a1 = 0i64;
    }
    *(_QWORD *)a1 = v11;
    *(_DWORD *)(a1 + 8) = 256;
  }
  return result;
}


==================================================
// 函数名：sub_18000DE30 | 地址：0x18000DE30-0x18000DFE0
__int64 __fastcall sub_18000DE30(__int64 a1, const WCHAR *a2, const WCHAR *a3, void *a4)
{
  const WCHAR *v6; // rdi
  unsigned __int8 v7; // bp
  HKEY v8; // rbx
  __int64 v9; // r8
  DWORD cbData; // [rsp+38h] [rbp-14B0h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-14A8h] BYREF
  HKEY v13; // [rsp+48h] [rbp-14A0h]
  __int64 v14; // [rsp+50h] [rbp-1498h]
  __int64 v15; // [rsp+58h] [rbp-1490h]
  _WORD Data[2600]; // [rsp+60h] [rbp-1488h] BYREF

  v6 = a2;
  v13 = 0i64;
  v14 = 0i64;
  v15 = 0i64;
  v7 = 0;
  if ( *((_QWORD *)a2 + 2) )
  {
    memset(Data, 0, sizeof(Data));
    hKey = 0i64;
    if ( *((_QWORD *)v6 + 3) >= 8ui64 )
      v6 = *(const WCHAR **)v6;
    if ( !RegOpenKeyExW(HKEY_CURRENT_USER, v6, 0, 0x20119u, &hKey) )
    {
      v8 = hKey;
      v13 = hKey;
      LODWORD(v14) = 256;
      if ( *((_QWORD *)a3 + 3) >= 8ui64 )
        a3 = *(const WCHAR **)a3;
      cbData = 5200;
      if ( RegQueryValueExW(hKey, a3, 0i64, (LPDWORD)&hKey, (LPBYTE)Data, &cbData)
        || (unsigned int)((_DWORD)hKey - 1) > 1 )
      {
        goto LABEL_18;
      }
      if ( cbData )
      {
        if ( (cbData & 1) != 0 || Data[((unsigned __int64)cbData >> 1) - 1] )
        {
LABEL_18:
          if ( v8 )
            RegCloseKey(v8);
          return v7;
        }
        if ( Data[0] )
        {
          v9 = -1i64;
          do
            ++v9;
          while ( Data[v9] );
        }
      }
      else
      {
        Data[0] = 0;
      }
      sub_18000E180(a4, Data);
      v7 = 1;
      goto LABEL_18;
    }
  }
  return v7;
}


==================================================
// 函数名：sub_18000DFE0 | 地址：0x18000DFE0-0x18000E115
_BOOL8 __fastcall sub_18000DFE0(const BYTE *lpData, __int64 a2, const WCHAR *a3, __int64 a4)
{
  bool v4; // bp
  const BYTE *v5; // rbx
  __int64 v7; // rax
  unsigned __int64 v9; // r8
  bool v10; // cf
  HKEY hKey[3]; // [rsp+40h] [rbp-48h] BYREF

  memset(hKey, 0, sizeof(hKey));
  v4 = 0;
  v5 = (const BYTE *)a4;
  if ( *(_QWORD *)(a2 + 16) )
  {
    if ( *(_QWORD *)(a2 + 24) >= 8ui64 )
      a2 = *(_QWORD *)a2;
    if ( !sub_18000DD60((__int64)hKey, a2, (const WCHAR *)a2, a4) )
    {
      if ( *((_QWORD *)v5 + 3) < 8ui64 )
        lpData = v5;
      else
        lpData = *(const BYTE **)v5;
      if ( *((_QWORD *)a3 + 3) >= 8ui64 )
        a3 = *(const WCHAR **)a3;
      if ( lpData )
      {
        v7 = -1i64;
        while ( *(_WORD *)&lpData[2 * v7++ + 2] != 0 )
          ;
        v4 = RegSetValueExW(hKey[0], a3, 0, 1u, lpData, 2 * v7 + 2) == 0;
      }
    }
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
  }
  v9 = *((_QWORD *)v5 + 3);
  if ( v9 >= 8 )
    sub_18000E2D0(lpData, *(_QWORD *)v5, v9 + 1);
  *((_QWORD *)v5 + 3) = 7i64;
  v10 = *((_QWORD *)v5 + 3) < 8ui64;
  *((_QWORD *)v5 + 2) = 0i64;
  if ( !v10 )
    v5 = *(const BYTE **)v5;
  *(_WORD *)v5 = 0;
  return v4;
}


==================================================
// 函数名：sub_18000E120 | 地址：0x18000E120-0x18000E12F
_QWORD *__fastcall sub_18000E120(_QWORD *a1)
{
  if ( a1[3] < 8ui64 )
    return a1;
  else
    return (_QWORD *)*a1;
}


==================================================
// 函数名：sub_18000E130 | 地址：0x18000E130-0x18000E178
__int64 __fastcall sub_18000E130(__int64 *a1)
{
  unsigned __int64 v1; // r8
  __int64 result; // rax
  bool v4; // cf

  v1 = a1[3];
  if ( v1 >= 8 )
    result = sub_18000E2D0(a1, *a1, v1 + 1);
  a1[3] = 7i64;
  v4 = (unsigned __int64)a1[3] < 8;
  a1[2] = 0i64;
  if ( v4 )
  {
    *(_WORD *)a1 = 0;
  }
  else
  {
    result = *a1;
    *(_WORD *)*a1 = 0;
  }
  return result;
}


==================================================
// 函数名：sub_18000E180 | 地址：0x18000E180-0x18000E2C5
_WORD **__fastcall sub_18000E180(_QWORD *a1, char *Src, unsigned __int64 a3)
{
  _WORD **v5; // rbx
  unsigned __int64 v6; // rdx
  char *v7; // rax
  _WORD *v9; // rcx
  bool v10; // cf
  _WORD *v11; // rcx

  v5 = (_WORD **)a1;
  if ( Src )
  {
    v6 = a1[3];
    v7 = v6 < 8 ? (char *)a1 : (char *)*a1;
    if ( Src >= v7 )
    {
      if ( v6 >= 8 )
        a1 = (_QWORD *)*a1;
      if ( (char *)a1 + 2 * (_QWORD)v5[2] > Src )
        return (_WORD **)sub_18000E3B0(v5);
    }
  }
  if ( a3 > 0x7FFFFFFFFFFFFFFEi64 )
    std::_Xlength_error("string too long");
  if ( (unsigned __int64)v5[3] < a3 )
  {
    sub_18000E580(v5);
    if ( !a3 )
      return v5;
LABEL_14:
    if ( (unsigned __int64)v5[3] < 8 )
      v9 = v5;
    else
      v9 = *v5;
    if ( a3 )
      memcpy(v9, Src, 2 * a3);
    v10 = (unsigned __int64)v5[3] < 8;
    v5[2] = (_WORD *)a3;
    if ( v10 )
      v11 = v5;
    else
      v11 = *v5;
    v11[a3] = 0;
    return v5;
  }
  if ( a3 )
    goto LABEL_14;
  v10 = (unsigned __int64)v5[3] < 8;
  v5[2] = 0i64;
  if ( v10 )
    *(_WORD *)v5 = 0;
  else
    **v5 = 0;
  return v5;
}


==================================================
// 函数名：sub_18000E2D0 | 地址：0x18000E2D0-0x18000E33E
void __fastcall sub_18000E2D0(__int64 a1, char *a2, unsigned __int64 a3)
{
  char *v3; // rax
  unsigned __int64 v4; // rdx

  if ( a3 > 0x7FFFFFFFFFFFFFFFi64 )
    invalid_parameter_noinfo_noreturn();
  if ( 2 * a3 >= 0x1000 )
  {
    if ( ((unsigned __int8)a2 & 0x1F) != 0 )
      invalid_parameter_noinfo_noreturn();
    v3 = (char *)*((_QWORD *)a2 - 1);
    if ( v3 >= a2 )
      invalid_parameter_noinfo_noreturn();
    v4 = a2 - v3;
    if ( v4 < 8 )
      invalid_parameter_noinfo_noreturn();
    if ( v4 > 0x27 )
      invalid_parameter_noinfo_noreturn();
    a2 = v3;
  }
  j_free(a2);
}


==================================================
// 函数名：sub_18000E340 | 地址：0x18000E340-0x18000E3AE
void *__fastcall sub_18000E340(__int64 a1, unsigned __int64 a2)
{
  size_t v3; // rcx
  void *v4; // rax

  if ( !a2 )
    return 0i64;
  if ( a2 > 0x7FFFFFFFFFFFFFFFi64 )
  {
    std::_Xbad_alloc();
    __debugbreak();
  }
  v3 = 2 * a2;
  if ( 2 * a2 < 0x1000 )
    return operator new(v3);
  if ( v3 + 39 <= v3 )
  {
    std::_Xbad_alloc();
    __debugbreak();
  }
  v4 = operator new(v3 + 39);
  *(_QWORD *)((((unsigned __int64)v4 + 39) & 0xFFFFFFFFFFFFFFE0ui64) - 8) = v4;
  return (void *)(((unsigned __int64)v4 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
}


==================================================
// 函数名：sub_18000E3B0 | 地址：0x18000E3B0-0x18000E4E2
void **__fastcall sub_18000E3B0(void **a1, void **a2, unsigned __int64 a3, unsigned __int64 a4)
{
  void *v4; // rax
  unsigned __int64 v5; // rdi
  void **v7; // rsi
  void **v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  _WORD *v11; // rdx
  void *v12; // rcx
  bool v13; // cf
  _WORD *v14; // rcx

  v4 = a2[2];
  v5 = a4;
  v7 = a2;
  v8 = a1;
  if ( (unsigned __int64)v4 < a3 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  v9 = (unsigned __int64)v4 - a3;
  if ( a4 > v9 )
    v5 = v9;
  if ( a1 == a2 )
  {
    v10 = a3 + v5;
    if ( (unsigned __int64)v8[2] < a3 + v5 )
    {
      std::_Xout_of_range("invalid string position");
      __debugbreak();
    }
    v8[2] = (void *)v10;
    if ( (unsigned __int64)v8[3] < 8 )
      v11 = v8;
    else
      v11 = *v8;
    v11[v10] = 0;
    sub_18000E6F0(v8, 0i64);
    return v8;
  }
  if ( v5 > 0x7FFFFFFFFFFFFFFEi64 )
    std::_Xlength_error("string too long");
  if ( (unsigned __int64)a1[3] < v5 )
  {
    sub_18000E580(a1);
    if ( !v5 )
      return v8;
    goto LABEL_16;
  }
  if ( v5 )
  {
LABEL_16:
    if ( (unsigned __int64)v7[3] >= 8 )
      v7 = (void **)*v7;
    if ( (unsigned __int64)v8[3] < 8 )
      v12 = v8;
    else
      v12 = *v8;
    memcpy(v12, (char *)v7 + 2 * a3, 2 * v5);
    v13 = (unsigned __int64)v8[3] < 8;
    v8[2] = (void *)v5;
    if ( v13 )
      v14 = v8;
    else
      v14 = *v8;
    v14[v5] = 0;
    return v8;
  }
  v13 = (unsigned __int64)a1[3] < 8;
  a1[2] = 0i64;
  if ( !v13 )
    a1 = (void **)*a1;
  *(_WORD *)a1 = 0;
  return v8;
}


==================================================
// 函数名：sub_18000E4F0 | 地址：0x18000E4F0-0x18000E57D
__int64 __fastcall sub_18000E4F0(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax
  bool v5; // cf

  if ( a2[3] >= 8ui64 )
  {
    if ( a1 )
      *a1 = *a2;
    *a2 = 0i64;
  }
  else if ( a2[2] != -1i64 )
  {
    memmove(a1, a2, 2 * (a2[2] + 1i64));
  }
  a1[2] = a2[2];
  result = a2[3];
  a1[3] = result;
  a2[3] = 7i64;
  v5 = a2[3] < 8ui64;
  a2[2] = 0i64;
  if ( v5 )
  {
    *(_WORD *)a2 = 0;
  }
  else
  {
    result = *a2;
    *(_WORD *)*a2 = 0;
  }
  return result;
}


==================================================
// 函数名：sub_18000E580 | 地址：0x18000E580-0x18000E6EF
char *__fastcall sub_18000E580(char *Src, unsigned __int64 a2, __int64 a3)
{
  char *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  _QWORD *v9; // rsi
  size_t v10; // rcx
  size_t v11; // rax
  void *v12; // rax
  char *v13; // rdx
  unsigned __int64 v14; // r8
  char *result; // rax

  v4 = Src;
  v5 = a2 | 7;
  if ( (a2 | 7) <= 0x7FFFFFFFFFFFFFFEi64 )
  {
    v6 = *((_QWORD *)Src + 3);
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = v7 + v6;
      if ( v6 > 0x7FFFFFFFFFFFFFFEi64 - v7 )
        v5 = 0x7FFFFFFFFFFFFFFEi64;
    }
  }
  else
  {
    v5 = a2;
  }
  v8 = v5 + 1;
  if ( v5 == -1i64 )
  {
    v9 = 0i64;
  }
  else
  {
    if ( v8 > 0x7FFFFFFFFFFFFFFFi64 )
      std::_Xbad_alloc();
    v10 = 2 * v8;
    if ( v10 < 0x1000 )
    {
      v9 = operator new(v10);
    }
    else
    {
      v11 = v10 + 39;
      if ( v10 + 39 <= v10 )
        std::_Xbad_alloc();
      v12 = operator new(v11);
      v9 = (_QWORD *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
      *(v9 - 1) = v12;
    }
  }
  if ( a3 )
  {
    if ( *((_QWORD *)v4 + 3) < 8ui64 )
      v13 = v4;
    else
      v13 = *(char **)v4;
    memcpy(v9, v13, 2 * a3);
  }
  v14 = *((_QWORD *)v4 + 3);
  if ( v14 >= 8 )
    sub_18000E2D0(v8, *(char **)v4, v14 + 1);
  *((_QWORD *)v4 + 3) = 7i64;
  *((_QWORD *)v4 + 2) = 0i64;
  if ( *((_QWORD *)v4 + 3) < 8ui64 )
    result = v4;
  else
    result = *(char **)v4;
  *(_WORD *)result = 0;
  *(_QWORD *)v4 = v9;
  *((_QWORD *)v4 + 3) = v5;
  *((_QWORD *)v4 + 2) = a3;
  if ( *((_QWORD *)v4 + 3) >= 8ui64 )
    v4 = (char *)v9;
  *(_WORD *)&v4[2 * a3] = 0;
  return result;
}


==================================================
// 函数名：sub_18000E6F0 | 地址：0x18000E6F0-0x18000E79B
_QWORD *__fastcall sub_18000E6F0(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  _QWORD *v4; // rbx
  _QWORD *v6; // rax
  unsigned __int64 v7; // rdi
  bool v8; // cf
  _QWORD *v9; // rcx

  v3 = a1[2];
  v4 = a1;
  if ( v3 < a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  if ( v3 - a2 > a3 )
  {
    if ( a3 )
    {
      if ( a1[3] < 8ui64 )
        v6 = a1;
      else
        v6 = (_QWORD *)*a1;
      v7 = v3 - a3;
      if ( v7 != a2 )
        memmove((char *)v6 + 2 * a2, (char *)v6 + 2 * a2 + 2 * a3, 2 * (v7 - a2));
      v8 = v4[3] < 8ui64;
      v4[2] = v7;
      if ( v8 )
        v9 = v4;
      else
        v9 = (_QWORD *)*v4;
      *((_WORD *)v9 + v7) = 0;
    }
    return v4;
  }
  else
  {
    a1[2] = a2;
    if ( a1[3] >= 8ui64 )
      a1 = (_QWORD *)*a1;
    *((_WORD *)a1 + a2) = 0;
    return v4;
  }
}


==================================================
// 函数名：sub_18000E7A0 | 地址：0x18000E7A0-0x18000E980
_QWORD *__fastcall sub_18000E7A0(_QWORD *a1)
{
  _WORD *v2; // rax
  char **v3; // rbx
  char *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  char **v7; // rsi
  unsigned __int64 v8; // r8
  char *v9; // rax
  char *v11[2]; // [rsp+28h] [rbp-49h] BYREF
  __int64 v12; // [rsp+38h] [rbp-39h]
  unsigned __int64 v13; // [rsp+40h] [rbp-31h]
  char *v14[3]; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int64 v15; // [rsp+60h] [rbp-11h]
  char *v16[3]; // [rsp+68h] [rbp-9h] BYREF
  unsigned __int64 v17; // [rsp+80h] [rbp+Fh]
  char *v18[3]; // [rsp+88h] [rbp+17h] BYREF
  unsigned __int64 v19; // [rsp+A0h] [rbp+2Fh]
  __int64 v20; // [rsp+A8h] [rbp+37h]

  v20 = -2i64;
  a1[3] = 7i64;
  a1[2] = 0i64;
  if ( a1[3] < 8ui64 )
    v2 = a1;
  else
    v2 = (_WORD *)*a1;
  *v2 = 0;
  v3 = (char **)(a1 + 4);
  a1[7] = 7i64;
  a1[6] = 0i64;
  if ( a1[7] < 8ui64 )
    v4 = (char *)(a1 + 4);
  else
    v4 = *v3;
  *(_WORD *)v4 = 0;
  sub_18000E180(a1, (char *)L"License", 7ui64);
  v15 = 7i64;
  v14[2] = 0i64;
  LOWORD(v14[0]) = 0;
  sub_18000E180(v14, "\\", 1ui64);
  v13 = 7i64;
  v12 = 0i64;
  LOWORD(v11[0]) = 0;
  sub_18000E180(v11, (char *)L"Software\\YAI", 0xCui64);
  v5 = sub_18000EC70(v18, v11, v14);
  v7 = (char **)sub_18000EC10(v16, v5, a1);
  if ( v3 != v7 )
  {
    v8 = (unsigned __int64)v3[3];
    if ( v8 >= 8 )
      sub_18000E2D0(v6, *v3, v8 + 1);
    v3[3] = (char *)7;
    v3[2] = 0i64;
    if ( (unsigned __int64)v3[3] < 8 )
      v9 = (char *)v3;
    else
      v9 = *v3;
    *(_WORD *)v9 = 0;
    sub_18000E4F0(v3, v7);
  }
  if ( v17 >= 8 )
    sub_18000E2D0(v6, v16[0], v17 + 1);
  v17 = 7i64;
  v16[2] = 0i64;
  LOWORD(v16[0]) = 0;
  if ( v19 >= 8 )
    sub_18000E2D0(v6, v18[0], v19 + 1);
  v19 = 7i64;
  v18[2] = 0i64;
  LOWORD(v18[0]) = 0;
  if ( v13 >= 8 )
    sub_18000E2D0(v6, v11[0], v13 + 1);
  v13 = 7i64;
  v12 = 0i64;
  LOWORD(v11[0]) = 0;
  if ( v15 >= 8 )
    sub_18000E2D0(v6, v14[0], v15 + 1);
  return a1;
}


==================================================
// 函数名：sub_18000E980 | 地址：0x18000E980-0x18000EA17
void __fastcall sub_18000E980(__int64 a1)
{
  unsigned __int64 v1; // r8
  char *v2; // rdi
  bool v4; // cf
  unsigned __int64 v5; // r8

  v1 = *(_QWORD *)(a1 + 56);
  v2 = (char *)(a1 + 32);
  if ( v1 >= 8 )
    sub_18000E2D0(a1, *(char **)v2, v1 + 1);
  *((_QWORD *)v2 + 3) = 7i64;
  v4 = *((_QWORD *)v2 + 3) < 8ui64;
  *((_QWORD *)v2 + 2) = 0i64;
  if ( !v4 )
    v2 = *(char **)v2;
  *(_WORD *)v2 = 0;
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 >= 8 )
    sub_18000E2D0(a1, *(char **)a1, v5 + 1);
  *(_QWORD *)(a1 + 24) = 7i64;
  v4 = *(_QWORD *)(a1 + 24) < 8ui64;
  *(_QWORD *)(a1 + 16) = 0i64;
  if ( v4 )
    *(_WORD *)a1 = 0;
  else
    **(_WORD **)a1 = 0;
}


==================================================
// 函数名：sub_18000EA20 | 地址：0x18000EA20-0x18000EADA
_BOOL8 __fastcall sub_18000EA20(__int64 a1, const WCHAR *a2, char *a3)
{
  char *v3; // rsi
  const BYTE *v6; // rcx
  __int64 v7; // rcx
  bool v8; // bl
  unsigned __int64 v9; // r8
  void *v11[7]; // [rsp+30h] [rbp-58h] BYREF

  v11[4] = (void *)-2i64;
  v3 = a3;
  v11[6] = a3;
  v11[3] = (void *)7;
  v11[2] = 0i64;
  LOWORD(v11[0]) = 0;
  sub_18000E3B0(v11, (void **)a3, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v8 = sub_18000DFE0(v6, a1 + 32, a2, (__int64)v11);
  v9 = *((_QWORD *)v3 + 3);
  if ( v9 >= 8 )
    sub_18000E2D0(v7, *(char **)v3, v9 + 1);
  *((_QWORD *)v3 + 3) = 7i64;
  *((_QWORD *)v3 + 2) = 0i64;
  if ( *((_QWORD *)v3 + 3) >= 8ui64 )
    v3 = *(char **)v3;
  *(_WORD *)v3 = 0;
  return v8;
}


==================================================
// 函数名：sub_18000EAE0 | 地址：0x18000EAE0-0x18000EC05
_QWORD *__fastcall sub_18000EAE0(_QWORD *a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rsi
  _QWORD *v7; // r14
  _QWORD *v8; // rbx
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdi
  _QWORD *v12; // rcx
  bool v13; // cf
  _QWORD *v14; // rcx

  v4 = a2[2];
  v5 = a4;
  v7 = a2;
  v8 = a1;
  if ( v4 < a3 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  v9 = a1[2];
  v10 = v4 - a3;
  if ( a4 > v10 )
    v5 = v10;
  if ( ~v9 <= v5 )
    std::_Xlength_error("string too long");
  v11 = v9 + v5;
  if ( v5 )
  {
    if ( v11 > 0x7FFFFFFFFFFFFFFEi64 )
      std::_Xlength_error("string too long");
    if ( a1[3] < v11 )
    {
      sub_18000E580((char *)a1, v9 + v5, v9);
      if ( !v11 )
        return v8;
      goto LABEL_12;
    }
    if ( v11 )
    {
LABEL_12:
      if ( v7[3] >= 8ui64 )
        v7 = (_QWORD *)*v7;
      if ( v8[3] < 8ui64 )
        v12 = v8;
      else
        v12 = (_QWORD *)*v8;
      memcpy((char *)v12 + 2 * v8[2], (char *)v7 + 2 * a3, 2 * v5);
      v13 = v8[3] < 8ui64;
      v8[2] = v11;
      if ( v13 )
        v14 = v8;
      else
        v14 = (_QWORD *)*v8;
      *((_WORD *)v14 + v11) = 0;
      return v8;
    }
    a1[2] = 0i64;
    if ( a1[3] >= 8ui64 )
      a1 = (_QWORD *)*a1;
    *(_WORD *)a1 = 0;
  }
  return v8;
}


==================================================
// 函数名：sub_18000EC10 | 地址：0x18000EC10-0x18000EC63
_QWORD *__fastcall sub_18000EC10(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // rax

  v4 = sub_18000EAE0(a2, a3, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  a1[3] = 7i64;
  a1[2] = 0i64;
  *(_WORD *)a1 = 0;
  sub_18000E4F0(a1, v4);
  return a1;
}


==================================================
// 函数名：sub_18000EC70 | 地址：0x18000EC70-0x18000ECF0
_QWORD *__fastcall sub_18000EC70(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rax

  v5 = a2[2];
  v6 = a3[2];
  if ( v6 <= a2[3] - v5 || a3[3] - v6 < v5 )
    v7 = sub_18000EAE0(a2, a3, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  else
    v7 = (_QWORD *)sub_18000ECF0(a3);
  a1[3] = 7i64;
  a1[2] = 0i64;
  *(_WORD *)a1 = 0;
  sub_18000E4F0(a1, v7);
  return a1;
}


==================================================
// 函数名：sub_18000ECF0 | 地址：0x18000ECF0-0x18000EE5B
const void **__fastcall sub_18000ECF0(const void **a1, __int64 a2, const void **a3)
{
  unsigned __int64 v3; // rsi
  const void **v4; // r14
  const void **v5; // rbx
  __int64 v6; // r8
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rax
  const void *v9; // rdx
  const void **v10; // rax
  const void *v11; // r8
  unsigned __int64 v12; // rax
  const void *v13; // rdx
  void *v14; // rcx
  void *v15; // rcx
  bool v16; // cf
  const void **v17; // rcx

  v3 = -1i64;
  v4 = a3;
  v5 = a1;
  if ( a3[2] != (const void *)-1i64 )
    v3 = (unsigned __int64)a3[2];
  v6 = (__int64)a1[2];
  if ( ~v6 <= v3 )
    std::_Xlength_error("string too long");
  v7 = v6 + v3;
  if ( v3 )
  {
    if ( v7 > 0x7FFFFFFFFFFFFFFEi64 )
      std::_Xlength_error("string too long");
    if ( (unsigned __int64)a1[3] < v7 )
    {
      sub_18000E580((char *)a1, v6 + v3, v6);
      if ( !v7 )
        return v5;
      goto LABEL_10;
    }
    if ( v7 )
    {
LABEL_10:
      v8 = (unsigned __int64)v5[3];
      if ( v8 < 8 )
        v9 = v5;
      else
        v9 = *v5;
      if ( v8 < 8 )
        v10 = v5;
      else
        v10 = (const void **)*v5;
      v11 = v5[2];
      if ( v11 )
        memmove((char *)v10 + 2 * v3, v9, 2i64 * (_QWORD)v11);
      if ( v5 == v4 )
      {
        v12 = (unsigned __int64)v5[3];
        if ( v12 < 8 )
          v13 = v5;
        else
          v13 = *v5;
        if ( v12 < 8 )
          v14 = v5;
        else
          v14 = (void *)*v5;
        memmove(v14, v13, 2 * v3);
      }
      else
      {
        if ( (unsigned __int64)v4[3] >= 8 )
          v4 = (const void **)*v4;
        if ( (unsigned __int64)v5[3] < 8 )
          v15 = v5;
        else
          v15 = (void *)*v5;
        memcpy(v15, v4, 2 * v3);
      }
      v16 = (unsigned __int64)v5[3] < 8;
      v5[2] = (const void *)v7;
      if ( v16 )
        v17 = v5;
      else
        v17 = (const void **)*v5;
      *((_WORD *)v17 + v7) = 0;
      return v5;
    }
    a1[2] = 0i64;
    if ( (unsigned __int64)a1[3] >= 8 )
      a1 = (const void **)*a1;
    *(_WORD *)a1 = 0;
  }
  return v5;
}


==================================================
// 函数名：sub_18000EE60 | 地址：0x18000EE60-0x18000EE68
void *sub_18000EE60()
{
  return &unk_1800254C8;
}


==================================================
// 函数名：sub_18000EE70 | 地址：0x18000EE70-0x18000EEC3
int sub_18000EE70(char *Buffer, char *Format, ...)
{
  _QWORD *v4; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = sub_18000EE60();
  return _stdio_common_vsscanf(*v4 | 1i64, Buffer, 0xFFFFFFFFFFFFFFFFui64, Format, 0i64, va);
}


==================================================
// 函数名：sub_18000EED0 | 地址：0x18000EED0-0x18000EEEF
void *__fastcall sub_18000EED0(void *a1)
{
  sub_180014660(a1);
  return a1;
}


==================================================
// 函数名：sub_18000EEF0 | 地址：0x18000EEF0-0x18000EF0A
void __fastcall __noreturn sub_18000EEF0(int a1)
{
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  pExceptionObject = a1;
  CxxThrowException(&pExceptionObject, (_ThrowInfo *)&_TI1_AVCAtlException_ATL__);
}


==================================================
// 函数名：sub_18000EF10 | 地址：0x18000EF10-0x18000EFAF
char *__fastcall sub_18000EF10(HMODULE hModule, HRSRC hResInfo, char a3)
{
  char *result; // rax
  char *v7; // rbx
  char *v8; // rcx
  int v9; // edi

  result = (char *)LoadResource(hModule, hResInfo);
  if ( result )
  {
    v7 = (char *)LockResource(result);
    if ( !v7 )
      return 0i64;
    v8 = &v7[SizeofResource(hModule, hResInfo)];
    v9 = a3 & 0xF;
    if ( v9 )
    {
      while ( v7 < v8 )
      {
        v7 += 2 * *(unsigned __int16 *)v7 + 2;
        if ( !--v9 )
          goto LABEL_6;
      }
      return 0i64;
    }
LABEL_6:
    if ( v7 >= v8 )
      return 0i64;
    if ( !*(_WORD *)v7 )
      return 0i64;
    return v7;
  }
  return result;
}


==================================================
// 函数名：sub_18000EFB0 | 地址：0x18000EFB0-0x18000F053
HMODULE __fastcall sub_18000EFB0(unsigned int a1)
{
  HMODULE v2; // rbx
  unsigned int v3; // edi
  HRSRC Resource; // rax
  __int64 v5; // rax

  v2 = (HMODULE)sub_1800173F8(&unk_1800252F0, 0i64);
  v3 = 1;
  if ( !v2 )
    return 0i64;
  while ( 1 )
  {
    Resource = FindResourceExW(v2, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a1 >> 4) + 1), 0);
    if ( Resource )
    {
      if ( sub_18000EF10(v2, Resource, a1) )
        break;
    }
    v5 = sub_1800173F8(&unk_1800252F0, v3++);
    v2 = (HMODULE)v5;
    if ( !v5 )
      return 0i64;
  }
  return v2;
}


==================================================
// 函数名：sub_18000F060 | 地址：0x18000F060-0x18000F071
_QWORD *__fastcall sub_18000F060(_QWORD *a1, int a2)
{
  _QWORD *result; // rax

  result = a1;
  *a1 = 86400i64 * a2;
  return result;
}


==================================================
// 函数名：sub_18000F080 | 地址：0x18000F080-0x18000F09D
__time64_t *__fastcall sub_18000F080(__time64_t *a1)
{
  *a1 = time64(0i64);
  return a1;
}


==================================================
// 函数名：sub_18000F0A0 | 地址：0x18000F0A0-0x18000F1B4
__time64_t *__fastcall sub_18000F0A0(
        __time64_t *a1,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  __time64_t v8; // rax
  struct tm Tm; // [rsp+20h] [rbp-38h] BYREF

  if ( a2 < 1900 )
    sub_18000EEF0(-2147467259);
  if ( (unsigned int)(a3 - 1) > 0xB )
    sub_18000EEF0(-2147467259);
  if ( (unsigned int)(a4 - 1) > 0x1E )
    sub_18000EEF0(-2147467259);
  if ( a5 > 0x17 )
    sub_18000EEF0(-2147467259);
  if ( a6 > 0x3B )
    sub_18000EEF0(-2147467259);
  if ( a7 > 0x3B )
    sub_18000EEF0(-2147467259);
  Tm.tm_hour = a5;
  Tm.tm_mon = a3 - 1;
  Tm.tm_min = a6;
  Tm.tm_year = a2 - 1900;
  Tm.tm_sec = a7;
  Tm.tm_mday = a4;
  Tm.tm_isdst = -1;
  v8 = mktime64(&Tm);
  *a1 = v8;
  if ( v8 == -1 )
    sub_18000EEF0(-2147024809);
  return a1;
}


==================================================
// 函数名：sub_18000F1C0 | 地址：0x18000F1C0-0x18000F1CD
_QWORD *__fastcall sub_18000F1C0(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  _QWORD *result; // rax

  result = a2;
  *a2 = a3 + *a1;
  return result;
}


==================================================
// 函数名：sub_18000F1D0 | 地址：0x18000F1D0-0x18000F2EF
_QWORD *__fastcall sub_18000F1D0(__time64_t *Time, _QWORD *a2)
{
  __int64 *v3; // rax
  HMODULE v4; // rax
  __int64 v5; // rcx
  int v7; // [rsp+20h] [rbp-158h]
  __int64 v8; // [rsp+28h] [rbp-150h]
  _QWORD *v9; // [rsp+30h] [rbp-148h]
  struct tm Tm; // [rsp+38h] [rbp-140h] BYREF
  wchar_t Buffer[128]; // [rsp+60h] [rbp-118h] BYREF

  v8 = -2i64;
  v9 = a2;
  v7 = 0;
  if ( localtime64_s(&Tm, Time) )
    sub_18000EEF0(-2147024809);
  if ( !wcsftime(Buffer, 0x80ui64, L"%Y-%m-%d %H:%M:%S", &Tm) )
    Buffer[0] = 0;
  v3 = sub_180001420();
  if ( !v3 )
    sub_18000EEF0(-2147467259);
  *a2 = (*(__int64 (__fastcall **)(__int64 *))(*v3 + 24))(v3) + 24;
  if ( ((unsigned __int64)Buffer & 0xFFFFFFFFFFFF0000ui64) != 0 )
  {
    v5 = -1i64;
    do
      ++v5;
    while ( Buffer[v5] );
    sub_180014460(a2, Buffer, (unsigned int)v5);
  }
  else
  {
    v4 = sub_18000EFB0((unsigned __int16)Buffer);
    if ( v4 )
      sub_180013D00(a2, v4, (unsigned __int16)Buffer);
  }
  return a2;
}


==================================================
// 函数名：sub_18000F2F0 | 地址：0x18000F2F0-0x18000F5C4
_QWORD *__fastcall sub_18000F2F0(_QWORD *a1, __int64 *a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  _BYTE *v6; // rax
  __int64 v7; // r14
  __int64 v8; // rbp
  int v9; // r11d
  __int64 i; // r10
  _QWORD *v11; // r9
  _QWORD *v12; // rcx
  __int64 *v13; // r8
  _BYTE *v14; // rax
  void *v15; // rcx
  unsigned __int64 v16; // rax
  char *v17; // rcx
  char *v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  char *v21; // rcx
  char *v22; // rax
  unsigned __int64 v23; // rcx
  __int64 v25[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v26; // [rsp+50h] [rbp-48h]
  unsigned __int64 v27; // [rsp+58h] [rbp-40h]

  v3 = a3;
  if ( (unsigned int)sub_180013330(a3, Src) )
  {
    v7 = v3[2];
    v27 = 15i64;
    v26 = 0i64;
    LOBYTE(v25[0]) = 0;
    v8 = *((int *)a2 + 4);
    if ( *((_DWORD *)a2 + 4) )
    {
      sub_18000A5D0(v25, *((int *)a2 + 4), 0);
    }
    else
    {
      v26 = *((int *)a2 + 4);
      *((_BYTE *)v25 + v8) = v8;
    }
    v9 = 0;
    if ( v8 > 0 )
    {
      for ( i = 0i64; i < v8; ++i )
      {
        if ( (unsigned __int64)a2[3] < 0x10 )
          v11 = a2;
        else
          v11 = (_QWORD *)*a2;
        if ( v3[3] < 0x10ui64 )
          v12 = v3;
        else
          v12 = (_QWORD *)*v3;
        v13 = v25;
        if ( v27 >= 0x10 )
          v13 = (__int64 *)v25[0];
        *((_BYTE *)v13 + i) = *((_BYTE *)v11 + i) ^ *((_BYTE *)v12 + v9 % (int)v7);
        ++v9;
      }
    }
    a1[3] = 15i64;
    a1[2] = 0i64;
    if ( a1[3] < 0x10ui64 )
      v14 = a1;
    else
      v14 = (_BYTE *)*a1;
    *v14 = 0;
    sub_18000A940(a1, v25);
    if ( v27 >= 0x10 )
    {
      v15 = (void *)v25[0];
      if ( v27 + 1 >= 0x1000 )
      {
        if ( (v25[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v16 = *(_QWORD *)(v25[0] - 8);
        if ( v16 >= v25[0] )
          invalid_parameter_noinfo_noreturn();
        if ( v25[0] - v16 < 8 )
          invalid_parameter_noinfo_noreturn();
        if ( v25[0] - v16 > 0x27 )
          invalid_parameter_noinfo_noreturn();
        v15 = *(void **)(v25[0] - 8);
      }
      j_free(v15);
    }
    v27 = 15i64;
    v26 = 0i64;
    LOBYTE(v25[0]) = 0;
    if ( (unsigned __int64)a2[3] >= 0x10 )
    {
      v17 = (char *)*a2;
      if ( (unsigned __int64)(a2[3] + 1) >= 0x1000 )
      {
        if ( ((unsigned __int8)v17 & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v18 = (char *)*((_QWORD *)v17 - 1);
        if ( v18 >= v17 )
          invalid_parameter_noinfo_noreturn();
        v19 = v17 - v18;
        if ( v19 < 8 )
          invalid_parameter_noinfo_noreturn();
        if ( v19 > 0x27 )
          invalid_parameter_noinfo_noreturn();
        v17 = v18;
      }
      j_free(v17);
    }
    a2[3] = 15i64;
    a2[2] = 0i64;
    if ( (unsigned __int64)a2[3] >= 0x10 )
      a2 = (__int64 *)*a2;
    *(_BYTE *)a2 = 0;
    v20 = v3[3];
    if ( v20 >= 0x10 )
    {
      v21 = (char *)*v3;
      if ( v20 + 1 >= 0x1000 )
      {
        if ( ((unsigned __int8)v21 & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v22 = (char *)*((_QWORD *)v21 - 1);
        if ( v22 >= v21 )
          invalid_parameter_noinfo_noreturn();
        v23 = v21 - v22;
        if ( v23 < 8 )
          invalid_parameter_noinfo_noreturn();
        if ( v23 > 0x27 )
          invalid_parameter_noinfo_noreturn();
        v21 = v22;
      }
      j_free(v21);
    }
    v3[3] = 15i64;
    v3[2] = 0i64;
    if ( v3[3] >= 0x10ui64 )
      v3 = (_QWORD *)*v3;
    *(_BYTE *)v3 = 0;
  }
  else
  {
    a1[3] = 15i64;
    a1[2] = 0i64;
    if ( a1[3] < 0x10ui64 )
      v6 = a1;
    else
      v6 = (_BYTE *)*a1;
    *v6 = 0;
    sub_18000A940(a1, a2);
    sub_1800090F0(a2);
    sub_1800090F0(v3);
  }
  return a1;
}


==================================================
// 函数名：sub_18000F5D0 | 地址：0x18000F5D0-0x18000F6DD
_QWORD *__fastcall sub_18000F5D0(_QWORD *a1, char *SrcBuf)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 MaxCount; // rbp
  wchar_t *v6; // rax
  char *v7; // rdi
  const char *v8; // r9
  _WORD *v9; // rax
  size_t PtNumOfCharConverted; // [rsp+48h] [rbp-40h] BYREF

  v4 = 0i64;
  MaxCount = 2i64 * *((_QWORD *)SrcBuf + 2);
  setlocale(2, Src);
  v6 = (wchar_t *)operator new(saturated_mul(MaxCount, 2ui64));
  v7 = (char *)v6;
  if ( *((_QWORD *)SrcBuf + 3) < 0x10ui64 )
    v8 = SrcBuf;
  else
    v8 = *(const char **)SrcBuf;
  mbstowcs_s(&PtNumOfCharConverted, v6, MaxCount, v8, MaxCount);
  a1[3] = 7i64;
  a1[2] = 0i64;
  if ( a1[3] < 8ui64 )
    v9 = a1;
  else
    v9 = (_WORD *)*a1;
  *v9 = 0;
  if ( *(_WORD *)v7 )
  {
    v4 = -1i64;
    do
      ++v4;
    while ( *(_WORD *)&v7[2 * v4] );
  }
  sub_18000E180(a1, v7, v4);
  j_j_free(v7);
  sub_1800090F0(SrcBuf);
  return a1;
}


==================================================
// 函数名：sub_18000F6E0 | 地址：0x18000F6E0-0x18000F8D6
_QWORD *__fastcall sub_18000F6E0(_QWORD *a1, __int64 a2)
{
  char *v2; // rbx
  _BYTE *v4; // rax
  __int64 v5; // rcx
  size_t MaxCountInBytes; // rbp
  char *v7; // rax
  char *v8; // rsi
  char *v9; // r9
  __int64 v10; // r8
  _BYTE *v11; // rax
  void *v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r8
  bool v15; // cf
  _QWORD *result; // rax
  __int64 v17[2]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v18; // [rsp+58h] [rbp-40h]
  unsigned __int64 v19; // [rsp+60h] [rbp-38h]
  size_t PtNumOfCharConverted; // [rsp+68h] [rbp-30h] BYREF

  v2 = (char *)a2;
  if ( *(_QWORD *)(a2 + 16) )
  {
    MaxCountInBytes = 4i64 * *(_QWORD *)(a2 + 16);
    setlocale(2, Src);
    v7 = (char *)operator new(MaxCountInBytes);
    v8 = v7;
    if ( *((_QWORD *)v2 + 3) < 8ui64 )
      v9 = v2;
    else
      v9 = *(char **)v2;
    wcstombs_s(&PtNumOfCharConverted, v7, MaxCountInBytes, (const wchar_t *)v9, MaxCountInBytes);
    v19 = 15i64;
    v18 = 0i64;
    LOBYTE(v17[0]) = 0;
    if ( *v8 )
    {
      v10 = -1i64;
      do
        ++v10;
      while ( v8[v10] );
    }
    else
    {
      v10 = 0i64;
    }
    sub_18000A370(v17, v8, (_BYTE *)v10);
    j_j_free(v8);
    a1[3] = 15i64;
    a1[2] = 0i64;
    if ( a1[3] < 0x10ui64 )
      v11 = a1;
    else
      v11 = (_BYTE *)*a1;
    *v11 = 0;
    sub_18000A940(a1, v17);
    if ( v19 >= 0x10 )
    {
      v12 = (void *)v17[0];
      if ( v19 + 1 >= 0x1000 )
      {
        if ( (v17[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v13 = *(_QWORD *)(v17[0] - 8);
        if ( v13 >= v17[0] )
          invalid_parameter_noinfo_noreturn();
        if ( v17[0] - v13 < 8 )
          invalid_parameter_noinfo_noreturn();
        if ( v17[0] - v13 > 0x27 )
          invalid_parameter_noinfo_noreturn();
        v12 = *(void **)(v17[0] - 8);
      }
      j_free(v12);
    }
    v19 = 15i64;
    v18 = 0i64;
    LOBYTE(v17[0]) = 0;
  }
  else
  {
    a1[3] = 15i64;
    a1[2] = 0i64;
    if ( a1[3] < 0x10ui64 )
      v4 = a1;
    else
      v4 = (_BYTE *)*a1;
    *v4 = 0;
    sub_18000A370(a1, (char *)Src, 0i64);
  }
  v14 = *((_QWORD *)v2 + 3);
  if ( v14 >= 8 )
    sub_18000E2D0(v5, *(char **)v2, v14 + 1);
  *((_QWORD *)v2 + 3) = 7i64;
  v15 = *((_QWORD *)v2 + 3) < 8ui64;
  *((_QWORD *)v2 + 2) = 0i64;
  if ( !v15 )
    v2 = *(char **)v2;
  result = a1;
  *(_WORD *)v2 = 0;
  return result;
}


==================================================
// 函数名：sub_18000F8E0 | 地址：0x18000F8E0-0x18000F9B3
__time64_t *__fastcall sub_18000F8E0(__time64_t *a1, char *a2)
{
  char *v4; // rcx
  unsigned int v6; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+54h] [rbp-24h] BYREF
  unsigned int v8; // [rsp+58h] [rbp-20h] BYREF
  int v9; // [rsp+5Ch] [rbp-1Ch] BYREF
  int v10; // [rsp+60h] [rbp-18h] BYREF
  int v11; // [rsp+64h] [rbp-14h] BYREF

  if ( *((_QWORD *)a2 + 3) < 0x10ui64 )
    v4 = a2;
  else
    v4 = *(char **)a2;
  sub_18000EE70(v4, "%d-%d-%d %d:%d:%d", &v11, &v10, &v9, &v8, &v7, &v6);
  sub_18000F0A0(a1, v11, v10, v9, v8, v7, v6);
  sub_1800090F0(a2);
  return a1;
}


==================================================
// 函数名：sub_18000F9C0 | 地址：0x18000F9C0-0x18000FB49
_QWORD *__fastcall sub_18000F9C0(_QWORD *a1, __time64_t a2)
{
  unsigned __int64 v3; // rdi
  __int64 *v4; // rax
  char *v5; // rbx
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  volatile signed __int32 *v8; // rbx
  __int64 v9; // r14
  _QWORD *v10; // rdx
  char *v11; // rbx
  __int64 v13; // [rsp+28h] [rbp-60h] BYREF
  void *v14[6]; // [rsp+30h] [rbp-58h] BYREF
  void *Src; // [rsp+60h] [rbp-28h] BYREF
  __time64_t Time; // [rsp+98h] [rbp+10h] BYREF

  Time = a2;
  v14[4] = (void *)-2i64;
  v3 = 0i64;
  v4 = sub_180001420();
  if ( !v4 )
    sub_18000EEF0(-2147467259);
  v5 = (char *)((*(__int64 (__fastcall **)(__int64 *))(*v4 + 24))(v4) + 24);
  Src = v5;
  v6 = *sub_18000F1D0(&Time, &v13);
  v7 = (_QWORD *)(v6 - 24);
  v8 = (volatile signed __int32 *)(v5 - 24);
  if ( (volatile signed __int32 *)(v6 - 24) != v8 )
  {
    if ( *((int *)v8 + 4) >= 0 && *v7 == *(_QWORD *)v8 )
    {
      v9 = sub_180014360(v7);
      if ( _InterlockedExchangeAdd(v8 + 4, 0xFFFFFFFF) <= 1 )
        (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)v8 + 8i64))(*(_QWORD *)v8, v8);
      Src = (void *)(v9 + 24);
    }
    else
    {
      sub_180014460(&Src, v6, *(unsigned int *)(v6 - 16));
    }
  }
  v10 = (_QWORD *)(v13 - 24);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 - 24 + 16), 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 8i64))(*v10);
  v11 = (char *)Src;
  if ( *((int *)Src - 2) > 1 )
  {
    sub_180013E10(&Src, *((unsigned int *)Src - 4));
    v11 = (char *)Src;
  }
  v14[3] = (void *)7;
  v14[2] = 0i64;
  LOWORD(v14[0]) = 0;
  if ( *(_WORD *)v11 )
  {
    v3 = -1i64;
    do
      ++v3;
    while ( *(_WORD *)&v11[2 * v3] );
  }
  sub_18000E180(v14, v11, v3);
  sub_18000F6E0(a1, (__int64)v14);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 - 2, 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v11 - 3) + 8i64))(*((_QWORD *)v11 - 3));
  return a1;
}


==================================================
// 函数名：sub_18000FB50 | 地址：0x18000FB50-0x18000FCA2
__int64 __fastcall sub_18000FB50(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v5; // rbx
  int v6; // esi
  unsigned __int64 v7; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  unsigned __int64 v10; // rax
  char *v11; // rcx
  char *v12; // rax
  unsigned __int64 v13; // rcx

  v5 = a1;
  v6 = 0;
  if ( a1[2] )
  {
    v7 = 0i64;
    while ( v5[2] > v7 )
    {
      if ( v5[3] < 0x10ui64 )
        v8 = v5;
      else
        v8 = (_QWORD *)*v5;
      sub_18000A5D0(a4, 1ui64, *((_BYTE *)v8 + v7));
      if ( v5[2] <= v7 + 1 )
      {
        std::_Xout_of_range("invalid string position");
        __debugbreak();
      }
      if ( v5[3] < 0x10ui64 )
        v9 = v5;
      else
        v9 = (_QWORD *)*v5;
      sub_18000A5D0(a4, 1ui64, *((_BYTE *)v9 + v7 + 1));
      v6 += 2;
      v7 += 2i64;
      if ( (unsigned __int64)v6 >= v5[2] )
        goto LABEL_15;
    }
    std::_Xout_of_range("invalid string position");
  }
LABEL_15:
  v10 = v5[3];
  if ( v10 >= 0x10 )
  {
    v11 = (char *)*v5;
    if ( v10 + 1 >= 0x1000 )
    {
      if ( ((unsigned __int8)v11 & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v12 = (char *)*((_QWORD *)v11 - 1);
      if ( v12 >= v11 )
        invalid_parameter_noinfo_noreturn();
      v13 = v11 - v12;
      if ( v13 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v13 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v11 = v12;
    }
    j_free(v11);
  }
  v5[3] = 15i64;
  v5[2] = 0i64;
  if ( v5[3] >= 0x10ui64 )
    v5 = (_QWORD *)*v5;
  *(_BYTE *)v5 = 0;
  return 0i64;
}


==================================================
// 函数名：sub_18000FCB0 | 地址：0x18000FCB0-0x18000FF91
void __fastcall sub_18000FCB0(const void **a1, char *a2, __int64 a3)
{
  __int64 v3; // r12
  size_t v6; // r14
  char *v7; // rbp
  __int64 v8; // rbx
  size_t v9; // rdi
  size_t v10; // rdi
  const void *v11; // rsi
  char *v12; // rax
  char *v13; // rbx
  const void **v14; // rax
  size_t v15; // rbp
  _QWORD *v16; // rax
  void *v17; // rcx
  unsigned __int64 v18; // rax
  size_t v19; // r14
  char *v20; // r12
  const void *v21; // rdi
  size_t v22; // rdi
  size_t v23; // rdi
  const void **v24; // rax
  char *i; // rsi
  char *v26; // rax
  char *v27; // rbx
  const void **v28; // rax
  _QWORD *v29; // rax
  void *v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32[3]; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v33; // [rsp+40h] [rbp-38h]

  v3 = a3;
  v6 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) < 0x10ui64 )
    v7 = a2;
  else
    v7 = *(char **)a2;
  if ( v6 )
  {
    v9 = (size_t)a1[2];
    if ( v9 && v6 <= v9 )
    {
      v10 = 1 - v6 + v9;
      if ( (unsigned __int64)a1[3] < 0x10 )
        v11 = a1;
      else
        v11 = *a1;
      while ( 1 )
      {
        if ( !v10 )
          goto LABEL_19;
        v12 = (char *)memchr(v11, *v7, v10);
        v13 = v12;
        if ( !v12 )
          goto LABEL_19;
        if ( !memcmp(v12, v7, v6) )
          break;
        v10 += (_BYTE *)v11 - v13 - 1;
        v11 = v13 + 1;
      }
      if ( (unsigned __int64)a1[3] < 0x10 )
        v14 = a1;
      else
        v14 = (const void **)*a1;
      v8 = v13 - (char *)v14;
    }
    else
    {
LABEL_19:
      v8 = -1i64;
    }
    v15 = 0i64;
    goto LABEL_21;
  }
  v8 = 0i64;
  do
  {
    v16 = sub_1800090B0((__int64)a1, v32);
    sub_1800131B0(v3, v16);
    if ( v33 >= 0x10 )
    {
      v17 = (void *)v32[0];
      if ( v33 + 1 >= 0x1000 )
      {
        if ( (v32[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v18 = *(_QWORD *)(v32[0] - 8);
        if ( v18 >= v32[0] )
          invalid_parameter_noinfo_noreturn();
        if ( v32[0] - v18 < 8 )
          invalid_parameter_noinfo_noreturn();
        if ( v32[0] - v18 > 0x27 )
          invalid_parameter_noinfo_noreturn();
        v17 = *(void **)(v32[0] - 8);
      }
      j_free(v17);
    }
    v19 = *((_QWORD *)a2 + 2);
    v15 = v19 + v8;
    if ( *((_QWORD *)a2 + 3) < 0x10ui64 )
      v20 = a2;
    else
      v20 = *(char **)a2;
    if ( v19 || v15 > (unsigned __int64)a1[2] )
    {
      v21 = a1[2];
      if ( v15 < (unsigned __int64)v21 )
      {
        v22 = (size_t)v21 - v15;
        if ( v19 <= v22 )
        {
          v23 = 1 - v19 + v22;
          if ( (unsigned __int64)a1[3] < 0x10 )
            v24 = a1;
          else
            v24 = (const void **)*a1;
          for ( i = (char *)v24 + v15; v23; i = v27 + 1 )
          {
            v26 = (char *)memchr(i, *v20, v23);
            v27 = v26;
            if ( !v26 )
              break;
            if ( !v19 || !memcmp(v26, v20, v19) )
            {
              if ( (unsigned __int64)a1[3] < 0x10 )
                v28 = a1;
              else
                v28 = (const void **)*a1;
              v8 = v27 - (char *)v28;
              goto LABEL_51;
            }
            v23 += i - v27 - 1;
          }
        }
      }
      v8 = -1i64;
    }
LABEL_51:
    v3 = a3;
LABEL_21:
    ;
  }
  while ( v8 != -1 );
  if ( (const void *)v15 != a1[2] )
  {
    v29 = sub_1800090B0((__int64)a1, v32);
    sub_1800131B0(v3, v29);
    if ( v33 >= 0x10 )
    {
      v30 = (void *)v32[0];
      if ( v33 + 1 >= 0x1000 )
      {
        if ( (v32[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v31 = *(_QWORD *)(v32[0] - 8);
        if ( v31 >= v32[0] )
          invalid_parameter_noinfo_noreturn();
        if ( v32[0] - v31 < 8 )
          invalid_parameter_noinfo_noreturn();
        if ( v32[0] - v31 > 0x27 )
          invalid_parameter_noinfo_noreturn();
        v30 = *(void **)(v32[0] - 8);
      }
      j_free(v30);
    }
  }
}


==================================================
// 函数名：sub_18000FFA0 | 地址：0x18000FFA0-0x18001097D
char __fastcall sub_18000FFA0(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  char *v6; // rax
  const WCHAR *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  bool v10; // bl
  void *v11; // rcx
  void *v12; // rax
  _QWORD *v13; // rcx
  __int64 *v14; // rax
  _QWORD *v15; // rax
  void *v16; // rcx
  void *v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rcx
  void *v20; // rcx
  void *v21; // rax
  void *v22; // rcx
  void *v23; // rax
  void **v24; // rdx
  char *v25; // rdi
  unsigned __int64 v26; // r14
  void **v27; // rcx
  char *v28; // rbx
  unsigned __int64 v29; // rsi
  size_t v30; // r15
  size_t v31; // r8
  size_t v32; // r12
  char *v33; // rax
  unsigned __int64 v34; // rdi
  void *v35; // rcx
  void *v36; // rax
  char *v37; // rax
  unsigned __int64 v38; // rbx
  char *v40; // rax
  unsigned __int64 v41; // rdi
  void *v42; // rcx
  void *v43; // rax
  char *v44; // rax
  unsigned __int64 v45; // rbx
  void *v46[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v47; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v48; // [rsp+58h] [rbp-A8h]
  void *v49[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v50; // [rsp+70h] [rbp-90h]
  __int64 v51; // [rsp+78h] [rbp-88h]
  _QWORD *v52; // [rsp+80h] [rbp-80h]
  _QWORD *v53; // [rsp+88h] [rbp-78h]
  void *v54[5]; // [rsp+90h] [rbp-70h] BYREF
  void *v55[7]; // [rsp+B8h] [rbp-48h] BYREF
  void *Buf1[2]; // [rsp+F0h] [rbp-10h] BYREF
  size_t Size; // [rsp+100h] [rbp+0h]
  unsigned __int64 v58; // [rsp+108h] [rbp+8h]
  void *v59[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v60; // [rsp+120h] [rbp+20h]
  unsigned __int64 v61; // [rsp+128h] [rbp+28h]
  void *v62[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v63; // [rsp+140h] [rbp+40h]
  unsigned __int64 v64; // [rsp+148h] [rbp+48h]
  void *v65[2]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v66; // [rsp+160h] [rbp+60h]
  unsigned __int64 v67; // [rsp+168h] [rbp+68h]
  void *Buf2[2]; // [rsp+170h] [rbp+70h] BYREF
  size_t v69; // [rsp+180h] [rbp+80h]
  unsigned __int64 v70; // [rsp+188h] [rbp+88h]
  void *v71[2]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v72; // [rsp+1A0h] [rbp+A0h]
  unsigned __int64 v73; // [rsp+1A8h] [rbp+A8h]
  void *v74[3]; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int64 v75; // [rsp+1C8h] [rbp+C8h]
  char *v76[3]; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned __int64 v77; // [rsp+1E8h] [rbp+E8h]
  char *v78[3]; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned __int64 v79; // [rsp+208h] [rbp+108h]

  v54[4] = (void *)-2i64;
  v53 = a3;
  v52 = a2;
  v55[4] = a1;
  v55[5] = a2;
  v55[6] = a3;
  sub_18000E7A0(v76);
  v61 = 7i64;
  v60 = 0i64;
  LOWORD(v59[0]) = 0;
  v58 = 15i64;
  Size = 0i64;
  LOBYTE(Buf1[0]) = 0;
  v67 = 15i64;
  v66 = 0i64;
  LOBYTE(v65[0]) = 0;
  sub_18000A4A0(v65, (void **)a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v64 = 15i64;
  v63 = 0i64;
  LOBYTE(v62[0]) = 0;
  sub_18000A370(v62, "Key", (_BYTE *)3);
  v6 = (char *)sub_18000F2F0(v49, (__int64 *)v62, v65);
  v7 = (const WCHAR *)sub_18000F5D0(v46, v6);
  v10 = (unsigned __int8)sub_18000DE30(v8, (const WCHAR *)v78, v7, v59) == 0;
  if ( v48 >= 8 )
    sub_18000E2D0(v9, (char *)v46[0], v48 + 1);
  if ( v10 )
  {
    if ( v58 >= 0x10 )
    {
      v11 = Buf1[0];
      if ( v58 + 1 >= 0x1000 )
      {
        if ( ((__int64)Buf1[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v12 = (void *)*((_QWORD *)Buf1[0] - 1);
        if ( v12 >= Buf1[0] )
          invalid_parameter_noinfo_noreturn();
        if ( (void *)(Buf1[0] - v12) < (void *)8 )
          invalid_parameter_noinfo_noreturn();
        if ( (void *)(Buf1[0] - v12) > (void *)0x27 )
          invalid_parameter_noinfo_noreturn();
        v11 = (void *)*((_QWORD *)Buf1[0] - 1);
      }
      j_free(v11);
    }
    v58 = 15i64;
    Size = 0i64;
    LOBYTE(Buf1[0]) = 0;
    if ( v61 >= 8 )
      sub_18000E2D0(v9, (char *)v59[0], v61 + 1);
    v61 = 7i64;
    v60 = 0i64;
    LOWORD(v59[0]) = 0;
    if ( v79 >= 8 )
      sub_18000E2D0(v9, v78[0], v79 + 1);
    v79 = 7i64;
    v78[2] = 0i64;
    LOWORD(v78[0]) = 0;
    if ( v77 >= 8 )
      sub_18000E2D0(v9, v76[0], v77 + 1);
    v77 = 7i64;
    v76[2] = 0i64;
    LOWORD(v76[0]) = 0;
    sub_1800090F0(a1);
    sub_1800090F0(a2);
    v13 = a3;
LABEL_150:
    sub_1800090F0(v13);
    return 0;
  }
  v64 = 15i64;
  v63 = 0i64;
  LOBYTE(v62[0]) = 0;
  sub_18000A4A0(v62, (void **)a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v67 = 7i64;
  v66 = 0i64;
  LOWORD(v65[0]) = 0;
  sub_18000E3B0(v65, v59, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v14 = sub_18000F6E0(v49, (__int64)v65);
  v15 = sub_18000F2F0(v46, v14, v62);
  sub_180009180((__int64)Buf1, (__int64)v15);
  if ( v48 >= 0x10 )
  {
    v16 = v46[0];
    if ( v48 + 1 >= 0x1000 )
    {
      if ( ((__int64)v46[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v17 = (void *)*((_QWORD *)v46[0] - 1);
      if ( v17 >= v46[0] )
        invalid_parameter_noinfo_noreturn();
      if ( (void *)(v46[0] - v17) < (void *)8 )
        invalid_parameter_noinfo_noreturn();
      if ( (void *)(v46[0] - v17) > (void *)0x27 )
        invalid_parameter_noinfo_noreturn();
      v16 = (void *)*((_QWORD *)v46[0] - 1);
    }
    j_free(v16);
  }
  if ( !qword_180025440 )
  {
    v75 = 15i64;
    v74[2] = 0i64;
    LOBYTE(v74[0]) = 0;
    sub_18000A370(v74, (char *)Src, 0i64);
    sub_180014980(v65);
    v51 = 15i64;
    v50 = 0i64;
    LOBYTE(v49[0]) = 0;
    sub_18000A4A0(v49, (void **)a2, 0i64, 0xFFFFFFFFFFFFFFFFui64);
    v54[3] = (void *)7;
    v54[2] = 0i64;
    LOWORD(v54[0]) = 0;
    sub_18000E3B0(v54, v65, 0i64, 0xFFFFFFFFFFFFFFFFui64);
    v18 = sub_18000F6E0(v55, (__int64)v54);
    sub_18000F2F0(v62, v18, v49);
    v48 = 15i64;
    v47 = 0i64;
    LOBYTE(v46[0]) = 0;
    sub_18000A4A0(v46, v62, 0i64, 0xFFFFFFFFFFFFFFFFui64);
    sub_18000D7A0(v46, (__int64)v74);
    sub_18000A4A0((void **)&qword_180025430, v74, 0i64, 0xFFFFFFFFFFFFFFFFui64);
    if ( v64 >= 0x10 )
    {
      v20 = v62[0];
      if ( v64 + 1 >= 0x1000 )
      {
        if ( ((__int64)v62[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v21 = (void *)*((_QWORD *)v62[0] - 1);
        if ( v21 >= v62[0] )
          invalid_parameter_noinfo_noreturn();
        if ( (void *)(v62[0] - v21) < (void *)8 )
          invalid_parameter_noinfo_noreturn();
        if ( (void *)(v62[0] - v21) > (void *)0x27 )
          invalid_parameter_noinfo_noreturn();
        v20 = (void *)*((_QWORD *)v62[0] - 1);
      }
      j_free(v20);
    }
    v64 = 15i64;
    v63 = 0i64;
    LOBYTE(v62[0]) = 0;
    if ( v67 >= 8 )
      sub_18000E2D0(v19, (char *)v65[0], v67 + 1);
    v67 = 7i64;
    v66 = 0i64;
    LOWORD(v65[0]) = 0;
    if ( v75 >= 0x10 )
    {
      v22 = v74[0];
      if ( v75 + 1 >= 0x1000 )
      {
        if ( ((__int64)v74[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v23 = (void *)*((_QWORD *)v74[0] - 1);
        if ( v23 >= v74[0] )
          invalid_parameter_noinfo_noreturn();
        if ( (void *)(v74[0] - v23) < (void *)8 )
          invalid_parameter_noinfo_noreturn();
        if ( (void *)(v74[0] - v23) > (void *)0x27 )
          invalid_parameter_noinfo_noreturn();
        v22 = (void *)*((_QWORD *)v74[0] - 1);
      }
      j_free(v22);
    }
  }
  v48 = 15i64;
  v47 = 0i64;
  LOBYTE(v46[0]) = 0;
  sub_18000A4A0(v46, (void **)a3, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v51 = 15i64;
  v50 = 0i64;
  LOBYTE(v49[0]) = 0;
  sub_18000A4A0(v49, (void **)&qword_180025430, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  sub_18000F2F0(v71, (__int64 *)v49, v46);
  v70 = 15i64;
  v69 = 0i64;
  LOBYTE(Buf2[0]) = 0;
  v48 = 15i64;
  v47 = 0i64;
  LOBYTE(v46[0]) = 0;
  sub_18000A4A0(v46, v71, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  sub_18000D7A0(v46, (__int64)Buf2);
  v24 = Buf2;
  v25 = (char *)Buf2[0];
  v26 = v70;
  if ( v70 >= 0x10 )
    v24 = (void **)Buf2[0];
  v27 = Buf1;
  v28 = (char *)Buf1[0];
  v29 = v58;
  if ( v58 >= 0x10 )
    v27 = (void **)Buf1[0];
  v30 = v69;
  v31 = v69;
  v32 = Size;
  if ( Size < v69 )
    v31 = Size;
  if ( v31 && memcmp(v27, v24, v31) || v32 < v30 || v32 > v30 )
  {
    if ( v26 >= 0x10 )
    {
      if ( v26 + 1 >= 0x1000 )
      {
        if ( ((__int64)Buf2[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v40 = (char *)*((_QWORD *)v25 - 1);
        if ( v40 >= v25 )
          invalid_parameter_noinfo_noreturn();
        v41 = v25 - v40;
        if ( v41 < 8 )
          invalid_parameter_noinfo_noreturn();
        if ( v41 > 0x27 )
          invalid_parameter_noinfo_noreturn();
        v25 = v40;
      }
      j_free(v25);
      v29 = v58;
      v28 = (char *)Buf1[0];
    }
    v70 = 15i64;
    v69 = 0i64;
    LOBYTE(Buf2[0]) = 0;
    if ( v73 >= 0x10 )
    {
      v42 = v71[0];
      if ( v73 + 1 >= 0x1000 )
      {
        if ( ((__int64)v71[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v43 = (void *)*((_QWORD *)v71[0] - 1);
        if ( v43 >= v71[0] )
          invalid_parameter_noinfo_noreturn();
        if ( (void *)(v71[0] - v43) < (void *)8 )
          invalid_parameter_noinfo_noreturn();
        if ( (void *)(v71[0] - v43) > (void *)0x27 )
          invalid_parameter_noinfo_noreturn();
        v42 = (void *)*((_QWORD *)v71[0] - 1);
      }
      j_free(v42);
      v29 = v58;
      v28 = (char *)Buf1[0];
    }
    v73 = 15i64;
    v72 = 0i64;
    LOBYTE(v71[0]) = 0;
    if ( v29 >= 0x10 )
    {
      if ( v29 + 1 >= 0x1000 )
      {
        if ( ((__int64)Buf1[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v44 = (char *)*((_QWORD *)v28 - 1);
        if ( v44 >= v28 )
          invalid_parameter_noinfo_noreturn();
        v45 = v28 - v44;
        if ( v45 < 8 )
          invalid_parameter_noinfo_noreturn();
        if ( v45 > 0x27 )
          invalid_parameter_noinfo_noreturn();
        v28 = v44;
      }
      j_free(v28);
    }
    v58 = 15i64;
    Size = 0i64;
    LOBYTE(Buf1[0]) = 0;
    if ( v61 >= 8 )
      sub_18000E2D0((__int64)v27, (char *)v59[0], v61 + 1);
    v61 = 7i64;
    v60 = 0i64;
    LOWORD(v59[0]) = 0;
    sub_18000E980((__int64)v76);
    sub_1800090F0(a1);
    sub_1800090F0(v52);
    v13 = v53;
    goto LABEL_150;
  }
  if ( v26 >= 0x10 )
  {
    if ( v26 + 1 >= 0x1000 )
    {
      if ( ((__int64)Buf2[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v33 = (char *)*((_QWORD *)v25 - 1);
      if ( v33 >= v25 )
        invalid_parameter_noinfo_noreturn();
      v34 = v25 - v33;
      if ( v34 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v34 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v25 = v33;
    }
    j_free(v25);
    v29 = v58;
    v28 = (char *)Buf1[0];
  }
  v70 = 15i64;
  v69 = 0i64;
  LOBYTE(Buf2[0]) = 0;
  if ( v73 >= 0x10 )
  {
    v35 = v71[0];
    if ( v73 + 1 >= 0x1000 )
    {
      if ( ((__int64)v71[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v36 = (void *)*((_QWORD *)v71[0] - 1);
      if ( v36 >= v71[0] )
        invalid_parameter_noinfo_noreturn();
      if ( (void *)(v71[0] - v36) < (void *)8 )
        invalid_parameter_noinfo_noreturn();
      if ( (void *)(v71[0] - v36) > (void *)0x27 )
        invalid_parameter_noinfo_noreturn();
      v35 = (void *)*((_QWORD *)v71[0] - 1);
    }
    j_free(v35);
    v29 = v58;
    v28 = (char *)Buf1[0];
  }
  v73 = 15i64;
  v72 = 0i64;
  LOBYTE(v71[0]) = 0;
  if ( v29 >= 0x10 )
  {
    if ( v29 + 1 >= 0x1000 )
    {
      if ( ((__int64)Buf1[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v37 = (char *)*((_QWORD *)v28 - 1);
      if ( v37 >= v28 )
        invalid_parameter_noinfo_noreturn();
      v38 = v28 - v37;
      if ( v38 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v38 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v28 = v37;
    }
    j_free(v28);
  }
  v58 = 15i64;
  Size = 0i64;
  LOBYTE(Buf1[0]) = 0;
  if ( v61 >= 8 )
    sub_18000E2D0((__int64)v27, (char *)v59[0], v61 + 1);
  v61 = 7i64;
  v60 = 0i64;
  LOWORD(v59[0]) = 0;
  sub_18000E980((__int64)v76);
  sub_1800090F0(a1);
  sub_1800090F0(v52);
  sub_1800090F0(v53);
  return 1;
}


==================================================
// 函数名：sub_180010980 | 地址：0x180010980-0x18001139F
char __fastcall sub_180010980(void **a1)
{
  char *v2; // rax
  const WCHAR *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  bool v6; // bl
  char *v7; // rax
  const WCHAR *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  bool v11; // bl
  unsigned __int64 v12; // r8
  char *v13; // rax
  const WCHAR *v14; // rax
  __int64 v15; // rcx
  bool v16; // bl
  __int64 *v17; // rax
  _QWORD *v18; // rax
  int v19; // ebx
  __time64_t v20; // rax
  __int64 *v21; // rax
  char *v22; // rax
  char *v23; // rbx
  char *v24; // rax
  const WCHAR *v25; // rax
  bool v26; // bl
  __int64 *v28; // rax
  char *v29; // rax
  __time64_t v30; // rbx
  __int64 *v31; // rax
  char *v32; // rax
  __time64_t v33; // r14
  __int64 *v34; // rax
  char *v35; // rax
  __time64_t v36; // rsi
  __time64_t v37; // rax
  __time64_t v38; // rdi
  __int64 *v39; // rax
  char *v40; // rax
  char *v41; // rbx
  char *v42; // rax
  const WCHAR *v43; // rax
  bool v44; // bl
  void **v45; // [rsp+38h] [rbp-D0h] BYREF
  void *v46[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v47; // [rsp+50h] [rbp-B8h]
  __int64 v48; // [rsp+58h] [rbp-B0h]
  void *v49[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v50; // [rsp+70h] [rbp-98h]
  unsigned __int64 v51; // [rsp+78h] [rbp-90h]
  void **v52; // [rsp+80h] [rbp-88h]
  void **v53; // [rsp+88h] [rbp-80h]
  void *v54[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-68h]
  __int64 v56; // [rsp+A8h] [rbp-60h]
  void **v57; // [rsp+B0h] [rbp-58h]
  char *v58[3]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v59; // [rsp+D0h] [rbp-38h]
  _QWORD v60[4]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v61[5]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v62[4]; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v63[5]; // [rsp+140h] [rbp+38h] BYREF
  void *v64[2]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v65; // [rsp+178h] [rbp+70h]
  unsigned __int64 v66; // [rsp+180h] [rbp+78h]
  void *v67[2]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v68; // [rsp+198h] [rbp+90h]
  unsigned __int64 v69; // [rsp+1A0h] [rbp+98h]
  void *v70[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v71; // [rsp+1B8h] [rbp+B0h]
  unsigned __int64 v72; // [rsp+1C0h] [rbp+B8h]
  char *v73[3]; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned __int64 v74; // [rsp+1E0h] [rbp+D8h]
  char *v75[3]; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned __int64 v76; // [rsp+200h] [rbp+F8h]

  v61[4] = -2i64;
  v63[4] = a1;
  sub_18000E7A0(v73);
  v72 = 7i64;
  v71 = 0i64;
  LOWORD(v70[0]) = 0;
  v69 = 7i64;
  v68 = 0i64;
  LOWORD(v67[0]) = 0;
  v66 = 7i64;
  v65 = 0i64;
  LOWORD(v64[0]) = 0;
  v53 = v54;
  v56 = 15i64;
  v55 = 0i64;
  LOBYTE(v54[0]) = 0;
  sub_18000A4A0(v54, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v48 = 15i64;
  v47 = 0i64;
  LOBYTE(v46[0]) = 0;
  sub_18000A370(v46, "StartTime", (_BYTE *)9);
  v2 = (char *)sub_18000F2F0(v58, (__int64 *)v46, v54);
  v3 = (const WCHAR *)sub_18000F5D0(v49, v2);
  v6 = (unsigned __int8)sub_18000DE30(v4, (const WCHAR *)v75, v3, v70) == 0;
  if ( v51 >= 8 )
    sub_18000E2D0(v5, (char *)v49[0], v51 + 1);
  if ( v6 )
  {
    if ( v66 >= 8 )
      sub_18000E2D0(v5, (char *)v64[0], v66 + 1);
    v66 = 7i64;
    v65 = 0i64;
    LOWORD(v64[0]) = 0;
    if ( v69 >= 8 )
      sub_18000E2D0(v5, (char *)v67[0], v69 + 1);
    v69 = 7i64;
    v68 = 0i64;
    LOWORD(v67[0]) = 0;
    if ( v72 >= 8 )
      sub_18000E2D0(v5, (char *)v70[0], v72 + 1);
    v72 = 7i64;
    v71 = 0i64;
    LOWORD(v70[0]) = 0;
    if ( v76 >= 8 )
      sub_18000E2D0(v5, v75[0], v76 + 1);
    v76 = 7i64;
    v75[2] = 0i64;
    LOWORD(v75[0]) = 0;
    if ( v74 >= 8 )
      sub_18000E2D0(v5, v73[0], v74 + 1);
    v74 = 7i64;
    v73[2] = 0i64;
    LOWORD(v73[0]) = 0;
    goto LABEL_53;
  }
  v52 = v46;
  v48 = 15i64;
  v47 = 0i64;
  LOBYTE(v46[0]) = 0;
  sub_18000A4A0(v46, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v56 = 15i64;
  v55 = 0i64;
  LOBYTE(v54[0]) = 0;
  sub_18000A370(v54, "EndTime", (_BYTE *)7);
  v7 = (char *)sub_18000F2F0(v58, (__int64 *)v54, v46);
  v8 = (const WCHAR *)sub_18000F5D0(v49, v7);
  v11 = (unsigned __int8)sub_18000DE30(v9, (const WCHAR *)v75, v8, v67) == 0;
  if ( v51 >= 8 )
    sub_18000E2D0(v10, (char *)v49[0], v51 + 1);
  if ( v11 )
    goto LABEL_18;
  v52 = v46;
  v48 = 15i64;
  v47 = 0i64;
  LOBYTE(v46[0]) = 0;
  sub_18000A4A0(v46, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v56 = 15i64;
  v55 = 0i64;
  LOBYTE(v54[0]) = 0;
  sub_18000A370(v54, "LastTime", (_BYTE *)8);
  v13 = (char *)sub_18000F2F0(v58, (__int64 *)v54, v46);
  v14 = (const WCHAR *)sub_18000F5D0(v49, v13);
  v16 = (unsigned __int8)sub_18000DE30(v15, (const WCHAR *)v75, v14, v64) == 0;
  if ( v51 >= 8 )
    sub_18000E2D0(v10, (char *)v49[0], v51 + 1);
  if ( v16 )
  {
LABEL_18:
    v12 = v66;
LABEL_19:
    if ( v12 >= 8 )
      sub_18000E2D0(v10, (char *)v64[0], v12 + 1);
    LOWORD(v64[0]) = 0;
    v65 = 0i64;
    v66 = 7i64;
    if ( v69 >= 8 )
      sub_18000E2D0(v10, (char *)v67[0], v69 + 1);
    v69 = 7i64;
    v68 = 0i64;
    LOWORD(v67[0]) = 0;
    if ( v72 >= 8 )
      sub_18000E2D0(v10, (char *)v70[0], v72 + 1);
    v72 = 7i64;
    v71 = 0i64;
    LOWORD(v70[0]) = 0;
    goto LABEL_52;
  }
  v52 = v54;
  v56 = 15i64;
  v55 = 0i64;
  LOBYTE(v54[0]) = 0;
  sub_18000A4A0(v54, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v48 = 7i64;
  v47 = 0i64;
  LOWORD(v46[0]) = 0;
  sub_18000E3B0(v46, v67, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v17 = sub_18000F6E0(v58, (__int64)v46);
  v18 = sub_18000F2F0(v49, v17, v54);
  v19 = sub_180013330(v18, "PERMANENTAUTHORIZATION");
  sub_1800090F0(v49);
  v48 = 15i64;
  v47 = 0i64;
  LOBYTE(v46[0]) = 0;
  if ( !v19 )
  {
    v52 = (void **)v60;
    v53 = v46;
    v45 = v54;
    sub_18000A4A0(v46, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
    v20 = time64(0i64);
    v21 = sub_18000F9C0(v62, v20);
    v22 = (char *)sub_18000F2F0(v63, v21, v46);
    v23 = (char *)sub_18000F5D0(v60, v22);
    v56 = 15i64;
    v55 = 0i64;
    LOBYTE(v54[0]) = 0;
    sub_18000A4A0(v54, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
    v51 = 15i64;
    v50 = 0i64;
    LOBYTE(v49[0]) = 0;
    sub_18000A370(v49, "LastTime", (_BYTE *)8);
    v24 = (char *)sub_18000F2F0(v61, (__int64 *)v49, v54);
    v25 = (const WCHAR *)sub_18000F5D0(v58, v24);
    v26 = !sub_18000EA20((__int64)v73, v25, v23);
    if ( v59 >= 8 )
      sub_18000E2D0(v10, v58[0], v59 + 1);
    v12 = v66;
    if ( !v26 )
    {
      if ( v66 >= 8 )
        sub_18000E2D0(v10, (char *)v64[0], v66 + 1);
      v66 = 7i64;
      v65 = 0i64;
      LOWORD(v64[0]) = 0;
      if ( v69 >= 8 )
        sub_18000E2D0(v10, (char *)v67[0], v69 + 1);
      v69 = 7i64;
      v68 = 0i64;
      LOWORD(v67[0]) = 0;
      if ( v72 >= 8 )
        sub_18000E2D0(v10, (char *)v70[0], v72 + 1);
      v72 = 7i64;
      v71 = 0i64;
      LOWORD(v70[0]) = 0;
LABEL_40:
      sub_18000E980((__int64)v73);
      sub_1800090F0(a1);
      return 1;
    }
    goto LABEL_19;
  }
  v57 = v46;
  sub_18000A4A0(v46, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v51 = 7i64;
  v50 = 0i64;
  LOWORD(v49[0]) = 0;
  sub_18000E3B0(v49, v70, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v28 = sub_18000F6E0(v61, (__int64)v49);
  v29 = (char *)sub_18000F2F0(v60, v28, v46);
  v30 = *sub_18000F8E0((__time64_t *)&v45, v29);
  v57 = v46;
  v48 = 15i64;
  v47 = 0i64;
  LOBYTE(v46[0]) = 0;
  sub_18000A4A0(v46, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v51 = 7i64;
  v50 = 0i64;
  LOWORD(v49[0]) = 0;
  sub_18000E3B0(v49, v67, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v31 = sub_18000F6E0(v61, (__int64)v49);
  v32 = (char *)sub_18000F2F0(v60, v31, v46);
  v33 = *sub_18000F8E0((__time64_t *)&v45, v32);
  v57 = v46;
  v48 = 15i64;
  v47 = 0i64;
  LOBYTE(v46[0]) = 0;
  sub_18000A4A0(v46, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v51 = 7i64;
  v50 = 0i64;
  LOWORD(v49[0]) = 0;
  sub_18000E3B0(v49, v64, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v34 = sub_18000F6E0(v61, (__int64)v49);
  v35 = (char *)sub_18000F2F0(v60, v34, v46);
  v36 = *sub_18000F8E0((__time64_t *)&v45, v35);
  v37 = time64(0i64);
  v38 = v37;
  if ( v30 <= v36 && v36 <= v33 && v37 > v36 && v37 < v33 )
  {
    v57 = (void **)v63;
    v45 = v49;
    v52 = v46;
    v51 = 15i64;
    v50 = 0i64;
    LOBYTE(v49[0]) = 0;
    sub_18000A4A0(v49, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
    v39 = sub_18000F9C0(v61, v38);
    v40 = (char *)sub_18000F2F0(v60, v39, v49);
    v41 = (char *)sub_18000F5D0(v63, v40);
    v48 = 15i64;
    v47 = 0i64;
    LOBYTE(v46[0]) = 0;
    sub_18000A4A0(v46, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
    v56 = 15i64;
    v55 = 0i64;
    LOBYTE(v54[0]) = 0;
    sub_18000A370(v54, "LastTime", (_BYTE *)8);
    v42 = (char *)sub_18000F2F0(v62, (__int64 *)v54, v46);
    v43 = (const WCHAR *)sub_18000F5D0(v58, v42);
    v44 = !sub_18000EA20((__int64)v73, v43, v41);
    if ( v59 >= 8 )
      sub_18000E2D0(v10, v58[0], v59 + 1);
    v12 = v66;
    if ( !v44 )
    {
      if ( v66 >= 8 )
        sub_18000E2D0(v10, (char *)v64[0], v66 + 1);
      v66 = 7i64;
      v65 = 0i64;
      LOWORD(v64[0]) = 0;
      sub_18000E130((__int64 *)v67);
      sub_18000E130((__int64 *)v70);
      goto LABEL_40;
    }
    goto LABEL_19;
  }
  sub_18000E130((__int64 *)v64);
  sub_18000E130((__int64 *)v67);
  sub_18000E130((__int64 *)v70);
LABEL_52:
  sub_18000E980((__int64)v73);
LABEL_53:
  sub_1800090F0(a1);
  return 0;
}


==================================================
// 函数名：sub_1800113A0 | 地址：0x1800113A0-0x180011BA7
char __fastcall sub_1800113A0(void **a1)
{
  char *v2; // rax
  const WCHAR *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  bool v6; // bl
  char *v7; // rax
  const WCHAR *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  bool v11; // bl
  __int64 *v12; // rax
  char *v13; // rax
  const wchar_t *v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // esi
  __int64 *v17; // rax
  _QWORD *v18; // rax
  int v19; // ebx
  void *v20; // rdx
  void *v21; // rax
  __int64 *v22; // rax
  char *v23; // rax
  char *v24; // rbx
  char *v25; // rax
  const WCHAR *v26; // rax
  bool v27; // bl
  unsigned __int64 v28; // r8
  __int64 *v30; // rax
  char *v31; // rax
  const wchar_t *v32; // rax
  unsigned int v33; // ebx
  __int64 *v34; // rax
  char *v35; // rax
  char *v36; // rbx
  char *v37; // rax
  const WCHAR *v38; // rax
  void *v39[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+48h] [rbp-C0h]
  __int64 v41; // [rsp+50h] [rbp-B8h]
  void **v42; // [rsp+58h] [rbp-B0h]
  void **v43; // [rsp+60h] [rbp-A8h]
  void *v44[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+78h] [rbp-90h]
  __int64 v46; // [rsp+80h] [rbp-88h]
  void *Block[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v48; // [rsp+98h] [rbp-70h]
  unsigned __int64 v49; // [rsp+A0h] [rbp-68h]
  void **v50; // [rsp+A8h] [rbp-60h]
  void **v51; // [rsp+B0h] [rbp-58h]
  char *v52[3]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v53; // [rsp+D0h] [rbp-38h]
  _QWORD v54[4]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v55[4]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v56[5]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v57[5]; // [rsp+140h] [rbp+38h] BYREF
  void *v58[2]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v59; // [rsp+178h] [rbp+70h]
  unsigned __int64 v60; // [rsp+180h] [rbp+78h]
  void *v61[2]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v62; // [rsp+198h] [rbp+90h]
  unsigned __int64 v63; // [rsp+1A0h] [rbp+98h]
  char *v64[3]; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned __int64 v65; // [rsp+1C0h] [rbp+B8h]
  char *v66[3]; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned __int64 v67; // [rsp+1E0h] [rbp+D8h]

  v56[4] = -2i64;
  v57[4] = a1;
  sub_18000E7A0(v64);
  v60 = 7i64;
  v59 = 0i64;
  LOWORD(v58[0]) = 0;
  v63 = 7i64;
  v62 = 0i64;
  LOWORD(v61[0]) = 0;
  v42 = v44;
  v46 = 15i64;
  v45 = 0i64;
  LOBYTE(v44[0]) = 0;
  sub_18000A4A0(v44, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v41 = 15i64;
  v40 = 0i64;
  LOBYTE(v39[0]) = 0;
  sub_18000A370(v39, "TotalAcount", (_BYTE *)0xB);
  v2 = (char *)sub_18000F2F0(v52, (__int64 *)v39, v44);
  v3 = (const WCHAR *)sub_18000F5D0(Block, v2);
  v6 = (unsigned __int8)sub_18000DE30(v4, (const WCHAR *)v66, v3, v58) == 0;
  if ( v49 >= 8 )
    sub_18000E2D0(v5, (char *)Block[0], v49 + 1);
  if ( v6 )
  {
    if ( v63 >= 8 )
      sub_18000E2D0(v5, (char *)v61[0], v63 + 1);
    v63 = 7i64;
    v62 = 0i64;
    LOWORD(v61[0]) = 0;
    if ( v60 >= 8 )
      sub_18000E2D0(v5, (char *)v58[0], v60 + 1);
    v60 = 7i64;
    v59 = 0i64;
    LOWORD(v58[0]) = 0;
    if ( v67 >= 8 )
      sub_18000E2D0(v5, v66[0], v67 + 1);
    v67 = 7i64;
    v66[2] = 0i64;
    LOWORD(v66[0]) = 0;
    if ( v65 >= 8 )
      sub_18000E2D0(v5, v64[0], v65 + 1);
    v65 = 7i64;
    v64[2] = 0i64;
    LOWORD(v64[0]) = 0;
LABEL_54:
    sub_1800090F0(a1);
    return 0;
  }
  v43 = v39;
  v41 = 15i64;
  v40 = 0i64;
  LOBYTE(v39[0]) = 0;
  sub_18000A4A0(v39, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v46 = 15i64;
  v45 = 0i64;
  LOBYTE(v44[0]) = 0;
  sub_18000A370(v44, "UsedAcount", (_BYTE *)0xA);
  v7 = (char *)sub_18000F2F0(v52, (__int64 *)v44, v39);
  v8 = (const WCHAR *)sub_18000F5D0(Block, v7);
  v11 = (unsigned __int8)sub_18000DE30(v9, (const WCHAR *)v66, v8, v61) == 0;
  if ( v49 >= 8 )
    sub_18000E2D0(v10, (char *)Block[0], v49 + 1);
  if ( v11 )
    goto LABEL_48;
  v43 = v44;
  v46 = 15i64;
  v45 = 0i64;
  LOBYTE(v44[0]) = 0;
  sub_18000A4A0(v44, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v41 = 7i64;
  v40 = 0i64;
  LOWORD(v39[0]) = 0;
  sub_18000E3B0(v39, v61, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v12 = sub_18000F6E0(v52, (__int64)v39);
  v13 = (char *)sub_18000F2F0(v54, v12, v44);
  v14 = (const wchar_t *)sub_18000F5D0(Block, v13);
  if ( *((_QWORD *)v14 + 3) >= 8ui64 )
    v14 = *(const wchar_t **)v14;
  v16 = wtoi(v14);
  if ( v49 >= 8 )
    sub_18000E2D0(v15, (char *)Block[0], v49 + 1);
  v43 = v44;
  v46 = 15i64;
  v45 = 0i64;
  LOBYTE(v44[0]) = 0;
  sub_18000A4A0(v44, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v41 = 7i64;
  v40 = 0i64;
  LOWORD(v39[0]) = 0;
  sub_18000E3B0(v39, v58, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v17 = sub_18000F6E0(v54, (__int64)v39);
  v18 = sub_18000F2F0(Block, v17, v44);
  v19 = sub_180013330(v18, "UNLIMITNUMBER");
  if ( v49 >= 0x10 )
  {
    v20 = Block[0];
    if ( v49 + 1 >= 0x1000 )
    {
      if ( ((__int64)Block[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v21 = (void *)*((_QWORD *)Block[0] - 1);
      if ( v21 >= Block[0] )
        invalid_parameter_noinfo_noreturn();
      if ( (void *)(Block[0] - v21) < (void *)8 )
        invalid_parameter_noinfo_noreturn();
      if ( (void *)(Block[0] - v21) > (void *)0x27 )
        invalid_parameter_noinfo_noreturn();
      v20 = (void *)*((_QWORD *)Block[0] - 1);
    }
    j_free(v20);
  }
  v41 = 15i64;
  v40 = 0i64;
  LOBYTE(v39[0]) = 0;
  if ( !v19 )
  {
    v43 = (void **)v55;
    v42 = v39;
    v50 = v44;
    sub_18000A4A0(v39, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
    v22 = (__int64 *)sub_18000EED0(v54);
    v23 = (char *)sub_18000F2F0(v57, v22, v39);
    v24 = (char *)sub_18000F5D0(v55, v23);
    v46 = 15i64;
    v45 = 0i64;
    LOBYTE(v44[0]) = 0;
    sub_18000A4A0(v44, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
    v49 = 15i64;
    v48 = 0i64;
    LOBYTE(Block[0]) = 0;
    sub_18000A370(Block, "UsedAcount", (_BYTE *)0xA);
    v25 = (char *)sub_18000F2F0(v56, (__int64 *)Block, v44);
    v26 = (const WCHAR *)sub_18000F5D0(v52, v25);
    v27 = !sub_18000EA20((__int64)v64, v26, v24);
    goto LABEL_34;
  }
  v51 = v39;
  sub_18000A4A0(v39, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v49 = 7i64;
  v48 = 0i64;
  LOWORD(Block[0]) = 0;
  sub_18000E3B0(Block, v58, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v30 = sub_18000F6E0(v56, (__int64)Block);
  v31 = (char *)sub_18000F2F0(v55, v30, v39);
  v32 = (const wchar_t *)sub_18000F5D0(v52, v31);
  if ( *((_QWORD *)v32 + 3) >= 8ui64 )
    v32 = *(const wchar_t **)v32;
  v33 = wtoi(v32);
  if ( v53 >= 8 )
    sub_18000E2D0(v10, v52[0], v53 + 1);
  if ( v16 >= v33 )
  {
LABEL_48:
    v28 = v63;
LABEL_49:
    if ( v28 >= 8 )
      sub_18000E2D0(v10, (char *)v61[0], v28 + 1);
    LOWORD(v61[0]) = 0;
    v62 = 0i64;
    v63 = 7i64;
    if ( v60 >= 8 )
      sub_18000E2D0(v10, (char *)v58[0], v60 + 1);
    LOWORD(v58[0]) = 0;
    v59 = 0i64;
    v60 = 7i64;
    sub_18000E980((__int64)v64);
    goto LABEL_54;
  }
  v51 = (void **)v57;
  v50 = Block;
  v43 = v39;
  v49 = 15i64;
  v48 = 0i64;
  LOBYTE(Block[0]) = 0;
  sub_18000A4A0(Block, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v34 = (__int64 *)sub_18000EED0(v56);
  v35 = (char *)sub_18000F2F0(v55, v34, Block);
  v36 = (char *)sub_18000F5D0(v57, v35);
  v41 = 15i64;
  v40 = 0i64;
  LOBYTE(v39[0]) = 0;
  sub_18000A4A0(v39, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v46 = 15i64;
  v45 = 0i64;
  LOBYTE(v44[0]) = 0;
  sub_18000A370(v44, "UsedAcount", (_BYTE *)0xA);
  v37 = (char *)sub_18000F2F0(v54, (__int64 *)v44, v39);
  v38 = (const WCHAR *)sub_18000F5D0(v52, v37);
  v27 = !sub_18000EA20((__int64)v64, v38, v36);
LABEL_34:
  if ( v53 >= 8 )
    sub_18000E2D0(v10, v52[0], v53 + 1);
  v28 = v63;
  if ( v27 )
    goto LABEL_49;
  if ( v63 >= 8 )
    sub_18000E2D0(v10, (char *)v61[0], v63 + 1);
  LOWORD(v61[0]) = 0;
  v62 = 0i64;
  v63 = 7i64;
  if ( v60 >= 8 )
    sub_18000E2D0(v10, (char *)v58[0], v60 + 1);
  v60 = 7i64;
  v59 = 0i64;
  LOWORD(v58[0]) = 0;
  sub_18000E980((__int64)v64);
  sub_1800090F0(a1);
  return 1;
}


==================================================
// 函数名：sub_180011BB0 | 地址：0x180011BB0-0x180011F34
char __fastcall sub_180011BB0(char *a1, __int64 a2, void **a3)
{
  const char *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD *v10; // rax
  void *v11; // rcx
  unsigned __int64 v12; // rax
  void *v13; // rcx
  void *v14; // rax
  void *v15[4]; // [rsp+20h] [rbp-E0h] BYREF
  void *v16[7]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v17[3]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v18; // [rsp+90h] [rbp-70h]
  char *v19; // [rsp+98h] [rbp-68h]
  void **v20; // [rsp+A0h] [rbp-60h]
  void *v21[3]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v22; // [rsp+C0h] [rbp-40h]
  int v23; // [rsp+CCh] [rbp-34h]
  __int64 v24[34]; // [rsp+D0h] [rbp-30h] BYREF
  char v25[256]; // [rsp+1E0h] [rbp+E0h] BYREF

  v16[4] = (void *)-2i64;
  v19 = a1;
  v20 = a3;
  memset(v24, 0, sizeof(v24));
  sub_1800133D0(v24);
  if ( *((_QWORD *)a1 + 3) < 0x10ui64 )
    v6 = a1;
  else
    v6 = *(const char **)a1;
  v7 = sub_18000B670((__int64)&v24[2], v6, 33);
  v8 = *(int *)(v24[0] + 4);
  if ( v7 )
    std::ios::clear((char *)v24 + v8, 0i64, 0i64);
  else
    std::ios::setstate((char *)v24 + v8, 2i64, 0i64);
  memset(v25, 0, 0xF8ui64);
  sub_180013540(v25);
  if ( v24[18] )
  {
    std::ostream::operator<<(&v25[16], &v24[2]);
    sub_180013490(v25, v21);
    if ( !sub_18000ACA0((__int64)&v24[2]) )
      std::ios::setstate((char *)v24 + *(int *)(v24[0] + 4), 2i64, 0i64);
    v16[5] = v15;
    v15[3] = (void *)15;
    v15[2] = 0i64;
    LOBYTE(v15[0]) = 0;
    sub_18000A4A0(v15, a3, 0i64, 0xFFFFFFFFFFFFFFFFui64);
    v16[3] = (void *)15;
    v16[2] = 0i64;
    LOBYTE(v16[0]) = 0;
    sub_18000A4A0(v16, v21, 0i64, 0xFFFFFFFFFFFFFFFFui64);
    v10 = sub_18000F2F0(v17, (__int64 *)v16, v15);
    sub_180009180(a2, (__int64)v10);
    if ( v18 >= 0x10 )
    {
      v11 = (void *)v17[0];
      if ( v18 + 1 >= 0x1000 )
      {
        if ( (v17[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v12 = *(_QWORD *)(v17[0] - 8);
        if ( v12 >= v17[0] )
          invalid_parameter_noinfo_noreturn();
        if ( v17[0] - v12 < 8 )
          invalid_parameter_noinfo_noreturn();
        if ( v17[0] - v12 > 0x27 )
          invalid_parameter_noinfo_noreturn();
        v11 = *(void **)(v17[0] - 8);
      }
      j_free(v11);
    }
    if ( v22 >= 0x10 )
    {
      v13 = v21[0];
      if ( v22 + 1 >= 0x1000 )
      {
        if ( ((__int64)v21[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v14 = (void *)*((_QWORD *)v21[0] - 1);
        if ( v14 >= v21[0] )
          invalid_parameter_noinfo_noreturn();
        if ( (void *)(v21[0] - v14) < (void *)8 )
          invalid_parameter_noinfo_noreturn();
        if ( (void *)(v21[0] - v14) > (void *)0x27 )
          invalid_parameter_noinfo_noreturn();
        v13 = (void *)*((_QWORD *)v21[0] - 1);
      }
      j_free(v13);
    }
    v22 = 15i64;
    v21[2] = 0i64;
    LOBYTE(v21[0]) = 0;
    sub_1800134C0(&v25[152]);
    std::ios::~ios<char,std::char_traits<char>>(&v25[152]);
    *(__int64 *)((char *)v24 + *(int *)(v24[0] + 4)) = (__int64)&std::ifstream::`vftable';
    *(int *)((char *)&v23 + *(int *)(v24[0] + 4)) = *(_DWORD *)(v24[0] + 4) - 176;
    sub_180009D80((__int64)&v24[2]);
    std::istream::~istream<char,std::char_traits<char>>(&v24[3]);
    std::ios::~ios<char,std::char_traits<char>>(&v24[22]);
    sub_1800090F0(a1);
    sub_1800090F0(a3);
    return 1;
  }
  else
  {
    sub_1800134C0(&v25[152]);
    std::ios::~ios<char,std::char_traits<char>>(&v25[152]);
    *(__int64 *)((char *)v24 + *(int *)(v24[0] + 4)) = (__int64)&std::ifstream::`vftable';
    *(int *)((char *)&v23 + *(int *)(v24[0] + 4)) = *(_DWORD *)(v24[0] + 4) - 176;
    sub_180009D80((__int64)&v24[2]);
    std::istream::~istream<char,std::char_traits<char>>(&v24[3]);
    std::ios::~ios<char,std::char_traits<char>>(&v24[22]);
    sub_1800090F0(a1);
    sub_1800090F0(a3);
    return 0;
  }
}


==================================================
// 函数名：sub_180011F40 | 地址：0x180011F40-0x180011FA5
__int64 __fastcall sub_180011F40(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 176;
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4i64) + v1 - 176) = &std::ifstream::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4i64) + v1 - 180) = *(_DWORD *)(*(_QWORD *)a1 + 4i64) - 176;
  sub_180009D80(a1 + 16);
  std::istream::~istream<char,std::char_traits<char>>(v1 - 152);
  return std::ios::~ios<char,std::char_traits<char>>(v1);
}


==================================================
// 函数名：sub_180011FB0 | 地址：0x180011FB0-0x180011FD4
__int64 __fastcall sub_180011FB0(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 152;
  sub_1800134C0(a1 + 152);
  return std::ios::~ios<char,std::char_traits<char>>(v1);
}


==================================================
// 函数名：sub_180011FE0 | 地址：0x180011FE0-0x180013121
__int64 __fastcall sub_180011FE0(void **a1, void **a2, void **a3, void **a4)
{
  __int64 v8; // rcx
  void *v9; // rcx
  unsigned __int64 v10; // rax
  void *v11; // rcx
  void *v12; // rax
  void *v13; // rcx
  const void *v14; // rax
  __int64 v16; // rcx
  void *v17; // rcx
  void *v18; // rax
  __int128 v19; // rdi
  _QWORD *v20; // rbx
  void *v21; // rcx
  unsigned __int64 v22; // rax
  void *v23; // rcx
  void *v24; // rax
  void *v25; // rcx
  const void *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  void **v29; // rdx
  void **v30; // rcx
  unsigned __int64 v31; // rbx
  __int64 v32; // r8
  size_t v33; // rax
  __int64 *v34; // rax
  __int64 v35; // rcx
  void **v36; // rdx
  void **v37; // rcx
  size_t v38; // rbx
  size_t v39; // r8
  size_t v40; // rax
  char *v41; // rax
  char *v42; // rbx
  char *v43; // rax
  const WCHAR *v44; // rax
  __int64 v45; // rdi
  __int64 v46; // rax
  char *v47; // rax
  _QWORD *v48; // rax
  const wchar_t *v49; // rax
  int v50; // eax
  __int64 *v51; // rax
  __time64_t v52; // rbx
  _QWORD *v53; // rax
  _QWORD *v54; // rbx
  __int64 *v55; // rax
  char *v56; // rax
  char *v57; // rsi
  _QWORD *v58; // rbx
  __int64 *v59; // rax
  char *v60; // rax
  const WCHAR *v61; // rax
  _QWORD *v62; // rbx
  __int64 *v63; // rax
  char *v64; // rax
  char *v65; // rsi
  _QWORD *v66; // rbx
  __int64 *v67; // rax
  char *v68; // rax
  const WCHAR *v69; // rax
  _QWORD *v70; // rbx
  __int64 *v71; // rax
  char *v72; // rax
  char *v73; // rdi
  _QWORD *v74; // rbx
  __int64 *v75; // rax
  char *v76; // rax
  const WCHAR *v77; // rax
  _QWORD *v78; // rbx
  __int64 *v79; // rax
  char *v80; // rax
  char *v81; // rdi
  _QWORD *v82; // rbx
  __int64 *v83; // rax
  char *v84; // rax
  const WCHAR *v85; // rax
  _QWORD *v86; // rbx
  __int64 *v87; // rax
  char *v88; // rax
  char *v89; // rdi
  _QWORD *v90; // rbx
  __int64 *v91; // rax
  char *v92; // rax
  const WCHAR *v93; // rax
  __int64 v94; // rcx
  _QWORD *i; // rbx
  __int64 v96; // rcx
  _QWORD *j; // rbx
  void **v98; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v99; // [rsp+38h] [rbp-C8h] BYREF
  void **v100; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v101; // [rsp+48h] [rbp-B8h] BYREF
  void *v102[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v103; // [rsp+60h] [rbp-A0h]
  __int64 v104; // [rsp+68h] [rbp-98h]
  __int64 v105[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v106[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v107[4]; // [rsp+B0h] [rbp-50h] BYREF
  void *v108[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v109; // [rsp+E0h] [rbp-20h]
  __int64 v110; // [rsp+E8h] [rbp-18h]
  void *v111[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v112; // [rsp+100h] [rbp+0h]
  __int64 v113; // [rsp+108h] [rbp+8h]
  _QWORD v114[9]; // [rsp+110h] [rbp+10h] BYREF
  void *v115[2]; // [rsp+158h] [rbp+58h] BYREF
  __int64 v116; // [rsp+168h] [rbp+68h]
  __int64 v117; // [rsp+170h] [rbp+70h]
  void *v118[2]; // [rsp+178h] [rbp+78h] BYREF
  __int64 v119; // [rsp+188h] [rbp+88h]
  unsigned __int64 v120; // [rsp+190h] [rbp+90h]
  void *v121[2]; // [rsp+198h] [rbp+98h] BYREF
  size_t v122; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v123; // [rsp+1B0h] [rbp+B0h]
  __int64 v124[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v125; // [rsp+1C8h] [rbp+C8h]
  unsigned __int64 v126; // [rsp+1D0h] [rbp+D0h]
  __int128 v127; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 v128; // [rsp+1E8h] [rbp+E8h]
  const void *v129[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v130; // [rsp+200h] [rbp+100h]
  unsigned __int64 v131; // [rsp+208h] [rbp+108h]
  void *Buf1[2]; // [rsp+210h] [rbp+110h] BYREF
  size_t Size; // [rsp+220h] [rbp+120h]
  unsigned __int64 v134; // [rsp+228h] [rbp+128h]
  void *v135[4]; // [rsp+230h] [rbp+130h] BYREF
  void *Buf2[2]; // [rsp+250h] [rbp+150h] BYREF
  size_t v137; // [rsp+260h] [rbp+160h]
  unsigned __int64 v138; // [rsp+268h] [rbp+168h]
  char *v139[3]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int64 v140; // [rsp+288h] [rbp+188h]
  char *v141; // [rsp+290h] [rbp+190h]
  __int64 v142; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v143; // [rsp+2A8h] [rbp+1A8h]
  _QWORD v144[4]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v145[4]; // [rsp+2D0h] [rbp+1D0h] BYREF
  void *v146[4]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v114[4] = -2i64;
  v114[5] = a1;
  v114[6] = a2;
  v114[7] = a3;
  v114[8] = a4;
  sub_18000E7A0(v139);
  v145[3] = 15i64;
  v145[2] = 0i64;
  LOBYTE(v145[0]) = 0;
  v131 = 15i64;
  v130 = 0i64;
  LOBYTE(v129[0]) = 0;
  v123 = 15i64;
  v122 = 0i64;
  LOBYTE(v121[0]) = 0;
  v126 = 15i64;
  v125 = 0i64;
  LOBYTE(v124[0]) = 0;
  v144[3] = 15i64;
  v144[2] = 0i64;
  LOBYTE(v144[0]) = 0;
  v100 = v115;
  v117 = 15i64;
  v116 = 0i64;
  LOBYTE(v115[0]) = 0;
  sub_18000A4A0(v115, a2, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  v120 = 15i64;
  v119 = 0i64;
  LOBYTE(v118[0]) = 0;
  sub_18000A4A0(v118, a1, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  if ( !sub_180011BB0((char *)v118, (__int64)v129, v115) )
  {
    if ( v126 >= 0x10 )
    {
      v9 = (void *)v124[0];
      if ( v126 + 1 >= 0x1000 )
      {
        if ( (v124[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v10 = *(_QWORD *)(v124[0] - 8);
        if ( v10 >= v124[0] )
          invalid_parameter_noinfo_noreturn();
        if ( v124[0] - v10 < 8 )
          invalid_parameter_noinfo_noreturn();
        if ( v124[0] - v10 > 0x27 )
          invalid_parameter_noinfo_noreturn();
        v9 = *(void **)(v124[0] - 8);
      }
      j_free(v9);
    }
    v126 = 15i64;
    v125 = 0i64;
    LOBYTE(v124[0]) = 0;
    if ( v123 >= 0x10 )
    {
      v11 = v121[0];
      if ( v123 + 1 >= 0x1000 )
      {
        if ( ((__int64)v121[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v12 = (void *)*((_QWORD *)v121[0] - 1);
        if ( v12 >= v121[0] )
          invalid_parameter_noinfo_noreturn();
        if ( (void *)(v121[0] - v12) < (void *)8 )
          invalid_parameter_noinfo_noreturn();
        if ( (void *)(v121[0] - v12) > (void *)0x27 )
          invalid_parameter_noinfo_noreturn();
        v11 = (void *)*((_QWORD *)v121[0] - 1);
      }
      j_free(v11);
    }
    v123 = 15i64;
    v122 = 0i64;
    LOBYTE(v121[0]) = 0;
    if ( v131 >= 0x10 )
    {
      v13 = (void *)v129[0];
      if ( v131 + 1 >= 0x1000 )
      {
        if ( ((__int64)v129[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v14 = (const void *)*((_QWORD *)v129[0] - 1);
        if ( v14 >= v129[0] )
          invalid_parameter_noinfo_noreturn();
        if ( (const void *)(v129[0] - v14) < (const void *)8 )
          invalid_parameter_noinfo_noreturn();
        if ( (const void *)(v129[0] - v14) > (const void *)0x27 )
          invalid_parameter_noinfo_noreturn();
        v13 = (void *)*((_QWORD *)v129[0] - 1);
      }
      j_free(v13);
    }
    v131 = 15i64;
    v130 = 0i64;
    LOBYTE(v129[0]) = 0;
    if ( v143 >= 8 )
      sub_18000E2D0(v8, v141, v143 + 1);
    v143 = 7i64;
    v142 = 0i64;
    LOWORD(v141) = 0;
    if ( v140 >= 8 )
      sub_18000E2D0(v8, v139[0], v140 + 1);
    v140 = 7i64;
    v139[2] = 0i64;
    LOWORD(v139[0]) = 0;
    sub_1800090F0(a1);
    sub_1800090F0(a2);
    sub_1800090F0(a3);
    sub_1800090F0(a4);
    return 0xFFFFFFFFi64;
  }
  v127 = 0i64;
  v128 = 0i64;
  v134 = 15i64;
  Size = 0i64;
  LOBYTE(Buf1[0]) = 0;
  sub_18000A370(Buf1, "_", (_BYTE *)1);
  sub_18000FCB0(v129, (char *)Buf1, (__int64)&v127);
  if ( v134 >= 0x10 )
  {
    v17 = Buf1[0];
    if ( v134 + 1 >= 0x1000 )
    {
      if ( ((__int64)Buf1[0] & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v18 = (void *)*((_QWORD *)Buf1[0] - 1);
      if ( v18 >= Buf1[0] )
        invalid_parameter_noinfo_noreturn();
      if ( (void *)(Buf1[0] - v18) < (void *)8 )
        invalid_parameter_noinfo_noreturn();
      if ( (void *)(Buf1[0] - v18) > (void *)0x27 )
        invalid_parameter_noinfo_noreturn();
      v17 = (void *)*((_QWORD *)Buf1[0] - 1);
    }
    j_free(v17);
  }
  v19 = v127;
  if ( (unsigned __int64)((__int64)(*((_QWORD *)&v127 + 1) - v127) >> 5) < 3 )
  {
    if ( (_QWORD)v127 )
    {
      v20 = (_QWORD *)v127;
      if ( (_QWORD)v127 != *((_QWORD *)&v127 + 1) )
      {
        do
        {
          sub_1800090F0(v20);
          v20 += 4;
        }
        while ( v20 != *((_QWORD **)&v19 + 1) );
      }
      sub_1800141F0(v16, v19, (v128 - (__int64)v19) >> 5);
    }
    if ( v126 >= 0x10 )
    {
      v21 = (void *)v124[0];
      if ( v126 + 1 >= 0x1000 )
      {
        if ( (v124[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v22 = *(_QWORD *)(v124[0] - 8);
        if ( v22 >= v124[0] )
          invalid_parameter_noinfo_noreturn();
        if ( v124[0] - v22 < 8 )
          invalid_parameter_noinfo_noreturn();
        if ( v124[0] - v22 > 0x27 )
          invalid_parameter_noinfo_noreturn();
        v21 = *(void **)(v124[0] - 8);
      }
      j_free(v21);
    }
    v126 = 15i64;
    v125 = 0i64;
    LOBYTE(v124[0]) = 0;
    if ( v123 >= 0x10 )
    {
      v23 = v121[0];
      if ( v123 + 1 >= 0x1000 )
      {
        if ( ((__int64)v121[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v24 = (void *)*((_QWORD *)v121[0] - 1);
        if ( v24 >= v121[0] )
          invalid_parameter_noinfo_noreturn();
        if ( (void *)(v121[0] - v24) < (void *)8 )
          invalid_parameter_noinfo_noreturn();
        if ( (void *)(v121[0] - v24) > (void *)0x27 )
          invalid_parameter_noinfo_noreturn();
        v23 = (void *)*((_QWORD *)v121[0] - 1);
      }
      j_free(v23);
    }
    v123 = 15i64;
    v122 = 0i64;
    LOBYTE(v121[0]) = 0;
    if ( v131 >= 0x10 )
    {
      v25 = (void *)v129[0];
      if ( v131 + 1 >= 0x1000 )
      {
        if ( ((__int64)v129[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v26 = (const void *)*((_QWORD *)v129[0] - 1);
        if ( v26 >= v129[0] )
          invalid_parameter_noinfo_noreturn();
        if ( (const void *)(v129[0] - v26) < (const void *)8 )
          invalid_parameter_noinfo_noreturn();
        if ( (const void *)(v129[0] - v26) > (const void *)0x27 )
          invalid_parameter_noinfo_noreturn();
        v25 = (void *)*((_QWORD *)v129[0] - 1);
      }
      j_free(v25);
    }
    v131 = 15i64;
    v130 = 0i64;
    LOBYTE(v129[0]) = 0;
    sub_18000E980((__int64)v139);
    sub_1800090F0(a1);
    sub_1800090F0(a2);
    sub_1800090F0(a3);
    sub_1800090F0(a4);
    return 4294967294i64;
  }
  v134 = 15i64;
  Size = 0i64;
  LOBYTE(Buf1[0]) = 0;
  v138 = 15i64;
  v137 = 0i64;
  LOBYTE(Buf2[0]) = 0;
  v117 = 15i64;
  v116 = 0i64;
  LOBYTE(v115[0]) = 0;
  sub_18000A4A0(v115, (void **)v127, 0i64, 0xFFFFFFFFFFFFFFFFui64);
  sub_18000FB50(v115, v27, v28, Buf2);
  v29 = &::Buf2;
  if ( (unsigned __int64)qword_180025468 >= 0x10 )
    v29 = (void **)::Buf2;
  v30 = Buf1;
  if ( v134 >= 0x10 )
    v30 = (void **)Buf1[0];
  v31 = qword_180025460;
  v32 = qword_180025460;
  v33 = Size;
  if ( Size < qword_180025460 )
    v32 = Size;
  if ( v32 )
  {
    if ( memcmp(v30, v29, v32) )
      goto LABEL_132;
    v33 = Size;
  }
  if ( v33 >= v31 && v33 <= v31 )
  {
    if ( !qword_180025440 )
    {
      v117 = 15i64;
      v116 = 0i64;
      LOBYTE(v115[0]) = 0;
      sub_18000A370(v115, (char *)Src, 0i64);
      sub_180014980(v118);
      v98 = v108;
      v110 = 15i64;
      v109 = 0i64;
      LOBYTE(v108[0]) = 0;
      sub_18000A4A0(v108, a4, 0i64, 0xFFFFFFFFFFFFFFFFui64);
      v104 = 7i64;
      v103 = 0i64;
      LOWORD(v102[0]) = 0;
      sub_18000E3B0(v102, v118, 0i64, 0xFFFFFFFFFFFFFFFFui64);
      v34 = sub_18000F6E0(v106, (__int64)v102);
      sub_18000F2F0(v135, v34, v108);
      v113 = 15i64;
      v112 = 0i64;
      LOBYTE(v111[0]) = 0;
      sub_18000A4A0(v111, v135, 0i64, 0xFFFFFFFFFFFFFFFFui64);
      sub_18000D7A0(v111, (__int64)v115);
      sub_18000A4A0((void **)&qword_180025430, v115, 0i64, 0xFFFFFFFFFFFFFFFFui64);
      sub_1800090F0(v135);
      if ( v120 >= 8 )
        sub_18000E2D0(v35, (char *)v118[0], v120 + 1);
      v120 = 7i64;
      v119 = 0i64;
      LOWORD(v118[0]) = 0;
      sub_1800090F0(v115);
    }
    v98 = v111;
    v113 = 15i64;
    v112 = 0i64;
    LOBYTE(v111[0]) = 0;
    sub_18000A4A0(v111, a2, 0i64, 0xFFFFFFFFFFFFFFFFui64);
    v110 = 15i64;
    v109 = 0i64;
    LOBYTE(v108[0]) = 0;
    sub_18000A4A0(v108, (void **)&qword_180025430, 0i64, 0xFFFFFFFFFFFFFFFFui64);
    sub_18000F2F0(v146, (__int64 *)v108, v111);
    v104 = 15i64;
    v103 = 0i64;
    LOBYTE(v102[0]) = 0;
    sub_18000A4A0(v102, v146, 0i64, 0xFFFFFFFFFFFFFFFFui64);
    sub_18000D7A0(v102, (__int64)v121);
    v36 = Buf2;
    if ( v138 >= 0x10 )
      v36 = (void **)Buf2[0];
    v37 = v121;
    if ( v123 >= 0x10 )
      v37 = (void **)v121[0];
    v38 = v137;
    v39 = v137;
    v40 = v122;
    if ( v122 < v137 )
      v39 = v122;
    if ( v39 )
    {
      if ( memcmp(v37, v36, v39) )
      {
LABEL_127:
        sub_1800090F0(v146);
        sub_1800090F0(Buf2);
        sub_1800090F0(Buf1);
        if ( (_QWORD)v19 )
        {
          for ( i = (_QWORD *)v19; i != *((_QWORD **)&v19 + 1); i += 4 )
            sub_1800090F0(i);
          sub_1800141F0(v94, v19, (v128 - (__int64)v19) >> 5);
        }
        sub_1800090F0(v144);
        sub_1800090F0(v124);
        sub_1800090F0(v121);
        sub_1800090F0(v129);
        sub_1800090F0(v145);
        sub_18000E980((__int64)v139);
        sub_1800090F0(a1);
        sub_1800090F0(a2);
        sub_1800090F0(a3);
        sub_1800090F0(a4);
        return 4294967293i64;
      }
      v40 = v122;
    }
    if ( v40 >= v38 && v40 <= v38 )
    {
      v98 = (void **)v114;
      v100 = v102;
      v99 = (__int64 *)v118;
      v104 = 15i64;
      v103 = 0i64;
      LOBYTE(v102[0]) = 0;
      sub_18000A4A0(v102, a3, 0i64, 0xFFFFFFFFFFFFFFFFui64);
      v117 = 15i64;
      v116 = 0i64;
      LOBYTE(v115[0]) = 0;
      sub_18000A4A0(v115, v121, 0i64, 0xFFFFFFFFFFFFFFFFui64);
      v41 = (char *)sub_18000F2F0(v106, (__int64 *)v115, v102);
      v42 = (char *)sub_18000F5D0(v114, v41);
      v120 = 15i64;
      v119 = 0i64;
      LOBYTE(v118[0]) = 0;
      sub_18000A4A0(v118, a3, 0i64, 0xFFFFFFFFFFFFFFFFui64);
      v135[2] = 0i64;
      v135[3] = (void *)15;
      sub_18000B650(v135, 0i64);
      sub_18000A350(v135, "Key");
      v43 = (char *)sub_18000F2F0(v107, (__int64 *)v135, v118);
      v44 = (const WCHAR *)sub_18000F5D0(v105, v43);
      sub_18000EA20((__int64)v139, v44, v42);
      sub_18000E130(v105);
      v45 = *sub_18000F080((__time64_t *)&v101);
      v100 = (void **)v45;
      v46 = sub_180013130(&v127, 1i64);
      if ( (unsigned __int8)Current_set(v46, "PERMANENTAUTHORIZATION") )
      {
        sub_1800133B0(v124);
      }
      else
      {
        sub_180013130(&v127, 1i64);
        v47 = (char *)sub_180009280(v105);
        v48 = sub_18000F5D0(v107, v47);
        v49 = (const wchar_t *)sub_18000E120(v48);
        v50 = wtoi(v49);
        v51 = sub_18000F060(&v99, v50);
        v52 = *sub_18000F1C0(&v100, &v98, *v51);
        sub_18000E130(v107);
        v53 = sub_18000F9C0(v105, v52);
        sub_180009180((__int64)v124, (__int64)v53);
        sub_1800090F0(v105);
      }
      v101 = v106;
      v99 = v105;
      v98 = v135;
      v54 = sub_180009280(v105);
      v55 = sub_18000F9C0(v107, v45);
      v56 = (char *)sub_18000F2F0(v114, v55, v54);
      v57 = (char *)sub_18000F5D0(v106, v56);
      v58 = sub_180009280(v135);
      v59 = sub_180009240(v102, "StartTime");
      v60 = (char *)sub_18000F2F0(v115, v59, v58);
      v61 = (const WCHAR *)sub_18000F5D0(v118, v60);
      sub_18000EA20((__int64)v139, v61, v57);
      sub_18000E130((__int64 *)v118);
      v101 = v106;
      v99 = v105;
      v98 = v135;
      v62 = sub_180009280(v105);
      v63 = sub_180009280(v107);
      v64 = (char *)sub_18000F2F0(v114, v63, v62);
      v65 = (char *)sub_18000F5D0(v106, v64);
      v66 = sub_180009280(v135);
      v67 = sub_180009240(v102, "EndTime");
      v68 = (char *)sub_18000F2F0(v115, v67, v66);
      v69 = (const WCHAR *)sub_18000F5D0(v118, v68);
      sub_18000EA20((__int64)v139, v69, v65);
      sub_18000E130((__int64 *)v118);
      v101 = v106;
      v99 = v105;
      v98 = v135;
      v70 = sub_180009280(v105);
      v71 = sub_18000F9C0(v107, v45);
      v72 = (char *)sub_18000F2F0(v114, v71, v70);
      v73 = (char *)sub_18000F5D0(v106, v72);
      v74 = sub_180009280(v135);
      v75 = sub_180009240(v102, "LastTime");
      v76 = (char *)sub_18000F2F0(v115, v75, v74);
      v77 = (const WCHAR *)sub_18000F5D0(v118, v76);
      sub_18000EA20((__int64)v139, v77, v73);
      sub_18000E130((__int64 *)v118);
      v101 = v106;
      v99 = v105;
      v98 = v135;
      v78 = sub_180009280(v105);
      sub_180013130(&v127, 2i64);
      v79 = sub_180009280(v107);
      v80 = (char *)sub_18000F2F0(v114, v79, v78);
      v81 = (char *)sub_18000F5D0(v106, v80);
      v82 = sub_180009280(v135);
      v83 = sub_180009240(v102, "TotalAcount");
      v84 = (char *)sub_18000F2F0(v115, v83, v82);
      v85 = (const WCHAR *)sub_18000F5D0(v118, v84);
      sub_18000EA20((__int64)v139, v85, v81);
      sub_18000E130((__int64 *)v118);
      v101 = v106;
      v99 = v105;
      v98 = v135;
      v86 = sub_180009280(v105);
      v87 = sub_180009240(v107, "0");
      v88 = (char *)sub_18000F2F0(v114, v87, v86);
      v89 = (char *)sub_18000F5D0(v106, v88);
      v90 = sub_180009280(v135);
      v91 = sub_180009240(v102, "UsedAcount");
      v92 = (char *)sub_18000F2F0(v115, v91, v90);
      v93 = (const WCHAR *)sub_18000F5D0(v118, v92);
      sub_18000EA20((__int64)v139, v93, v89);
      sub_18000E130((__int64 *)v118);
      sub_1800090F0(v146);
      sub_1800090F0(Buf2);
      sub_1800090F0(Buf1);
      sub_180013140(&v127);
      sub_1800090F0(v144);
      sub_1800090F0(v124);
      sub_1800090F0(v121);
      sub_1800090F0(v129);
      sub_1800090F0(v145);
      sub_18000E980((__int64)v139);
      sub_1800090F0(a1);
      sub_1800090F0(a2);
      sub_1800090F0(a3);
      sub_1800090F0(a4);
      return 0i64;
    }
    goto LABEL_127;
  }
LABEL_132:
  sub_1800090F0(Buf2);
  sub_1800090F0(Buf1);
  if ( (_QWORD)v19 )
  {
    for ( j = (_QWORD *)v19; j != *((_QWORD **)&v19 + 1); j += 4 )
      sub_1800090F0(j);
    sub_1800141F0(v96, v19, (v128 - (__int64)v19) >> 5);
  }
  sub_1800090F0(v144);
  sub_1800090F0(v124);
  sub_1800090F0(v121);
  sub_1800090F0(v129);
  sub_1800090F0(v145);
  sub_18000E980((__int64)v139);
  sub_1800090F0(a1);
  sub_1800090F0(a2);
  sub_1800090F0(a3);
  sub_1800090F0(a4);
  return 4294967292i64;
}


==================================================
// 函数名：sub_180013130 | 地址：0x180013130-0x18001313B
__int64 __fastcall sub_180013130(_QWORD *a1, __int64 a2)
{
  return *a1 + 32 * a2;
}


==================================================
// 函数名：sub_180013140 | 地址：0x180013140-0x1800131A4
__int64 __fastcall sub_180013140(_QWORD *a1)
{
  _QWORD *v1; // rbx
  _QWORD *i; // rdi
  __int64 result; // rax

  v1 = (_QWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v1 != i; v1 += 4 )
      sub_1800090F0(v1);
    sub_1800141F0(a1, *a1, (__int64)(a1[2] - *a1) >> 5);
    result = 0i64;
    *a1 = 0i64;
    a1[1] = 0i64;
    a1[2] = 0i64;
  }
  return result;
}


==================================================
// 函数名：sub_1800131B0 | 地址：0x1800131B0-0x18001330D
__int64 __fastcall sub_1800131B0(unsigned __int64 *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdi
  __int64 result; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx
  _QWORD *v13; // rcx
  unsigned __int64 v14; // r8
  __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || (v5 = *a1, v5 > (unsigned __int64)a2) )
  {
    v14 = a1[2];
    if ( v4 == v14 )
    {
      result = (__int64)(v14 - v4) >> 5;
      if ( !result )
      {
        v15 = (__int64)(v4 - *a1) >> 5;
        if ( v15 == 0x7FFFFFFFFFFFFFFi64 )
          std::_Xlength_error("vector<T> too long");
        v16 = v15 + 1;
        v17 = (__int64)(v14 - *a1) >> 5;
        v18 = 0i64;
        if ( 0x7FFFFFFFFFFFFFFi64 - (v17 >> 1) >= v17 )
          v18 = v17 + (v17 >> 1);
        if ( v18 >= v16 )
          v16 = v18;
        result = sub_180014260(a1, v16);
      }
    }
    v13 = (_QWORD *)a1[1];
    if ( v13 )
      goto LABEL_24;
  }
  else
  {
    v6 = a1[2];
    v7 = (unsigned __int64)a2 - v5;
    if ( v4 == v6 )
    {
      result = (__int64)(v6 - v4) >> 5;
      if ( !result )
      {
        v9 = (__int64)(v4 - v5) >> 5;
        if ( v9 == 0x7FFFFFFFFFFFFFFi64 )
          std::_Xlength_error("vector<T> too long");
        v10 = v9 + 1;
        v11 = (__int64)(v6 - v5) >> 5;
        v12 = 0i64;
        if ( 0x7FFFFFFFFFFFFFFi64 - (v11 >> 1) >= v11 )
          v12 = v11 + (v11 >> 1);
        if ( v12 >= v10 )
          v10 = v12;
        result = sub_180014260(a1, v10);
      }
    }
    v13 = (_QWORD *)a1[1];
    if ( v13 )
    {
      a2 = (_QWORD *)(*a1 + (v7 & 0xFFFFFFFFFFFFFFE0ui64));
LABEL_24:
      v13[3] = 15i64;
      v13[2] = 0i64;
      *(_BYTE *)v13 = 0;
      result = sub_18000A940(v13, a2);
    }
  }
  a1[1] += 32i64;
  return result;
}


==================================================
// 函数名：sub_180013330 | 地址：0x180013330-0x1800133B0
int __fastcall sub_180013330(_QWORD *a1, _BYTE *a2)
{
  int v2; // esi
  unsigned __int64 v3; // rbx
  unsigned __int64 *v4; // rdi
  unsigned __int64 v5; // rdi
  size_t v6; // r8
  int result; // eax

  v2 = 0;
  if ( *a2 )
  {
    v3 = -1i64;
    do
      ++v3;
    while ( a2[v3] );
  }
  else
  {
    v3 = 0i64;
  }
  v4 = a1 + 2;
  if ( a1[3] >= 0x10ui64 )
    a1 = (_QWORD *)*a1;
  v5 = *v4;
  v6 = v3;
  if ( v5 < v3 )
    v6 = v5;
  if ( !v6 || (result = memcmp(a1, a2, v6)) == 0 )
  {
    if ( v5 >= v3 )
    {
      LOBYTE(v2) = v5 > v3;
      return v2;
    }
    else
    {
      return -1;
    }
  }
  return result;
}


==================================================
// 函数名：sub_1800133B0 | 地址：0x1800133B0-0x1800133C2
_BYTE **__fastcall sub_1800133B0(_QWORD *a1)
{
  return sub_18000A370(a1, "PERMANENTAUTHORIZATION", (_BYTE *)0x16);
}


==================================================
// 函数名：sub_1800133D0 | 地址：0x1800133D0-0x180013488
_QWORD *__fastcall sub_1800133D0(_QWORD *a1)
{
  *a1 = &unk_18001B108;
  std::ios::ios(a1 + 22);
  std::istream::istream(a1, a1 + 2, 0i64, 0i64, -2i64);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4i64)) = &std::ifstream::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4i64) - 4) = *(_DWORD *)(*a1 + 4i64) - 176;
  std::streambuf::streambuf(a1 + 2);
  a1[2] = &std::filebuf::`vftable';
  sub_18000ABE0((__int64)(a1 + 2), 0i64, 0);
  return a1;
}


==================================================
// 函数名：sub_180013490 | 地址：0x180013490-0x1800134B3
__int64 __fastcall sub_180013490(__int64 a1, __int64 a2)
{
  sub_180013F90(a1 + 24);
  return a2;
}


==================================================
// 函数名：sub_1800134C0 | 地址：0x1800134C0-0x180013534
__int64 __fastcall sub_1800134C0(__int64 a1)
{
  __int64 v2; // rdx

  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 - 152) + 4i64) + a1 - 152) = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  v2 = *(int *)(*(_QWORD *)(a1 - 152) + 4i64);
  *(_DWORD *)(v2 + a1 - 156) = v2 - 152;
  *(_QWORD *)(a1 - 128) = &std::stringbuf::`vftable';
  sub_180013EC0(a1 - 128);
  std::streambuf::~streambuf<char,std::char_traits<char>>(a1 - 128);
  return std::iostream::~basic_iostream<char,std::char_traits<char>>(a1 - 120);
}


==================================================
// 函数名：sub_180013540 | 地址：0x180013540-0x180013600
__int64 __fastcall sub_180013540(__int64 a1)
{
  *(_QWORD *)a1 = &unk_18001B0F0;
  *(_QWORD *)(a1 + 16) = &unk_18001B0E8;
  std::ios::ios(a1 + 152);
  std::iostream::basic_iostream<char>(a1, a1 + 24, 0i64);
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4i64) + a1) = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4i64) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4i64) - 152;
  std::streambuf::streambuf(a1 + 24);
  *(_QWORD *)(a1 + 24) = &std::stringbuf::`vftable';
  *(_QWORD *)(a1 + 128) = 0i64;
  *(_DWORD *)(a1 + 136) = 0;
  return a1;
}


==================================================
// 函数名：sub_180013600 | 地址：0x180013600-0x18001370A
__int64 *__fastcall sub_180013600(__int64 a1, __int64 *a2, _QWORD *a3, char a4)
{
  __int64 v5; // r10
  unsigned __int64 *v7; // r8
  unsigned __int64 v8; // rax
  _DWORD *v9; // rdi
  _DWORD *v10; // rdx
  int v11; // edx
  _QWORD *v12; // r8
  int v13; // edx
  __int64 v14; // rcx
  _DWORD *v15; // rdx
  int v16; // edx

  v5 = *a3 + a3[1];
  v7 = *(unsigned __int64 **)(a1 + 64);
  v8 = *v7;
  if ( *v7 && *(_QWORD *)(a1 + 104) < v8 )
    *(_QWORD *)(a1 + 104) = v8;
  if ( v5 != std::_BADOFF )
  {
    if ( (a4 & 1) != 0 && (v9 = *(_DWORD **)(a1 + 56), *(_QWORD *)v9) )
    {
      if ( v5 >= 0 )
      {
        v10 = *(_DWORD **)(a1 + 24);
        if ( v5 <= *(_QWORD *)(a1 + 104) - *(_QWORD *)v10 )
        {
          v11 = v5 + *v10 - *v9;
          **(_DWORD **)(a1 + 80) -= v11;
          **(_QWORD **)(a1 + 56) += v11;
          if ( (a4 & 2) != 0 )
          {
            v12 = *(_QWORD **)(a1 + 64);
            if ( *v12 )
            {
              v13 = *v12 + **(_DWORD **)(a1 + 88);
              v14 = **(_QWORD **)(a1 + 56);
              *v12 = v14;
              **(_DWORD **)(a1 + 88) = v13 - v14;
            }
          }
          goto LABEL_18;
        }
      }
    }
    else if ( (a4 & 2) != 0 )
    {
      if ( *v7 )
      {
        if ( v5 >= 0 )
        {
          v15 = *(_DWORD **)(a1 + 24);
          if ( v5 <= *(_QWORD *)(a1 + 104) - *(_QWORD *)v15 )
          {
            v16 = v5 + *v15 - *(_DWORD *)v7;
            **(_DWORD **)(a1 + 88) -= v16;
            **(_QWORD **)(a1 + 64) += v16;
            goto LABEL_18;
          }
        }
      }
    }
    v5 = std::_BADOFF;
  }
LABEL_18:
  *a2 = v5;
  a2[1] = 0i64;
  a2[2] = 0i64;
  return a2;
}


==================================================
// 函数名：sub_180013710 | 地址：0x180013710-0x1800138A4
__int64 *__fastcall sub_180013710(__int64 a1, __int64 *a2, __int64 a3, int a4, char a5)
{
  unsigned __int64 *v5; // rdi
  unsigned __int64 v8; // rax
  _DWORD *v9; // rsi
  __int64 *v10; // rdx
  _DWORD *v11; // rcx
  int v12; // edx
  _QWORD *v13; // r9
  int v14; // edx
  __int64 v15; // rcx
  _DWORD *v16; // rcx
  int v17; // edx

  v5 = *(unsigned __int64 **)(a1 + 64);
  v8 = *v5;
  if ( *v5 && *(_QWORD *)(a1 + 104) < v8 )
    *(_QWORD *)(a1 + 104) = v8;
  if ( (a5 & 1) != 0 )
  {
    v9 = *(_DWORD **)(a1 + 56);
    if ( *(_QWORD *)v9 )
    {
      v10 = (__int64 *)std::_BADOFF;
      switch ( a4 )
      {
        case 2:
          a3 += *(_QWORD *)(a1 + 104) - **(_QWORD **)(a1 + 24);
LABEL_13:
          if ( a3 >= 0 )
          {
            v11 = *(_DWORD **)(a1 + 24);
            if ( a3 <= *(_QWORD *)(a1 + 104) - *(_QWORD *)v11 )
            {
              v12 = a3 + *v11 - *v9;
              **(_DWORD **)(a1 + 80) -= v12;
              **(_QWORD **)(a1 + 56) += v12;
              if ( (a5 & 2) != 0 )
              {
                v13 = *(_QWORD **)(a1 + 64);
                if ( *v13 )
                {
                  v14 = *v13 + **(_DWORD **)(a1 + 88);
                  v15 = **(_QWORD **)(a1 + 56);
                  *v13 = v15;
                  **(_DWORD **)(a1 + 88) = v14 - v15;
                }
              }
              goto LABEL_32;
            }
          }
LABEL_29:
          a3 = *v10;
          goto LABEL_32;
        case 1:
          if ( (a5 & 2) == 0 )
          {
            a3 += *(_QWORD *)v9 - **(_QWORD **)(a1 + 24);
            goto LABEL_13;
          }
          break;
        case 0:
          goto LABEL_13;
      }
      a3 = std::_BADOFF;
      goto LABEL_13;
    }
  }
  if ( (a5 & 2) != 0 && *v5 )
  {
    v10 = (__int64 *)std::_BADOFF;
    if ( a4 == 2 )
    {
      a3 += *(_QWORD *)(a1 + 104) - **(_QWORD **)(a1 + 24);
    }
    else if ( a4 == 1 )
    {
      a3 += *v5 - **(_QWORD **)(a1 + 24);
    }
    else if ( a4 )
    {
      a3 = std::_BADOFF;
    }
    if ( a3 >= 0 )
    {
      v16 = *(_DWORD **)(a1 + 24);
      if ( a3 <= *(_QWORD *)(a1 + 104) - *(_QWORD *)v16 )
      {
        v17 = a3 + *v16 - *(_DWORD *)v5;
        **(_DWORD **)(a1 + 88) -= v17;
        **(_QWORD **)(a1 + 64) += v17;
        goto LABEL_32;
      }
    }
    goto LABEL_29;
  }
  if ( a3 )
    a3 = std::_BADOFF;
LABEL_32:
  *a2 = a3;
  a2[1] = 0i64;
  a2[2] = 0i64;
  return a2;
}


==================================================
// 函数名：sub_1800138B0 | 地址：0x1800138B0-0x18001390F
__int64 __fastcall sub_1800138B0(__int64 a1)
{
  unsigned __int8 **v1; // r9
  unsigned __int8 *v2; // rdx
  int *v3; // r10
  unsigned __int64 v5; // r8

  v1 = *(unsigned __int8 ***)(a1 + 56);
  v2 = *v1;
  if ( !*v1 )
    return 0xFFFFFFFFi64;
  v3 = *(int **)(a1 + 80);
  if ( v2 < &v2[*v3] )
    return *v2;
  if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
    return 0xFFFFFFFFi64;
  v5 = **(_QWORD **)(a1 + 64);
  if ( !v5 || v5 <= (unsigned __int64)v2 && *(_QWORD *)(a1 + 104) <= (unsigned __int64)v2 )
    return 0xFFFFFFFFi64;
  if ( *(_QWORD *)(a1 + 104) < v5 )
    *(_QWORD *)(a1 + 104) = v5;
  *v3 = *(_QWORD *)(a1 + 104) - *(_DWORD *)v1;
  return ***(unsigned __int8 ***)(a1 + 56);
}


==================================================
// 函数名：sub_180013910 | 地址：0x180013910-0x18001395D
__int64 __fastcall sub_180013910(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // r8
  __int64 result; // rax

  v2 = **(_QWORD **)(a1 + 56);
  if ( !v2
    || v2 <= **(_QWORD **)(a1 + 24)
    || a2 != -1 && (_BYTE)a2 != *(_BYTE *)(v2 - 1) && (*(_BYTE *)(a1 + 112) & 2) != 0 )
  {
    return 0xFFFFFFFFi64;
  }
  ++**(_DWORD **)(a1 + 80);
  --**(_QWORD **)(a1 + 56);
  if ( a2 == -1 )
    return 0i64;
  result = a2;
  ***(_BYTE ***)(a1 + 56) = a2;
  return result;
}


==================================================
// 函数名：sub_180013960 | 地址：0x180013960-0x180013BB1
__int64 __fastcall sub_180013960(__int64 a1, unsigned int a2)
{
  int v2; // eax
  __int64 result; // rax
  unsigned __int64 *v6; // r9
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r8
  int v9; // ecx
  unsigned __int64 v10; // rcx
  int *v11; // rdx
  __int64 v12; // r8
  _QWORD *v13; // rcx
  _BYTE *v14; // rdx
  size_t v15; // rdi
  unsigned __int64 v16; // rcx
  int v17; // r15d
  _BYTE *v18; // rax
  __int64 v19; // rcx
  _BYTE *v20; // rsi
  char *v21; // r14
  _QWORD *v22; // rax
  bool v23; // zf
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  __int64 v26; // rdx
  char *v27; // rdx
  int v28; // r9d
  _DWORD *v29; // rax
  _QWORD *v30; // rcx
  _BYTE *v31; // rdx

  v2 = *(_DWORD *)(a1 + 112);
  if ( (v2 & 2) != 0 )
    return 0xFFFFFFFFi64;
  if ( a2 == -1 )
    return 0i64;
  if ( (v2 & 8) != 0 )
  {
    v6 = *(unsigned __int64 **)(a1 + 64);
    v7 = *v6;
    if ( *v6 )
    {
      v8 = *(_QWORD *)(a1 + 104);
      if ( v7 < v8 )
      {
        v9 = **(_DWORD **)(a1 + 88);
        *v6 = v8;
        **(_DWORD **)(a1 + 88) = v7 + v9 - v8;
      }
    }
  }
  v10 = **(_QWORD **)(a1 + 64);
  if ( v10 )
  {
    v11 = *(int **)(a1 + 88);
    v12 = *v11;
    if ( v10 < v10 + v12 )
    {
      *v11 = v12 - 1;
      v13 = *(_QWORD **)(a1 + 64);
      v14 = (_BYTE *)(*v13)++;
      result = a2;
      *v14 = a2;
      return result;
    }
  }
  if ( v10 )
    v15 = v10 + **(int **)(a1 + 88) - **(_QWORD **)(a1 + 24);
  else
    v15 = 0i64;
  v16 = v15 >> 1;
  if ( v15 >> 1 >= 0x20 )
  {
    if ( !v16 )
      return 0xFFFFFFFFi64;
  }
  else
  {
    v16 = 32i64;
  }
  do
  {
    if ( 0x7FFFFFFF - v16 >= v15 )
      break;
    v16 >>= 1;
  }
  while ( v16 );
  if ( !v16 )
    return 0xFFFFFFFFi64;
  v17 = v16 + v15;
  v18 = sub_18000B7B0(v16, v16 + v15);
  v19 = *(_QWORD *)(a1 + 24);
  v20 = v18;
  v21 = *(char **)v19;
  if ( v15 )
  {
    memcpy(v18, *(const void **)v19, v15);
    v25 = *(_QWORD **)(a1 + 32);
    *(_QWORD *)(a1 + 104) += v20 - v21;
    v26 = **(_QWORD **)(a1 + 64) - (_QWORD)v21;
    *v25 += v20 - v21;
    v27 = &v20[v26];
    v19 = (unsigned int)(v17 + (_DWORD)v20 - (_DWORD)v27);
    **(_QWORD **)(a1 + 64) = v27;
    **(_DWORD **)(a1 + 88) = v19;
    if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
    {
      **(_QWORD **)(a1 + 24) = v20;
      **(_QWORD **)(a1 + 56) = 0i64;
      **(_DWORD **)(a1 + 80) = (_DWORD)v20;
    }
    else
    {
      v19 = (__int64)&v20[**(_QWORD **)(a1 + 56) - (_QWORD)v21];
      v28 = **(_QWORD **)(a1 + 64) - v19 + 1;
      **(_QWORD **)(a1 + 24) = v20;
      **(_QWORD **)(a1 + 56) = v19;
      **(_DWORD **)(a1 + 80) = v28;
    }
  }
  else
  {
    v22 = *(_QWORD **)(a1 + 32);
    *(_QWORD *)(a1 + 104) = v20;
    *v22 = v20;
    **(_QWORD **)(a1 + 64) = v20;
    **(_DWORD **)(a1 + 88) = v17;
    v23 = (*(_BYTE *)(a1 + 112) & 4) == 0;
    **(_QWORD **)(a1 + 24) = v20;
    v24 = *(_QWORD **)(a1 + 56);
    if ( v23 )
    {
      *v24 = v20;
      **(_DWORD **)(a1 + 80) = 1;
    }
    else
    {
      *v24 = 0i64;
      **(_DWORD **)(a1 + 80) = (_DWORD)v20;
    }
  }
  if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
    sub_18000B9A0(v19, v21, v15);
  v29 = *(_DWORD **)(a1 + 88);
  *(_DWORD *)(a1 + 112) |= 1u;
  --*v29;
  v30 = *(_QWORD **)(a1 + 64);
  v31 = (_BYTE *)(*v30)++;
  result = a2;
  *v31 = a2;
  return result;
}


==================================================
// 函数名：sub_180013BC0 | 地址：0x180013BC0-0x180013C58
__int64 __fastcall sub_180013BC0(__int64 a1, char a2)
{
  __int64 v4; // r8

  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 - 176) + 4i64) + a1 - 176) = &std::ifstream::`vftable';
  v4 = *(int *)(*(_QWORD *)(a1 - 176) + 4i64);
  *(_DWORD *)(v4 + a1 - 180) = v4 - 176;
  sub_180009D80(a1 - 160);
  std::istream::~istream<char,std::char_traits<char>>(a1 - 152);
  std::ios::~ios<char,std::char_traits<char>>(a1);
  if ( (a2 & 1) != 0 )
    j_j_free((void *)(a1 - 176));
  return a1 - 176;
}


==================================================
// 函数名：sub_180013C60 | 地址：0x180013C60-0x180013CB0
__int64 __fastcall sub_180013C60(__int64 a1, char a2)
{
  sub_1800134C0(a1);
  std::ios::~ios<char,std::char_traits<char>>(a1);
  if ( (a2 & 1) != 0 )
    j_j_free((void *)(a1 - 152));
  return a1 - 152;
}


==================================================
// 函数名：sub_180013CB0 | 地址：0x180013CB0-0x180013CF7
_QWORD *__fastcall sub_180013CB0(_QWORD *Block, char a2)
{
  *Block = &std::stringbuf::`vftable';
  sub_180013EC0(Block);
  std::streambuf::~streambuf<char,std::char_traits<char>>(Block);
  if ( (a2 & 1) != 0 )
    j_j_free(Block);
  return Block;
}


==================================================
// 函数名：sub_180013D00 | 地址：0x180013D00-0x180013E07
__int64 __fastcall sub_180013D00(wchar_t **a1, HMODULE a2, unsigned int a3)
{
  char v4; // bl
  HRSRC ResourceW; // rax
  char *v7; // rax
  char *v8; // rsi
  rsize_t v9; // rbx
  errno_t v10; // eax
  __int64 result; // rax

  v4 = a3;
  ResourceW = FindResourceW(a2, (LPCWSTR)(unsigned __int16)((a3 >> 4) + 1), (LPCWSTR)6);
  if ( !ResourceW )
    return 0i64;
  v7 = sub_18000EF10(a2, ResourceW, v4);
  v8 = v7;
  if ( !v7 )
    return 0i64;
  v9 = *(unsigned __int16 *)v7;
  if ( (((*((_DWORD *)*a1 - 3) - v9) | (1 - *((_DWORD *)*a1 - 2))) & 0x80000000) != 0i64 )
    sub_1800143F0(a1, *(unsigned __int16 *)v7);
  v10 = wmemcpy_s(*a1, v9, (const wchar_t *)v8 + 1, *(unsigned __int16 *)v8);
  if ( v10 )
  {
    if ( v10 == 12 )
      sub_18000EEF0(-2147024882);
    if ( v10 == 22 || v10 == 34 )
      sub_18000EEF0(-2147024809);
    if ( v10 != 80 )
      sub_18000EEF0(-2147467259);
  }
  if ( (int)v9 > *((_DWORD *)*a1 - 3) )
    sub_18000EEF0(-2147024809);
  *((_DWORD *)*a1 - 4) = v9;
  result = 1i64;
  (*a1)[v9] = 0;
  return result;
}


==================================================
// 函数名：sub_180013E10 | 地址：0x180013E10-0x180013EB8
__int64 __fastcall sub_180013E10(__int64 *a1, unsigned int a2)
{
  __int64 v2; // r15
  int v5; // ebp
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, __int64); // rax
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rdi
  signed __int32 v11; // eax
  bool v12; // cc
  __int64 result; // rax

  v2 = *a1;
  v5 = *(_DWORD *)(*a1 - 16);
  v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 - 24)
                                                                                            + 32i64))(*(_QWORD *)(*a1 - 24));
  v7 = (**v6)(v6, a2, 2i64);
  v8 = v7;
  if ( !v7 )
    sub_180014450();
  if ( v5 < (int)a2 )
    a2 = v5;
  v9 = (int)(a2 + 1);
  v10 = v7 + 24;
  sub_1800147B0(v7 + 24, 2 * v9, v2, 2 * v9);
  *(_DWORD *)(v8 + 8) = v5;
  v11 = _InterlockedExchangeAdd((volatile signed __int32 *)(v2 - 8), 0xFFFFFFFF);
  v12 = v11 <= 1;
  result = (unsigned int)(v11 - 1);
  if ( v12 )
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v2 - 24) + 8i64))(*(_QWORD *)(v2 - 24), v2 - 24);
  *a1 = v10;
  return result;
}


==================================================
// 函数名：sub_180013EC0 | 地址：0x180013EC0-0x180013F81
_DWORD *__fastcall sub_180013EC0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  char *v4; // rcx
  char *v5; // rax
  unsigned __int64 v6; // rcx
  _DWORD *result; // rax

  if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
  {
    v2 = **(_QWORD **)(a1 + 64);
    if ( v2 )
      v3 = v2 + **(int **)(a1 + 88);
    else
      v3 = **(_QWORD **)(a1 + 56) + **(int **)(a1 + 80);
    v4 = **(char ***)(a1 + 24);
    if ( (unsigned __int64)(v3 - (_QWORD)v4) >= 0x1000 )
    {
      if ( ((unsigned __int8)v4 & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v5 = (char *)*((_QWORD *)v4 - 1);
      if ( v5 >= v4 )
        invalid_parameter_noinfo_noreturn();
      v6 = v4 - v5;
      if ( v6 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( v6 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v4 = v5;
    }
    j_free(v4);
  }
  **(_QWORD **)(a1 + 24) = 0i64;
  **(_QWORD **)(a1 + 56) = 0i64;
  **(_DWORD **)(a1 + 80) = 0;
  **(_QWORD **)(a1 + 32) = 0i64;
  **(_QWORD **)(a1 + 64) = 0i64;
  result = *(_DWORD **)(a1 + 88);
  *result = 0;
  *(_DWORD *)(a1 + 112) &= ~1u;
  *(_QWORD *)(a1 + 104) = 0i64;
  return result;
}


==================================================
// 函数名：sub_180013F90 | 地址：0x180013F90-0x1800141E8
_QWORD *__fastcall sub_180013F90(__int64 a1, _QWORD *a2)
{
  int v3; // edx
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r8
  char **v6; // rax
  char *v7; // rdx
  _BYTE *v8; // r8
  void *v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  char *v13; // rdx
  __int64 v15[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-20h]
  unsigned __int64 v17; // [rsp+40h] [rbp-18h]

  v3 = *(_DWORD *)(a1 + 112);
  if ( (v3 & 2) != 0 || (v4 = **(_QWORD **)(a1 + 64)) == 0 )
  {
    if ( (v3 & 4) != 0 || (v11 = **(_QWORD **)(a1 + 56)) == 0 )
    {
      v17 = 15i64;
      v16 = 0i64;
      LOBYTE(v15[0]) = 0;
      a2[3] = 15i64;
      a2[2] = 0i64;
      *(_BYTE *)a2 = 0;
      sub_18000A940(a2, v15);
      if ( v17 >= 0x10 )
      {
        v9 = (void *)v15[0];
        if ( v17 + 1 >= 0x1000 )
        {
          if ( (v15[0] & 0x1F) != 0 )
            invalid_parameter_noinfo_noreturn();
          v10 = *(_QWORD *)(v15[0] - 8);
          if ( v10 >= v15[0] )
            invalid_parameter_noinfo_noreturn();
          if ( v15[0] - v10 < 8 )
            invalid_parameter_noinfo_noreturn();
          if ( v15[0] - v10 > 0x27 )
            invalid_parameter_noinfo_noreturn();
          goto LABEL_37;
        }
        goto LABEL_38;
      }
    }
    else
    {
      v12 = v11 + **(int **)(a1 + 80);
      v13 = **(char ***)(a1 + 24);
      v17 = 15i64;
      v16 = 0i64;
      LOBYTE(v15[0]) = 0;
      sub_18000A370(v15, v13, (_BYTE *)(v12 - (_QWORD)v13));
      a2[3] = 15i64;
      a2[2] = 0i64;
      *(_BYTE *)a2 = 0;
      sub_18000A940(a2, v15);
      if ( v17 >= 0x10 )
      {
        v9 = (void *)v15[0];
        if ( v17 + 1 >= 0x1000 )
        {
          if ( (v15[0] & 0x1F) != 0 )
            invalid_parameter_noinfo_noreturn();
          v10 = *(_QWORD *)(v15[0] - 8);
          if ( v10 >= v15[0] )
            invalid_parameter_noinfo_noreturn();
          if ( v15[0] - v10 < 8 )
            invalid_parameter_noinfo_noreturn();
          if ( v15[0] - v10 > 0x27 )
            invalid_parameter_noinfo_noreturn();
          goto LABEL_37;
        }
LABEL_38:
        j_free(v9);
      }
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 104);
    v6 = *(char ***)(a1 + 32);
    if ( v5 < v4 )
      v5 = **(_QWORD **)(a1 + 64);
    v7 = *v6;
    v8 = (_BYTE *)(v5 - (_QWORD)*v6);
    v17 = 15i64;
    v16 = 0i64;
    LOBYTE(v15[0]) = 0;
    sub_18000A370(v15, v7, v8);
    a2[3] = 15i64;
    a2[2] = 0i64;
    *(_BYTE *)a2 = 0;
    sub_18000A940(a2, v15);
    if ( v17 >= 0x10 )
    {
      v9 = (void *)v15[0];
      if ( v17 + 1 >= 0x1000 )
      {
        if ( (v15[0] & 0x1F) != 0 )
          invalid_parameter_noinfo_noreturn();
        v10 = *(_QWORD *)(v15[0] - 8);
        if ( v10 >= v15[0] )
          invalid_parameter_noinfo_noreturn();
        if ( v15[0] - v10 < 8 )
          invalid_parameter_noinfo_noreturn();
        if ( v15[0] - v10 > 0x27 )
          invalid_parameter_noinfo_noreturn();
LABEL_37:
        v9 = (void *)v10;
        goto LABEL_38;
      }
      goto LABEL_38;
    }
  }
  return a2;
}


==================================================
// 函数名：sub_1800141F0 | 地址：0x1800141F0-0x18001425F
void __fastcall sub_1800141F0(__int64 a1, char *a2, unsigned __int64 a3)
{
  char *v3; // rax
  unsigned __int64 v4; // rdx

  if ( a3 > 0x7FFFFFFFFFFFFFFi64 )
    invalid_parameter_noinfo_noreturn();
  if ( 32 * a3 >= 0x1000 )
  {
    if ( ((unsigned __int8)a2 & 0x1F) != 0 )
      invalid_parameter_noinfo_noreturn();
    v3 = (char *)*((_QWORD *)a2 - 1);
    if ( v3 >= a2 )
      invalid_parameter_noinfo_noreturn();
    v4 = a2 - v3;
    if ( v4 < 8 )
      invalid_parameter_noinfo_noreturn();
    if ( v4 > 0x27 )
      invalid_parameter_noinfo_noreturn();
    a2 = v3;
  }
  j_free(a2);
}


==================================================
// 函数名：sub_180014260 | 地址：0x180014260-0x180014356
void __fastcall sub_180014260(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v4; // rdi
  size_t v5; // rcx
  void *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  _QWORD *v9; // r15
  unsigned __int64 v10; // rbp

  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFi64 )
    {
      std::_Xbad_alloc();
      __debugbreak();
    }
    v5 = 32 * a2;
    if ( 32 * a2 < 0x1000 )
    {
      v4 = operator new(v5);
    }
    else
    {
      if ( v5 + 39 <= v5 )
      {
        std::_Xbad_alloc();
        __debugbreak();
      }
      v6 = operator new(v5 + 39);
      v4 = (_QWORD *)(((unsigned __int64)v6 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
      *(v4 - 1) = v6;
    }
  }
  else
  {
    v4 = 0i64;
  }
  sub_180014720(*a1, a1[1], v4);
  v8 = (_QWORD *)*a1;
  v9 = (_QWORD *)a1[1];
  v10 = (unsigned __int64)v9 - *a1;
  if ( *a1 )
  {
    for ( ; v8 != v9; v8 += 4 )
      sub_1800090F0(v8);
    sub_1800141F0(v7, (char *)*a1, (__int64)(a1[2] - *a1) >> 5);
  }
  a1[2] = &v4[4 * a2];
  a1[1] = (char *)v4 + (v10 & 0xFFFFFFFFFFFFFFE0ui64);
  *a1 = v4;
}


==================================================
// 函数名：sub_180014360 | 地址：0x180014360-0x1800143E4
volatile signed __int32 *__fastcall sub_180014360(volatile signed __int32 *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, _QWORD, __int64); // rax
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // r9

  v2 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32i64))(*(_QWORD *)a1);
  if ( *((int *)a1 + 4) >= 0 && v2 == *(__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))a1 )
  {
    _InterlockedIncrement(a1 + 4);
    return a1;
  }
  else
  {
    v4 = (**v2)(v2, *((unsigned int *)a1 + 2), 2i64);
    v5 = v4;
    if ( !v4 )
      sub_180014450();
    *(_DWORD *)(v4 + 8) = *((_DWORD *)a1 + 2);
    v6 = 2i64 * (*((_DWORD *)a1 + 2) + 1);
    sub_1800147B0(v4 + 24, v6, a1 + 6, v6);
    return (volatile signed __int32 *)v5;
  }
}


==================================================
// 函数名：sub_1800143F0 | 地址：0x1800143F0-0x180014442
void __fastcall sub_1800143F0(__int64 *a1, signed int a2)
{
  __int64 v4; // rdx
  int v5; // ecx
  int v6; // eax
  signed int v7; // ecx

  v4 = *a1;
  if ( *(_DWORD *)(*a1 - 16) > a2 )
    a2 = *(_DWORD *)(v4 - 16);
  if ( *(int *)(v4 - 8) <= 1 )
  {
    v5 = *(_DWORD *)(v4 - 12);
    if ( v5 < a2 )
    {
      if ( v5 <= 0x40000000 )
        v6 = v5 / 2;
      else
        v6 = 0x100000;
      v7 = v6 + v5;
      if ( v7 < a2 )
        v7 = a2;
      sub_180014610(a1, (unsigned int)v7);
    }
  }
  else
  {
    sub_180013E10(a1, a2);
  }
}


==================================================
// 函数名：sub_180014450 | 地址：0x180014450-0x18001445F
void __noreturn sub_180014450()
{
  sub_18000EEF0(-2147024882);
}


==================================================
// 函数名：sub_180014460 | 地址：0x180014460-0x180014607
__int64 __fastcall sub_180014460(__int64 *a1, __int64 a2, signed int a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  volatile signed __int32 *v7; // rdx
  __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  int *v11; // rcx
  char *v12; // rdx
  unsigned __int64 v13; // rsi

  v3 = a3;
  if ( a3 )
  {
    if ( !a2 )
      sub_18000EEF0(-2147024809);
    v9 = (a2 - *a1) >> 1;
    v10 = *(unsigned int *)(*a1 - 16);
    if ( a3 < 0 )
      sub_18000EEF0(-2147024809);
    if ( ((*(_DWORD *)(*a1 - 12) - a3) | (1 - *(_DWORD *)(*a1 - 8))) < 0 )
      sub_1800143F0(a1, a3);
    v11 = (int *)*a1;
    if ( v9 > v10 )
    {
      v13 = 2 * v3;
      sub_1800147B0(v11, 2i64 * *(v11 - 3), a2, 2 * v3);
    }
    else
    {
      v12 = (char *)v11 + 2 * v9;
      v13 = 2 * v3;
      if ( 2 * v3 )
      {
        if ( v11 && v12 )
        {
          if ( 2i64 * *(v11 - 3) >= v13 )
          {
            memmove(v11, v12, 2 * v3);
          }
          else
          {
            *errno() = 34;
            invalid_parameter_noinfo();
          }
        }
        else
        {
          *errno() = 22;
          invalid_parameter_noinfo();
        }
      }
    }
    if ( (int)v3 > *(_DWORD *)(*a1 - 12) )
      sub_18000EEF0(-2147024809);
    *(_DWORD *)(*a1 - 16) = v3;
    result = *a1;
    *(_WORD *)(v13 + *a1) = 0;
  }
  else
  {
    result = *a1;
    v7 = (volatile signed __int32 *)(*a1 - 24);
    v8 = *(_QWORD *)v7;
    if ( *((_DWORD *)v7 + 2) )
    {
      if ( *((int *)v7 + 4) >= 0 )
      {
        if ( _InterlockedExchangeAdd(v7 + 4, 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 8i64))(*(_QWORD *)v7);
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24i64))(v8) + 24;
        *a1 = result;
      }
      else
      {
        if ( *(int *)(result - 12) < 0 )
          sub_18000EEF0(-2147024809);
        *(_DWORD *)(result - 16) = 0;
        result = *a1;
        *(_WORD *)*a1 = 0;
      }
    }
  }
  return result;
}


==================================================
// 函数名：sub_180014610 | 地址：0x180014610-0x18001465C
__int64 __fastcall sub_180014610(__int64 *a1, unsigned int a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 result; // rax

  v2 = a2;
  v4 = *a1;
  v5 = *(_QWORD *)(*a1 - 24);
  v6 = v4 - 24;
  if ( *(_DWORD *)(v6 + 12) >= (int)v2 || (int)v2 <= 0 )
    sub_180014450();
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v5 + 16i64))(v5, v6, v2, 2i64);
  if ( !v7 )
    sub_180014450();
  result = v7 + 24;
  *a1 = result;
  return result;
}


==================================================
// 函数名：sub_180014660 | 地址：0x180014660-0x1800146FC
_QWORD *__fastcall sub_180014660(_QWORD *a1, unsigned int a2)
{
  char *v2; // r9
  char v6[3]; // [rsp+3Dh] [rbp-1Bh] BYREF

  v2 = v6;
  do
  {
    *--v2 = a2 % 0xA + 48;
    a2 /= 0xAu;
  }
  while ( a2 );
  a1[3] = 15i64;
  a1[2] = 0i64;
  *(_BYTE *)a1 = 0;
  if ( v2 != v6 )
    sub_18000A370(a1, v2, (_BYTE *)(v6 - v2));
  return a1;
}


==================================================
// 函数名：_Current_set | 地址：0x180014700-0x180014713
bool __fastcall Current_set(_QWORD *a1, _BYTE *a2)
{
  return sub_180013330(a1, a2) == 0;
}


==================================================
// 函数名：sub_180014720 | 地址：0x180014720-0x180014789
_QWORD *__fastcall sub_180014720(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *i; // rdi

  for ( i = a1; i != a2; i += 4 )
  {
    if ( a3 )
    {
      a3[3] = 15i64;
      a3[2] = 0i64;
      *(_BYTE *)a3 = 0;
      sub_18000A940(a3, i);
    }
    a3 += 4;
  }
  return a3;
}


==================================================
// 函数名：sub_18001478C | 地址：0x18001478C-0x180014798
__int64 __fastcall sub_18001478C(__int64 a1, char a2)
{
  return sub_180013C60(a1 - *(int *)(a1 - 4), a2);
}


==================================================
// 函数名：sub_180014798 | 地址：0x180014798-0x1800147A4
__int64 __fastcall sub_180014798(__int64 a1, char a2)
{
  return sub_180013BC0(a1 - *(int *)(a1 - 4), a2);
}


==================================================
// 函数名：sub_1800147B0 | 地址：0x1800147B0-0x18001485B
__int64 __fastcall sub_1800147B0(void *a1, size_t a2, const void *a3, size_t a4)
{
  if ( !a4 )
    return 0i64;
  if ( !a1 )
  {
LABEL_3:
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22i64;
  }
  if ( a3 && a2 >= a4 )
  {
    memcpy(a1, a3, a4);
    return 0i64;
  }
  memset(a1, 0, a2);
  if ( !a3 )
    goto LABEL_3;
  if ( a2 >= a4 )
    return 22i64;
  *errno() = 34;
  invalid_parameter_noinfo();
  return 34i64;
}


==================================================
// 函数名：sub_180014860 | 地址：0x180014860-0x1800148F3
BSTR **__fastcall sub_180014860(BSTR **a1, const OLECHAR *a2)
{
  BSTR *v4; // rbx
  BSTR v5; // rax

  v4 = (BSTR *)operator new(0x18ui64);
  if ( v4 )
  {
    *v4 = 0i64;
    v4[2] = 0i64;
    v4[1] = 0i64;
    *((_DWORD *)v4 + 4) = 1;
    v5 = SysAllocString(a2);
    *v4 = v5;
    if ( !v5 && a2 )
    {
      sub_180017480(2147942414i64);
      __debugbreak();
    }
  }
  else
  {
    v4 = 0i64;
  }
  *a1 = v4;
  if ( !v4 )
  {
    sub_180017480(2147942414i64);
    __debugbreak();
  }
  return a1;
}


==================================================
// 函数名：sub_180014900 | 地址：0x180014900-0x180014971
void __fastcall sub_180014900(__int64 *a1)
{
  __int64 v1; // rbx
  void *v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 16), 0xFFFFFFFF) == 1 && v1 )
    {
      if ( *(_QWORD *)v1 )
      {
        SysFreeString(*(BSTR *)v1);
        *(_QWORD *)v1 = 0i64;
      }
      v3 = *(void **)(v1 + 8);
      if ( v3 )
      {
        j_j_free(v3);
        *(_QWORD *)(v1 + 8) = 0i64;
      }
      j_j_free((void *)v1);
    }
    *a1 = 0i64;
  }
}


==================================================
// 函数名：sub_180014980 | 地址：0x180014980-0x180015A8C
None

==================================================
// 函数名：sub_180015A90 | 地址：0x180015A90-0x180015C87
_QWORD *__fastcall sub_180015A90(_QWORD *a1, __int64 a2)
{
  void **v3; // rbx
  void **v4; // rcx
  unsigned __int64 v5; // rdx
  void **v6; // rax
  __int64 v7; // r8
  void **v8; // r9
  void **v9; // rcx
  void **v10; // rax
  __int64 v11; // r8
  void **v12; // rax
  void **i; // rbx
  void **v14; // rax
  void **v15; // rcx
  char *v16; // r8
  void **v17; // rcx
  _WORD *v18; // rax
  __int64 v19; // rcx
  __int64 v21; // [rsp+28h] [rbp-38h]
  void *v22[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v23; // [rsp+40h] [rbp-20h]
  unsigned __int64 v24; // [rsp+48h] [rbp-18h]

  HIWORD(v21) = -1;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v24 = 7i64;
    v23 = 0i64;
    LOWORD(v22[0]) = 0;
    sub_18000E3B0(v22, (void **)a2, 0i64, 0xFFFFFFFFFFFFFFFFui64);
    v3 = v22;
    v4 = (void **)v22[0];
    v5 = v24;
    if ( v24 >= 8 )
      v3 = (void **)v22[0];
    while ( 1 )
    {
      v6 = v22;
      if ( v5 >= 8 )
        v6 = v4;
      v7 = v23;
      if ( (void **)((char *)v6 + 2 * v23) == v3 )
        break;
      if ( !isspace(*(unsigned __int16 *)v3) )
      {
        v8 = v22;
        if ( v24 >= 8 )
          v8 = (void **)v22[0];
        v9 = v22;
        if ( v24 >= 8 )
          v9 = (void **)v22[0];
        sub_18000E6F0(v22, ((char *)v8 - (char *)v9) >> 1, ((char *)v3 - (char *)v8) >> 1);
        v5 = v24;
        v7 = v23;
        v4 = (void **)v22[0];
        break;
      }
      v3 = (void **)((char *)v3 + 2);
      v5 = v24;
      v4 = (void **)v22[0];
    }
    v10 = v22;
    if ( v5 >= 8 )
      v10 = v4;
    v11 = 2 * v7;
    if ( v3 != (void **)((char *)v10 + v11) )
    {
      v12 = v22;
      if ( v5 >= 8 )
        v12 = v4;
      for ( i = (void **)((char *)v12 + v11 - 2); ; i = (void **)((char *)i - 2) )
      {
        v14 = v22;
        if ( v5 >= 8 )
          v14 = v4;
        if ( v14 == i )
          break;
        if ( !isspace(*(unsigned __int16 *)i) )
        {
          v15 = v22;
          if ( v24 >= 8 )
            v15 = (void **)v22[0];
          v16 = (char *)v15 + 2 * v23;
          v17 = v22;
          if ( v24 >= 8 )
            v17 = (void **)v22[0];
          sub_18000E6F0(v22, ((char *)i + 2 - (char *)v17) >> 1, (v16 - ((char *)i + 2)) >> 1);
          break;
        }
        v5 = v24;
        v4 = (void **)v22[0];
      }
    }
    a1[3] = 7i64;
    a1[2] = 0i64;
    if ( a1[3] < 8ui64 )
      v18 = a1;
    else
      v18 = (_WORD *)*a1;
    *v18 = 0;
    sub_18000E4F0(a1, v22);
    if ( v24 >= 8 )
      sub_18000E2D0(v19, (char *)v22[0], v24 + 1);
  }
  else
  {
    a1[3] = 7i64;
    a1[2] = 0i64;
    *(_WORD *)a1 = 0;
    sub_18000E180(a1, byte_18001B1D8, 0i64);
  }
  return a1;
}


==================================================
// 函数名：sub_180015C90 | 地址：0x180015C90-0x180015CCA
__int64 __fastcall sub_180015C90(void **a1, __int64 a2)
{
  *(_QWORD *)(a2 + 24) = 7i64;
  *(_QWORD *)(a2 + 16) = 0i64;
  *(_WORD *)a2 = 0;
  sub_18000E3B0((void **)a2, a1, 4ui64, 0xFFFFFFFFFFFFFFFFui64);
  return a2;
}


==================================================
// 函数名：sub_180015CD0 | 地址：0x180015CD0-0x180015E2E
char *__fastcall sub_180015CD0(char *Src, char *a2, unsigned __int64 a3)
{
  char *v5; // rbx
  unsigned __int64 v6; // rdx
  char *v7; // rax
  char *v8; // rax
  __int64 v10; // r8
  unsigned __int64 v11; // rdi
  char *v12; // rcx
  bool v13; // cf
  char *v14; // rcx

  v5 = Src;
  if ( !a2 )
    goto LABEL_13;
  v6 = *((_QWORD *)Src + 3);
  v7 = v6 < 8 ? Src : *(char **)Src;
  if ( a2 < v7 )
    goto LABEL_13;
  if ( v6 >= 8 )
    Src = *(char **)Src;
  if ( &Src[2 * *((_QWORD *)v5 + 2)] <= a2 )
  {
LABEL_13:
    v10 = *((_QWORD *)v5 + 2);
    if ( ~v10 <= a3 )
      std::_Xlength_error("string too long");
    v11 = v10 + a3;
    if ( !a3 )
      return v5;
    if ( v11 > 0x7FFFFFFFFFFFFFFEi64 )
      std::_Xlength_error("string too long");
    if ( *((_QWORD *)v5 + 3) >= v11 )
    {
      if ( v11 )
        goto LABEL_20;
      *((_QWORD *)v5 + 2) = 0i64;
      if ( *((_QWORD *)v5 + 3) < 8ui64 )
        *(_WORD *)v5 = 0;
      else
        **(_WORD **)v5 = 0;
    }
    else
    {
      sub_18000E580(v5, v10 + a3, v10);
      if ( v11 )
      {
LABEL_20:
        if ( *((_QWORD *)v5 + 3) < 8ui64 )
          v12 = v5;
        else
          v12 = *(char **)v5;
        memcpy(&v12[2 * *((_QWORD *)v5 + 2)], a2, 2 * a3);
        v13 = *((_QWORD *)v5 + 3) < 8ui64;
        *((_QWORD *)v5 + 2) = v11;
        if ( v13 )
          v14 = v5;
        else
          v14 = *(char **)v5;
        *(_WORD *)&v14[2 * v11] = 0;
      }
    }
    return v5;
  }
  if ( v6 < 8 )
    v8 = v5;
  else
    v8 = *(char **)v5;
  return (char *)sub_18000EAE0(v5, v5, (a2 - v8) >> 1, a3);
}


==================================================
// 函数名：__security_check_cookie | 地址：0x180015E40-0x180015E61
void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}


==================================================
// 函数名：j_free | 地址：0x180015E64-0x180015E69
// attributes: thunk
void __cdecl j_free(void *Block)
{
  free(Block);
}


==================================================
// 函数名：j_j_free | 地址：0x180015E6C-0x180015E71
// attributes: thunk
void __cdecl j_j_free(void *Block)
{
  j_free(Block);
}


==================================================
// 函数名：??2@YAPEAX_K@Z | 地址：0x180015E74-0x180015EB0
void *__fastcall operator new(size_t Size)
{
  size_t i; // rbx
  void *result; // rax

  for ( i = Size; ; Size = i )
  {
    result = malloc(Size);
    if ( result )
      break;
    if ( !callnewh(i) )
    {
      if ( i == -1i64 )
        Concurrency::cancel_current_task();
      Concurrency::cancel_current_task();
    }
  }
  return result;
}


==================================================
// 函数名：sub_180015EB0 | 地址：0x180015EB0-0x180015EDB
_QWORD *__fastcall sub_180015EB0(_QWORD *a1, char a2)
{
  *a1 = &type_info::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_free(a1);
  return a1;
}


==================================================
// 函数名：??_M@YAXPEAX_K1P6AX0@Z@Z | 地址：0x180015EDC-0x180015F45
void __fastcall `eh vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx
  char *i; // rdi

  v5 = a3;
  for ( i = &a1[a3 * a2]; v5--; a4(i) )
    i -= a2;
}


==================================================
// 函数名：?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z | 地址：0x180015F48-0x180015FAA
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0i64; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}


==================================================
// 函数名：__scrt_acquire_startup_lock | 地址：0x180015FAC-0x180015FE5
char _scrt_acquire_startup_lock()
{
  int v0; // eax
  PVOID StackBase; // rcx
  signed __int64 v2; // rax

  LOBYTE(v0) = __uncaught_exception();
  if ( v0 )
  {
    StackBase = NtCurrentTeb()->NtTib.StackBase;
    while ( 1 )
    {
      v2 = _InterlockedCompareExchange64(&qword_180024CB8, (signed __int64)StackBase, 0i64);
      if ( !v2 )
        break;
      if ( StackBase == (PVOID)v2 )
        return 1;
    }
  }
  return 0;
}


==================================================
// 函数名：__scrt_dllmain_after_initialize_c | 地址：0x180015FE8-0x18001601C
char _scrt_dllmain_after_initialize_c()
{
  int v0; // eax
  DWORD v1; // edx
  HINSTANCE v2; // rcx
  void *v3; // r8
  BOOL v4; // eax

  LOBYTE(v0) = __uncaught_exception();
  if ( v0 )
  {
    _isa_available_init();
  }
  else
  {
    v4 = DllMain(v2, v1, v3);
    if ( configure_narrow_argv((_crt_argv_mode)v4) )
      return 0;
    initialize_narrow_environment();
  }
  return 1;
}


==================================================
// 函数名：__scrt_dllmain_before_initialize_c | 地址：0x18001601C-0x180016031
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0i64) != 0;
}


==================================================
// 函数名：sub_180016034 | 地址：0x180016034-0x18001605C
char sub_180016034()
{
  if ( !(unsigned __int8)sub_180017A10() )
    return 0;
  if ( !(unsigned __int8)sub_180017A10() )
  {
    sub_180017A10();
    return 0;
  }
  return 1;
}


==================================================
// 函数名：__scrt_dllmain_crt_thread_detach | 地址：0x18001605C-0x180016071
char _scrt_dllmain_crt_thread_detach()
{
  sub_180017A10();
  sub_180017A10();
  return 1;
}


==================================================
// 函数名：__scrt_dllmain_exception_filter | 地址：0x180016074-0x1800160D5
int __fastcall _scrt_dllmain_exception_filter(
        __int64 a1,
        int a2,
        __int64 a3,
        void (__fastcall *a4)(__int64, _QWORD, __int64),
        unsigned int ExceptionNum,
        struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  int v10; // eax

  LOBYTE(v10) = __uncaught_exception();
  if ( !v10 && a2 == 1 )
    a4(a1, 0i64, a3);
  return seh_filter_dll(ExceptionNum, ExceptionPtr);
}


==================================================
// 函数名：__scrt_dllmain_uninitialize_c | 地址：0x1800160D8-0x180016108
void _scrt_dllmain_uninitialize_c()
{
  int v0; // eax

  LOBYTE(v0) = __uncaught_exception();
  if ( v0 )
  {
    execute_onexit_table(&Table);
  }
  else if ( !(unsigned int)sub_180017A14() )
  {
    cexit();
  }
}


==================================================
// 函数名：__scrt_dllmain_uninitialize_critical | 地址：0x180016108-0x18001611C
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  sub_180017A10(0i64);
  return sub_180017A10(v0);
}


==================================================
// 函数名：__scrt_initialize_crt | 地址：0x18001611C-0x180016165
char __fastcall _scrt_initialize_crt(int a1)
{
  char v1; // al
  __int64 v2; // rcx
  __int64 v3; // rcx

  v1 = byte_180024CF0;
  if ( !a1 )
    v1 = 1;
  byte_180024CF0 = v1;
  _isa_available_init();
  if ( !(unsigned __int8)sub_180017A10(v2) )
    return 0;
  if ( !(unsigned __int8)sub_180017A10(v3) )
  {
    sub_180017A10(0i64);
    return 0;
  }
  return 1;
}


==================================================
// 函数名：__scrt_initialize_onexit_tables | 地址：0x180016168-0x180016231
bool __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  int v2; // eax
  bool result; // al
  _PVFV *v4; // r8
  __int128 v5; // [rsp+20h] [rbp-20h]

  if ( a1 > 1 )
  {
    _scrt_fastfail(5i64);
    JUMPOUT(0x180016230i64);
  }
  LOBYTE(v2) = __uncaught_exception();
  if ( !v2 || a1 )
  {
    result = 1;
    v4 = (_PVFV *)(_security_cookie ^ __ROR8__(-1i64, 64 - ((unsigned __int8)_security_cookie & 0x3Fu)));
    *(_QWORD *)&v5 = v4;
    *((_QWORD *)&v5 + 1) = v4;
    *(_OWORD *)&Table._first = v5;
    *(_QWORD *)&v5 = v4;
    *((_QWORD *)&v5 + 1) = v4;
    Table._end = v4;
    *(_OWORD *)&stru_180024CD8._first = v5;
    stru_180024CD8._end = v4;
  }
  else
  {
    return !initialize_onexit_table(&Table) && initialize_onexit_table(&stru_180024CD8) == 0;
  }
  return result;
}


==================================================
// 函数名：__scrt_is_nonwritable_in_current_image | 地址：0x180016234-0x1800162CD
bool __fastcall _scrt_is_nonwritable_in_current_image(__int64 a1)
{
  unsigned __int64 v1; // r8
  _DWORD *v2; // rdx
  _DWORD *v3; // r9
  unsigned __int64 v4; // rcx

  if ( MEMORY[0x180000000] != 23117
    || *(_DWORD *)(MEMORY[0x18000003C] + 0x180000000i64) != 17744
    || *(_WORD *)(MEMORY[0x18000003C] + 0x180000018i64) != 523 )
  {
    return 0;
  }
  v1 = a1 - 0x180000000i64;
  v2 = (_DWORD *)(*(unsigned __int16 *)(MEMORY[0x18000003C] + 0x180000014i64) + MEMORY[0x18000003C] + 0x180000018i64);
  v3 = &v2[10 * *(unsigned __int16 *)(MEMORY[0x18000003C] + 0x180000006i64)];
  while ( v2 != v3 )
  {
    v4 = (unsigned int)v2[3];
    if ( v1 >= v4 && v1 < (unsigned int)(v4 + v2[2]) )
      return v2 && v2[9] >= 0;
    v2 += 10;
  }
  v2 = 0i64;
  return v2 && v2[9] >= 0;
}


==================================================
// 函数名：__scrt_release_startup_lock | 地址：0x1800162D0-0x1800162F4
char __fastcall _scrt_release_startup_lock(char a1)
{
  int v2; // eax

  LOBYTE(v2) = __uncaught_exception();
  if ( v2 && !a1 )
    _InterlockedExchange64(&qword_180024CB8, 0i64);
  return v2;
}


==================================================
// 函数名：__scrt_uninitialize_crt | 地址：0x1800162F4-0x18001631F
char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  char v2; // bl
  __int64 v3; // rcx

  v2 = a1;
  if ( !byte_180024CF0 || !a2 )
  {
    sub_180017A10(a1);
    LOBYTE(v3) = v2;
    sub_180017A10(v3);
  }
  return 1;
}


==================================================
// 函数名：_onexit | 地址：0x180016320-0x18001636F
_onexit_t __cdecl onexit(_onexit_t Func)
{
  int v2; // eax
  int (__cdecl *v3)(); // rcx

  if ( __ROR8__((uintptr_t)Table._first ^ _security_cookie, _security_cookie & 0x3F) == -1i64 )
    v2 = crt_atexit((_PVFV)Func);
  else
    v2 = register_onexit_function(&Table, Func);
  v3 = 0i64;
  if ( !v2 )
    return Func;
  return v3;
}


==================================================
// 函数名：atexit | 地址：0x180016370-0x180016387
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != 0i64) - 1;
}


==================================================
// 函数名：?__scrt_initialize_thread_safe_statics@@YAHXZ | 地址：0x180016388-0x1800164A6
__int64 __scrt_initialize_thread_safe_statics(void)
{
  HMODULE ModuleHandleW; // rax
  HMODULE v1; // rbx
  void (__stdcall *InitializeConditionVariable)(PCONDITION_VARIABLE); // rsi
  BOOL (__stdcall *SleepConditionVariableCS)(PCONDITION_VARIABLE, PCRITICAL_SECTION, DWORD); // rdi
  void (__stdcall *WakeAllConditionVariable)(PCONDITION_VARIABLE); // rax
  void (__stdcall *v5)(PCONDITION_VARIABLE); // rbx

  _vcrt_InitializeCriticalSectionEx(&CriticalSection, 4000i64, 0i64);
  ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
  v1 = ModuleHandleW;
  if ( !ModuleHandleW )
  {
    _scrt_fastfail(7i64);
    __debugbreak();
  }
  InitializeConditionVariable = (void (__stdcall *)(PCONDITION_VARIABLE))GetProcAddress(
                                                                           ModuleHandleW,
                                                                           "InitializeConditionVariable");
  SleepConditionVariableCS = (BOOL (__stdcall *)(PCONDITION_VARIABLE, PCRITICAL_SECTION, DWORD))GetProcAddress(
                                                                                                  v1,
                                                                                                  "SleepConditionVariableCS");
  WakeAllConditionVariable = (void (__stdcall *)(PCONDITION_VARIABLE))GetProcAddress(v1, "WakeAllConditionVariable");
  v5 = WakeAllConditionVariable;
  if ( InitializeConditionVariable && SleepConditionVariableCS && WakeAllConditionVariable )
  {
    hHandle = 0i64;
    ((void (__fastcall *)(void *))InitializeConditionVariable)(&unk_180024D20);
    qword_180024D30 = _security_cookie ^ __ROR8__(
                                           SleepConditionVariableCS,
                                           64 - ((unsigned __int8)_security_cookie & 0x3Fu));
    qword_180024D38 = _security_cookie ^ __ROR8__(v5, 64 - ((unsigned __int8)_security_cookie & 0x3Fu));
  }
  else
  {
    hHandle = CreateEventW(0i64, 1, 0, 0i64);
    if ( !hHandle )
    {
      _scrt_fastfail(7i64);
      JUMPOUT(0x1800164A5i64);
    }
  }
  atexit(__scrt_uninitialize_thread_safe_statics);
  return 0i64;
}


==================================================
// 函数名：?__scrt_uninitialize_thread_safe_statics@@YAXXZ | 地址：0x1800164A8-0x1800164D0
void __fastcall __scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&CriticalSection);
  if ( hHandle )
    CloseHandle(hHandle);
}


==================================================
// 函数名：_Init_thread_footer | 地址：0x1800164D0-0x180016530
__int64 __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  EnterCriticalSection(&CriticalSection);
  v2 = (unsigned int)TlsIndex;
  *a1 = ++dword_180024004;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4i64) = dword_180024004;
  LeaveCriticalSection(&CriticalSection);
  return Init_thread_notify();
}


==================================================
// 函数名：_Init_thread_header | 地址：0x180016530-0x180016597
void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&CriticalSection);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    Init_thread_wait(0x64u);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex) + 4i64) = dword_180024004;
LABEL_7:
  LeaveCriticalSection(&CriticalSection);
}


==================================================
// 函数名：_Init_thread_notify | 地址：0x180016598-0x1800165F3
int Init_thread_notify()
{
  if ( !hHandle )
    return ((__int64 (__fastcall *)(void *))__ROR8__(qword_180024D38 ^ _security_cookie, _security_cookie & 0x3F))(&unk_180024D20);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}


==================================================
// 函数名：_Init_thread_wait | 地址：0x1800165F4-0x18001668B
bool __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  DWORD v3; // ebx

  if ( !hHandle )
    return ((unsigned int (__fastcall *)(void *, struct _RTL_CRITICAL_SECTION *, _QWORD))__ROR8__(
                                                                                           qword_180024D30 ^ _security_cookie,
                                                                                           _security_cookie & 0x3F))(
             &unk_180024D20,
             &CriticalSection,
             dwMilliseconds) != 0;
  LeaveCriticalSection(&CriticalSection);
  v3 = WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
  EnterCriticalSection(&CriticalSection);
  return v3 == 0;
}


==================================================
// 函数名：??_L@YAXPEAX_K1P6AX0@Z2@Z | 地址：0x18001668C-0x1800166FA
void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0i64; i != a3; ++i )
  {
    a4(a1);
    a1 += a2;
  }
}


==================================================
// 函数名：j_??2@YAPEAX_K@Z | 地址：0x1800166FC-0x180016701
// attributes: thunk
void *__fastcall operator new(size_t Size)
{
  return ??2@YAPEAX_K@Z(Size);
}


==================================================
// 函数名：__raise_securityfailure | 地址：0x180016704-0x180016738
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(0i64);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


==================================================
// 函数名：__report_gsfailure | 地址：0x180016738-0x180016809
void __cdecl __noreturn _report_gsfailure(uintptr_t StackCookie)
{
  DWORD64 retaddr; // [rsp+38h] [rbp+0h]
  DWORD64 v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = StackCookie;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(2u);
  capture_previous_context(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_180024D50 = retaddr;
  ContextRecord.Rcx = v2;
  dword_180024D40 = -1073740791;
  dword_180024D44 = 1;
  dword_180024D58 = 1;
  unk_180024D60 = 2i64;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}


==================================================
// 函数名：capture_previous_context | 地址：0x18001680C-0x18001687D
struct _IMAGE_RUNTIME_FUNCTION_ENTRY *__fastcall capture_previous_context(PCONTEXT ContextRecord)
{
  DWORD64 Rip; // rsi
  int i; // edi
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *result; // rax
  unsigned __int64 ImageBase; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+68h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+70h] [rbp+18h] BYREF

  RtlCaptureContext(ContextRecord);
  Rip = ContextRecord->Rip;
  for ( i = 0; i < 2; ++i )
  {
    result = RtlLookupFunctionEntry(Rip, &ImageBase, 0i64);
    if ( !result )
      break;
    result = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlVirtualUnwind(
                                                       0,
                                                       ImageBase,
                                                       Rip,
                                                       result,
                                                       ContextRecord,
                                                       &HandlerData,
                                                       &EstablisherFrame,
                                                       0i64);
  }
  return result;
}


==================================================
// 函数名：?dllmain_crt_dispatch@@YAHQEAUHINSTANCE__@@KQEAX@Z | 地址：0x180016880-0x1800168D0
__int64 __fastcall dllmain_crt_dispatch(HINSTANCE a1, int a2, void *const a3)
{
  int v3; // edx
  int v4; // edx
  __int64 result; // rax

  if ( !a2 )
    return dllmain_crt_process_detach(a3 != 0i64);
  v3 = a2 - 1;
  if ( !v3 )
    return dllmain_crt_process_attach(a1, a3);
  v4 = v3 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return 1i64;
    LOBYTE(result) = _scrt_dllmain_crt_thread_detach();
  }
  else
  {
    LOBYTE(result) = sub_180016034();
  }
  return (unsigned __int8)result;
}


==================================================
// 函数名：?dllmain_crt_process_attach@@YAHQEAUHINSTANCE__@@QEAX@Z | 地址：0x1800168D0-0x1800169FB
__int64 __fastcall dllmain_crt_process_attach(HINSTANCE a1, void *const a2)
{
  char v5; // bl
  char v6; // di
  void (__fastcall **v7)(HINSTANCE, __int64, void *const); // rax
  void (__fastcall **v8)(HINSTANCE, __int64, void *const); // rbx

  if ( !_scrt_initialize_crt(0) )
    return 0i64;
  v5 = _scrt_acquire_startup_lock();
  v6 = 1;
  if ( dword_180024CB0 )
    _scrt_fastfail(7i64);
  dword_180024CB0 = 1;
  if ( _scrt_dllmain_before_initialize_c() )
  {
    sub_18001717C();
    atexit(sub_1800171C8);
    sub_180017134();
    atexit(sub_180017144);
    _scrt_initialize_default_local_stdio_options();
    if ( !initterm_e((_PIFV *)&First, (_PIFV *)&Last) )
    {
      if ( _scrt_dllmain_after_initialize_c() )
      {
        initterm((_PVFV *)&qword_18001A6C0, (_PVFV *)&qword_18001A748);
        dword_180024CB0 = 2;
        v6 = 0;
      }
    }
  }
  _scrt_release_startup_lock(v5);
  if ( v6 )
    return 0i64;
  v7 = (void (__fastcall **)(HINSTANCE, __int64, void *const))sub_180017174();
  v8 = v7;
  if ( *v7 )
  {
    if ( _scrt_is_nonwritable_in_current_image((__int64)v7) )
      (*v8)(a1, 2i64, a2);
  }
  ++dword_1800252B0;
  return 1i64;
}


==================================================
// 函数名：?dllmain_crt_process_detach@@YAH_N@Z | 地址：0x1800169FC-0x180016A7E
__int64 __fastcall dllmain_crt_process_detach(char a1)
{
  unsigned int v2; // ebx
  char v4; // di
  __int64 v5; // rcx

  v2 = 0;
  if ( dword_1800252B0 <= 0 )
    return 0i64;
  --dword_1800252B0;
  v4 = _scrt_acquire_startup_lock();
  if ( dword_180024CB0 != 2 )
    _scrt_fastfail(7i64);
  _scrt_dllmain_uninitialize_c();
  dword_180024CB0 = 0;
  _scrt_dllmain_uninitialize_critical();
  _scrt_release_startup_lock(v4);
  LOBYTE(v5) = a1;
  LOBYTE(v2) = _scrt_uninitialize_crt(v5, 0) != 0;
  return v2;
}


==================================================
// 函数名：?dllmain_dispatch@@YAHQEAUHINSTANCE__@@KQEAX@Z | 地址：0x180016A80-0x180016B75
__int64 __fastcall dllmain_dispatch(HINSTANCE a1, DWORD a2, void *const a3)
{
  unsigned int v7; // ebx
  BOOL v8; // eax

  if ( !a2 && dword_1800252B0 <= 0 )
    return 0i64;
  if ( a2 - 1 > 1 || (v7 = dllmain_raw(a1, a2, a3)) != 0 && (v7 = dllmain_crt_dispatch(a1, a2, a3)) != 0 )
  {
    v8 = DllMain(a1, a2, a3);
    v7 = v8;
    if ( a2 == 1 && !v8 )
    {
      DllMain(a1, 0, a3);
      dllmain_crt_dispatch(a1, 0, a3);
      dllmain_raw(a1, 0, a3);
    }
    if ( !a2 || a2 == 3 )
    {
      v7 = dllmain_crt_dispatch(a1, a2, a3);
      if ( v7 )
        return (unsigned int)dllmain_raw(a1, a2, a3);
    }
  }
  return v7;
}


==================================================
// 函数名：?dllmain_raw@@YAHQEAUHINSTANCE__@@KQEAX@Z | 地址：0x180016B78-0x180016BCC
__int64 __fastcall dllmain_raw(HINSTANCE a1, __int64 a2, void *const a3)
{
  return 1i64;
}


==================================================
// 函数名：DllEntryPoint | 地址：0x180016BCC-0x180016C09
BOOL __stdcall DllEntryPoint(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


==================================================
// 函数名：sub_180016C0C | 地址：0x180016C0C-0x180016C4B
_QWORD *__fastcall sub_180016C0C(_QWORD *a1, __int64 a2)
{
  *a1 = &std::exception::`vftable';
  a1[1] = 0i64;
  a1[2] = 0i64;
  _std_exception_copy(a2 + 8);
  *a1 = &std::bad_alloc::`vftable';
  return a1;
}


==================================================
// 函数名：sub_180016C4C | 地址：0x180016C4C-0x180016C6B
_QWORD *__fastcall sub_180016C4C(_QWORD *a1)
{
  a1[2] = 0i64;
  a1[1] = "bad allocation";
  *a1 = &std::bad_alloc::`vftable';
  return a1;
}


==================================================
// 函数名：sub_180016C6C | 地址：0x180016C6C-0x180016CAB
_QWORD *__fastcall sub_180016C6C(_QWORD *a1, __int64 a2)
{
  *a1 = &std::exception::`vftable';
  a1[1] = 0i64;
  a1[2] = 0i64;
  _std_exception_copy(a2 + 8);
  *a1 = &std::bad_array_new_length::`vftable';
  return a1;
}


==================================================
// 函数名：sub_180016CAC | 地址：0x180016CAC-0x180016CCB
_QWORD *__fastcall sub_180016CAC(_QWORD *a1)
{
  a1[2] = 0i64;
  a1[1] = "bad array new length";
  *a1 = &std::bad_array_new_length::`vftable';
  return a1;
}


==================================================
// 函数名：??1agent@Concurrency@@UEAA@XZ | 地址：0x180016CCC-0x180016CDF
void __fastcall Concurrency::agent::~agent(Concurrency::agent *this)
{
  *(_QWORD *)this = &std::exception::`vftable';
  _std_exception_destroy((char *)this + 8);
}


==================================================
// 函数名：unknown_libname_8 | 地址：0x180016CE0-0x180016D22
// Microsoft VisualC v14 64bit runtime
char *__fastcall unknown_libname_8(char *Block, char a2)
{
  *(_QWORD *)Block = &std::exception::`vftable';
  _std_exception_destroy(Block + 8);
  if ( (a2 & 1) != 0 )
    j_j_free(Block);
  return Block;
}


==================================================
// 函数名：?cancel_current_task@Concurrency@@YAXXZ | 地址：0x180016D24-0x180016D44
void __noreturn Concurrency::cancel_current_task(void)
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  sub_180016C4C(pExceptionObject);
  CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
}


==================================================
// 函数名：?cancel_current_task@Concurrency@@YAXXZ_0 | 地址：0x180016D44-0x180016D64
void __noreturn Concurrency::cancel_current_task(void)
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  sub_180016CAC(pExceptionObject);
  CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI3_AVbad_array_new_length_std__);
}


==================================================
// 函数名：j__guard_check_icall_nop | 地址：0x180016D64-0x180016D6B
// attributes: thunk
void j__guard_check_icall_nop()
{
  ;
}


==================================================
// 函数名：__isa_available_init | 地址：0x180016D6C-0x180016F32
int __cdecl _isa_available_init()
{
  int v5; // r8d
  int v6; // r11d
  int v7; // edi
  int v8; // r10d
  int v14; // r9d
  int v15; // ecx
  int v16; // eax
  unsigned __int64 v17; // rax
  __int64 v18; // rbx
  int v23; // eax
  char v25; // [rsp+8h] [rbp-18h]

  v25 = 0;
  _RAX = 0i64;
  dword_18002401C = 2;
  __asm { cpuid }
  dword_180024018 = 1;
  v5 = dword_1800252B4;
  v6 = _RCX ^ 0x444D4163 | _RDX ^ 0x69746E65 | _RBX ^ 0x68747541;
  v7 = _RAX;
  v8 = _RBX ^ 0x756E6547 | _RCX ^ 0x6C65746E | _RDX ^ 0x49656E69;
  _RAX = 1i64;
  __asm { cpuid }
  v14 = _RCX;
  v15 = _RAX;
  if ( !v8 )
  {
    qword_180024020 = -1i64;
    v5 = dword_1800252B4 | 4;
    v16 = _RAX & 0xFFF3FF0;
    dword_1800252B4 |= 4u;
    if ( v16 == 67264
      || v16 == 132704
      || v16 == 132720
      || (v17 = (unsigned int)(v16 - 198224), (unsigned int)v17 <= 0x20)
      && (v18 = 0x100010001i64, _bittest64(&v18, v17)) )
    {
      v5 |= 1u;
      dword_1800252B4 = v5;
    }
  }
  if ( !v6 && (v15 & 0xFF00F00u) >= 0x600F00 )
  {
    v5 |= 4u;
    dword_1800252B4 = v5;
  }
  _RAX = 7i64;
  if ( v7 >= 7 )
  {
    __asm { cpuid }
    v25 = _RBX;
    if ( (_RBX & 0x200) != 0 )
      dword_1800252B4 = v5 | 2;
  }
  if ( (v14 & 0x100000) != 0 )
  {
    dword_180024018 = 2;
    dword_18002401C = 6;
    if ( (v14 & 0x8000000) != 0 && (v14 & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      if ( (_RAX & 6) == 6 )
      {
        v23 = dword_18002401C | 8;
        dword_180024018 = 3;
        dword_18002401C |= 8u;
        if ( (v25 & 0x20) != 0 )
        {
          dword_180024018 = 5;
          dword_18002401C = v23 | 0x20;
        }
      }
    }
  }
  return 0;
}


==================================================
// 函数名：?__uncaught_exception@@YA_NXZ | 地址：0x180016F34-0x180016F40
_BOOL8 __uncaught_exception(void)
{
  return dword_180024054 != 0;
}


==================================================
// 函数名：__scrt_fastfail | 地址：0x180016F40-0x180017085
LONG __fastcall _scrt_fastfail(unsigned int a1)
{
  DWORD64 Rip; // rbx
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v3; // rax
  bool v4; // bl
  LONG result; // eax
  struct _EXCEPTION_POINTERS ExceptionInfo; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v7[20]; // [rsp+50h] [rbp-B0h] BYREF
  struct _CONTEXT ContextRecord; // [rsp+F0h] [rbp-10h] BYREF
  DWORD64 retaddr; // [rsp+5C8h] [rbp+4C8h]
  __int64 v10; // [rsp+5D0h] [rbp+4D0h] BYREF
  unsigned __int64 ImageBase; // [rsp+5D8h] [rbp+4D8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+5E0h] [rbp+4E0h] BYREF
  PVOID HandlerData; // [rsp+5E8h] [rbp+4E8h] BYREF

  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(a1);
  dword_1800252B8 = 0;
  memset(&ContextRecord, 0, sizeof(ContextRecord));
  RtlCaptureContext(&ContextRecord);
  Rip = ContextRecord.Rip;
  v3 = RtlLookupFunctionEntry(ContextRecord.Rip, &ImageBase, 0i64);
  if ( v3 )
    RtlVirtualUnwind(0, ImageBase, Rip, v3, &ContextRecord, &HandlerData, &EstablisherFrame, 0i64);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v10;
  memset(v7, 0, 0x98ui64);
  v7[2] = retaddr;
  v7[0] = 0x140000015i64;
  ExceptionInfo.ExceptionRecord = (PEXCEPTION_RECORD)v7;
  v4 = IsDebuggerPresent();
  ExceptionInfo.ContextRecord = &ContextRecord;
  SetUnhandledExceptionFilter(0i64);
  result = UnhandledExceptionFilter(&ExceptionInfo);
  if ( !result )
  {
    result = -v4;
    dword_1800252B8 &= result;
  }
  return result;
}


==================================================
// 函数名：__security_init_cookie | 地址：0x180017088-0x180017134
void __cdecl _security_init_cookie()
{
  uintptr_t v0; // rax
  unsigned __int64 v1; // [rsp+30h] [rbp+10h] BYREF
  struct _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp+18h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp+20h] BYREF

  SystemTimeAsFileTime = 0i64;
  v0 = _security_cookie;
  if ( _security_cookie == 0x2B992DDFA232i64 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v1 = (unsigned __int64)SystemTimeAsFileTime;
    v1 ^= GetCurrentThreadId();
    v1 ^= GetCurrentProcessId();
    QueryPerformanceCounter(&PerformanceCount);
    v0 = ((unsigned __int64)&v1 ^ v1 ^ PerformanceCount.QuadPart ^ ((unsigned __int64)PerformanceCount.LowPart << 32)) & 0xFFFFFFFFFFFFi64;
    if ( v0 == 0x2B992DDFA232i64 )
      v0 = 0x2B992DDFA233i64;
    _security_cookie = v0;
  }
  qword_180024010 = ~v0;
}


==================================================
// 函数名：sub_180017134 | 地址：0x180017134-0x180017142
void sub_180017134()
{
  InitializeSListHead(&stru_1800252C0);
}


==================================================
// 函数名：sub_180017144 | 地址：0x180017144-0x180017150
void __fastcall sub_180017144()
{
  _std_type_info_destroy_list(&stru_1800252C0);
}


==================================================
// 函数名：sub_180017150 | 地址：0x180017150-0x180017158
void *sub_180017150()
{
  return &unk_1800252D0;
}


==================================================
// 函数名：__scrt_initialize_default_local_stdio_options | 地址：0x180017158-0x180017173
_QWORD *_scrt_initialize_default_local_stdio_options()
{
  _QWORD *v0; // rax
  _QWORD *result; // rax

  v0 = sub_180017150();
  *v0 |= 4ui64;
  result = sub_18000EE60();
  *result |= 2ui64;
  return result;
}


==================================================
// 函数名：sub_180017174 | 地址：0x180017174-0x18001717C
void *sub_180017174()
{
  return &unk_1800254D8;
}


==================================================
// 函数名：sub_18001717C | 地址：0x18001717C-0x1800171C6
__int64 sub_18001717C()
{
  _QWORD *i; // rbx
  __int64 result; // rax

  for ( i = qword_18001D600; i < qword_18001D600; ++i )
  {
    if ( *i )
      result = ((__int64 (__fastcall *)(_QWORD))*i)(*i);
  }
  return result;
}


==================================================
// 函数名：sub_1800171C8 | 地址：0x1800171C8-0x180017212
void __fastcall sub_1800171C8()
{
  _QWORD *i; // rbx

  for ( i = qword_18001D610; i < qword_18001D610; ++i )
  {
    if ( *i )
      ((void (__fastcall *)(_QWORD))*i)(*i);
  }
}


==================================================
// 函数名：??_G_Fac_node@std@@QEAAPEAXI@Z | 地址：0x180017220-0x1800172A9
std::_Fac_node *__fastcall std::_Fac_node::`scalar deleting destructor'(std::_Fac_node *this, char a2)
{
  void (__fastcall ***v4)(_QWORD, __int64); // rax

  v4 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16i64))(*((_QWORD *)this + 1));
  if ( v4 )
    (**v4)(v4, 1i64);
  if ( (a2 & 1) != 0 )
    j_j_free(this);
  return this;
}


==================================================
// 函数名：?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z | 地址：0x1800172AC-0x1800172E4
void __fastcall std::_Facet_Register(struct std::_Facet_base *a1)
{
  std::_Fac_node *v2; // rax

  v2 = (std::_Fac_node *)operator new(0x10ui64);
  if ( v2 )
  {
    *(_QWORD *)v2 = qword_1800252D8;
    *((_QWORD *)v2 + 1) = a1;
  }
  qword_1800252D8 = v2;
}


==================================================
// 函数名：?showmanyc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAA_JXZ | 地址：0x1800172E4-0x1800172EA
// attributes: thunk
__int64 std::streambuf::showmanyc()
{
  return __imp_?showmanyc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAA_JXZ();
}


==================================================
// 函数名：?xsgetn@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAA_JPEAD_J@Z | 地址：0x1800172EA-0x1800172F0
// attributes: thunk
__int64 std::streambuf::xsgetn()
{
  return __imp_?xsgetn@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAA_JPEAD_J@Z();
}


==================================================
// 函数名：?xsputn@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAA_JPEBD_J@Z | 地址：0x1800172F0-0x1800172F6
// attributes: thunk
__int64 std::streambuf::xsputn()
{
  return __imp_?xsputn@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAA_JPEBD_J@Z();
}


==================================================
// 函数名：?_Lock@?$basic_streambuf@DU?$char_traits@D@std@@@std@@UEAAXXZ | 地址：0x1800172F6-0x1800172FC
// attributes: thunk
__int64 std::streambuf::_Lock()
{
  return __imp_?_Lock@?$basic_streambuf@DU?$char_traits@D@std@@@std@@UEAAXXZ();
}


==================================================
// 函数名：?_Unlock@?$basic_streambuf@DU?$char_traits@D@std@@@std@@UEAAXXZ | 地址：0x1800172FC-0x180017302
// attributes: thunk
__int64 std::streambuf::_Unlock()
{
  return __imp_?_Unlock@?$basic_streambuf@DU?$char_traits@D@std@@@std@@UEAAXXZ();
}


==================================================
// 函数名：?uflow@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAAHXZ | 地址：0x180017302-0x180017308
// attributes: thunk
__int64 std::streambuf::uflow()
{
  return __imp_?uflow@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAAHXZ();
}


==================================================
// 函数名：?setbuf@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAAPEAV12@PEAD_J@Z | 地址：0x180017308-0x18001730E
// attributes: thunk
__int64 std::streambuf::setbuf()
{
  return __imp_?setbuf@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAAPEAV12@PEAD_J@Z();
}


==================================================
// 函数名：?sync@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAAHXZ | 地址：0x18001730E-0x180017314
// attributes: thunk
__int64 std::streambuf::sync()
{
  return __imp_?sync@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAAHXZ();
}


==================================================
// 函数名：?imbue@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAAXAEBVlocale@2@@Z | 地址：0x180017314-0x18001731A
// attributes: thunk
__int64 std::streambuf::imbue()
{
  return __imp_?imbue@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAAXAEBVlocale@2@@Z();
}


==================================================
// 函数名：sub_18001731C | 地址：0x18001731C-0x1800173C1
__int64 __fastcall sub_18001731C(__int64 a1)
{
  signed int LastError; // eax
  signed int v3; // ecx

  memset((void *)(a1 + 40), 0, 0x28ui64);
  *(_QWORD *)(a1 + 80) = 0i64;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_QWORD *)(a1 + 16) = 0x180000000ui64;
  *(_QWORD *)(a1 + 8) = 0x180000000ui64;
  *(_QWORD *)(a1 + 32) = &unk_18001A8E0;
  *(_DWORD *)a1 = 96;
  *(_DWORD *)(a1 + 24) = 3584;
  if ( !InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 40), 0, 0) )
  {
    LastError = GetLastError();
    v3 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v3 = LastError;
    if ( v3 < 0 )
    {
      if ( IsDebuggerPresent() )
        OutputDebugStringW(L"ERROR : Unable to initialize critical section in CAtlBaseModule\n");
      byte_1800254C4 = 1;
    }
  }
  return a1;
}


==================================================
// 函数名：sub_1800173C4 | 地址：0x1800173C4-0x1800173F8
void __fastcall sub_1800173C4(struct _RTL_CRITICAL_SECTION *a1)
{
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx

  DeleteCriticalSection(a1 + 1);
  DebugInfo = a1[2].DebugInfo;
  if ( DebugInfo )
  {
    free(DebugInfo);
    a1[2].DebugInfo = 0i64;
  }
  a1[2].LockCount = 0;
  a1[2].RecursionCount = 0;
}


==================================================
// 函数名：sub_1800173F8 | 地址：0x1800173F8-0x180017474
HANDLE __fastcall sub_1800173F8(struct _RTL_CRITICAL_SECTION *a1, int a2)
{
  __int64 v3; // rbx
  HANDLE OwningThread; // rdi

  v3 = a2;
  EnterCriticalSection(a1 + 1);
  OwningThread = 0i64;
  if ( (int)v3 <= a1[2].LockCount && (int)v3 >= 0 )
  {
    if ( (_DWORD)v3 == a1[2].LockCount )
    {
      OwningThread = a1->OwningThread;
    }
    else
    {
      if ( (int)v3 >= a1[2].LockCount )
      {
        RaiseException(0xC000008C, 1u, 0, 0i64);
        JUMPOUT(0x180017473i64);
      }
      OwningThread = (HANDLE)*((_QWORD *)&a1[2].DebugInfo->Type + v3);
    }
  }
  LeaveCriticalSection(a1 + 1);
  return OwningThread;
}


==================================================
// 函数名：sub_180017480 | 地址：0x180017480-0x1800174AF
__int64 __fastcall sub_180017480(unsigned int a1)
{
  return off_180024030(a1, 0i64);
}


==================================================
// 函数名：sub_1800174B0 | 地址：0x1800174B0-0x180017658
BSTR __fastcall sub_1800174B0(LPCCH lpMultiByteStr)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rbx
  int v5; // eax
  __int64 cchWideChar; // r14
  signed int LastError; // eax
  unsigned __int64 v8; // rcx
  signed __int64 v9; // rcx
  void *v10; // rsp
  void *v11; // rsp
  void *lpWideCharStr; // rdi
  signed int v13; // eax
  BSTR v14; // rbx
  WCHAR WideCharStr[2]; // [rsp+30h] [rbp+0h] BYREF
  void *v16; // [rsp+38h] [rbp+8h]
  unsigned __int64 v17; // [rsp+40h] [rbp+10h]

  if ( !lpMultiByteStr )
    return 0i64;
  v3 = -1i64;
  do
    ++v3;
  while ( lpMultiByteStr[v3] );
  v4 = v3 + 1;
  v17 = v4;
  if ( v4 > 0x7FFFFFFF )
  {
    sub_180017480(0x80070057);
    __debugbreak();
  }
  v5 = MultiByteToWideChar(0, 0, lpMultiByteStr, v4, 0i64, 0);
  cchWideChar = v5;
  *(_DWORD *)WideCharStr = v5;
  if ( !v5 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    sub_180017480(LastError);
  }
  if ( (int)cchWideChar >= 4096 )
  {
    lpWideCharStr = malloc(2 * cchWideChar);
  }
  else
  {
    v8 = 2 * cchWideChar + 15;
    if ( v8 <= 2 * cchWideChar )
      v8 = 0xFFFFFFFFFFFFFF0i64;
    v9 = v8 & 0xFFFFFFFFFFFFFFF0ui64;
    v10 = alloca(v9);
    v11 = alloca(v9);
    lpWideCharStr = WideCharStr;
  }
  v16 = lpWideCharStr;
  if ( !lpWideCharStr )
  {
    sub_180017480(0x8007000E);
    __debugbreak();
  }
  if ( !MultiByteToWideChar(0, 0, lpMultiByteStr, v4, (LPWSTR)lpWideCharStr, cchWideChar) )
  {
    if ( (int)cchWideChar >= 4096 )
      free(lpWideCharStr);
    v13 = GetLastError();
    if ( v13 > 0 )
      v13 = (unsigned __int16)v13 | 0x80070000;
    sub_180017480(v13);
    __debugbreak();
  }
  v14 = SysAllocString((const OLECHAR *)lpWideCharStr);
  if ( (int)cchWideChar >= 4096 )
    free(lpWideCharStr);
  if ( !v14 )
  {
    sub_180017480(0x8007000E);
    __debugbreak();
  }
  return v14;
}


==================================================
// 函数名：sub_180017660 | 地址：0x180017660-0x1800176C1
__int64 __fastcall sub_180017660(__int64 a1, __int64 a2)
{
  __int64 v3; // rax

  *(_QWORD *)a1 = &off_18001A978;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  v3 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 16) = v3;
  *(_QWORD *)(a1 + 24) = 0i64;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8i64))(v3);
  return a1;
}


==================================================
// 函数名：sub_1800176D0 | 地址：0x1800176D0-0x18001772F
__int64 __fastcall sub_1800176D0(__int64 a1, int a2, __int64 a3, char a4)
{
  *(_DWORD *)(a1 + 8) = a2;
  *(_QWORD *)a1 = &off_18001A978;
  *(_QWORD *)(a1 + 16) = a3;
  *(_QWORD *)(a1 + 24) = 0i64;
  if ( a3 && a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8i64))(a3);
  return a1;
}


==================================================
// 函数名：sub_180017730 | 地址：0x180017730-0x180017795
__int64 (__fastcall **__fastcall sub_180017730(_QWORD *a1))(void *Block)
{
  __int64 (__fastcall **result)(void *); // rax
  __int64 v2; // rsi
  void *v4; // rcx

  result = &off_18001A978;
  v2 = a1[2];
  *a1 = &off_18001A978;
  if ( v2 )
    result = (__int64 (__fastcall **)(void *))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16i64))(v2);
  v4 = (void *)a1[3];
  if ( v4 )
    return (__int64 (__fastcall **)(void *))LocalFree(v4);
  return result;
}


==================================================
// 函数名：sub_1800177A0 | 地址：0x1800177A0-0x1800177D4
_QWORD *__fastcall sub_1800177A0(_QWORD *Block, char a2)
{
  sub_180017730(Block);
  if ( (a2 & 1) != 0 )
    j_j_free(Block);
  return Block;
}


==================================================
// 函数名：sub_1800177E0 | 地址：0x1800177E0-0x180017808
void __fastcall __noreturn sub_1800177E0(int a1, __int64 a2)
{
  char pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  sub_1800176D0((__int64)pExceptionObject, a1, a2, 0);
  CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI1_AV_com_error__);
}


==================================================
// 函数名：__std_exception_copy | 地址：0x18001780E-0x180017814
// attributes: thunk
__int64 __fastcall _std_exception_copy(__int64 a1)
{
  return __std_exception_copy(a1);
}


==================================================
// 函数名：__std_exception_destroy | 地址：0x180017814-0x18001781A
// attributes: thunk
__int64 __fastcall _std_exception_destroy(__int64 a1)
{
  return __std_exception_destroy(a1);
}


==================================================
// 函数名：_purecall | 地址：0x18001781A-0x180017820
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


==================================================
// 函数名：__C_specific_handler | 地址：0x180017820-0x180017826
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}


==================================================
// 函数名：__vcrt_InitializeCriticalSectionEx | 地址：0x180017826-0x18001782C
// attributes: thunk
__int64 __fastcall _vcrt_InitializeCriticalSectionEx(__int64 a1, __int64 a2, __int64 a3)
{
  return __vcrt_InitializeCriticalSectionEx(a1, a2, a3);
}


==================================================
// 函数名：_CxxThrowException | 地址：0x18001782C-0x180017832
// attributes: thunk
void __stdcall __noreturn CxxThrowException(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


==================================================
// 函数名：memset | 地址：0x180017832-0x180017838
// attributes: thunk
void *__cdecl memset(void *a1, int Val, size_t Size)
{
  return __imp_memset(a1, Val, Size);
}


==================================================
// 函数名：__std_type_info_destroy_list | 地址：0x180017838-0x18001783E
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


==================================================
// 函数名：__CxxFrameHandler3 | 地址：0x18001783E-0x180017844
// attributes: thunk
__int64 _CxxFrameHandler3()
{
  return __CxxFrameHandler3();
}


==================================================
// 函数名：free | 地址：0x180017844-0x18001784A
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


==================================================
// 函数名：_callnewh | 地址：0x18001784A-0x180017850
// attributes: thunk
int __cdecl callnewh(size_t Size)
{
  return _callnewh(Size);
}


==================================================
// 函数名：malloc | 地址：0x180017850-0x180017856
// attributes: thunk
void *__cdecl malloc(size_t Size)
{
  return __imp_malloc(Size);
}


==================================================
// 函数名：terminate | 地址：0x180017856-0x18001785C
// attributes: thunk
__int64 terminate()
{
  return __imp_terminate();
}


==================================================
// 函数名：_seh_filter_dll | 地址：0x18001785C-0x180017862
// attributes: thunk
int __cdecl seh_filter_dll(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


==================================================
// 函数名：_configure_narrow_argv | 地址：0x180017862-0x180017868
// attributes: thunk
errno_t __cdecl configure_narrow_argv(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


==================================================
// 函数名：_initialize_narrow_environment | 地址：0x180017868-0x18001786E
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


==================================================
// 函数名：_initialize_onexit_table | 地址：0x18001786E-0x180017874
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _initialize_onexit_table(Table);
}


==================================================
// 函数名：_register_onexit_function | 地址：0x180017874-0x18001787A
// attributes: thunk
int __cdecl register_onexit_function(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


==================================================
// 函数名：_execute_onexit_table | 地址：0x18001787A-0x180017880
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


==================================================
// 函数名：_crt_atexit | 地址：0x180017880-0x180017886
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _crt_atexit(Function);
}


==================================================
// 函数名：_cexit | 地址：0x180017886-0x18001788C
// attributes: thunk
void __cdecl cexit()
{
  _cexit();
}


==================================================
// 函数名：_initterm | 地址：0x18001788C-0x180017892
// attributes: thunk
void __cdecl initterm(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


==================================================
// 函数名：_initterm_e | 地址：0x180017892-0x180017898
// attributes: thunk
int __cdecl initterm_e(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


==================================================
// 函数名：IsProcessorFeaturePresent | 地址：0x180017898-0x18001789E
// attributes: thunk
BOOL __stdcall IsProcessorFeaturePresent(DWORD ProcessorFeature)
{
  return __imp_IsProcessorFeaturePresent(ProcessorFeature);
}


==================================================
// 函数名：__GSHandlerCheck_SEH | 地址：0x1800178A0-0x180017925
EXCEPTION_DISPOSITION __fastcall _GSHandlerCheck_SEH(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  char *v8; // rbx
  EXCEPTION_DISPOSITION result; // eax

  v8 = (char *)DispatcherContext->HandlerData + 16 * *(unsigned int *)DispatcherContext->HandlerData;
  _GSHandlerCheckCommon(EstablisherFrame, DispatcherContext, v8 + 4);
  result = ExceptionContinueSearch;
  if ( ((((ExceptionRecord->ExceptionFlags & 0x66) != 0) + 1) & *((_DWORD *)v8 + 1)) != 0 )
    return _C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
  return result;
}


==================================================
// 函数名：_alloca_probe | 地址：0x180017940-0x180017991
unsigned __int64 __fastcall alloca_probe()
{
  unsigned __int64 result; // rax
  char *v1; // r10
  char *StackLimit; // r11
  char v3; // [rsp+18h] [rbp+8h] BYREF

  v1 = &v3 - result;
  if ( (unsigned __int64)&v3 < result )
    v1 = 0i64;
  StackLimit = (char *)NtCurrentTeb()->NtTib.StackLimit;
  if ( v1 < StackLimit )
  {
    LOWORD(v1) = (unsigned __int16)v1 & 0xF000;
    do
    {
      StackLimit -= 4096;
      *StackLimit = 0;
    }
    while ( v1 != StackLimit );
  }
  return result;
}


==================================================
// 函数名：__GSHandlerCheck | 地址：0x180017994-0x1800179B1
__int64 __fastcall _GSHandlerCheck(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _GSHandlerCheckCommon(a2, a4, *(_QWORD *)(a4 + 56));
  return 1i64;
}


==================================================
// 函数名：__GSHandlerCheckCommon | 地址：0x1800179B4-0x180017A0D
__int64 __fastcall _GSHandlerCheckCommon(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = *(_QWORD *)(a2 + 16);
  v3 = *(_QWORD *)(a2 + 8) + *(unsigned int *)(result + 8);
  if ( (*(_BYTE *)(v3 + 3) & 0xF) != 0 )
    return *(_BYTE *)(v3 + 3) & 0xF0;
  return result;
}


==================================================
// 函数名：sub_180017A10 | 地址：0x180017A10-0x180017A13
char sub_180017A10()
{
  return 1;
}


==================================================
// 函数名：sub_180017A14 | 地址：0x180017A14-0x180017A17
__int64 sub_180017A14()
{
  return 0i64;
}


==================================================
// 函数名：__GSHandlerCheck_EH | 地址：0x180017A18-0x180017A97
__int64 __fastcall _GSHandlerCheck_EH(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 result; // rax

  v4 = *(_QWORD *)(a4 + 56);
  _GSHandlerCheckCommon(a2, a4);
  result = 1i64;
  if ( ((((*(_DWORD *)(a1 + 4) & 0x66) != 0) + 1) & *(_DWORD *)(v4 + 4)) != 0 )
    return _CxxFrameHandler3();
  return result;
}


==================================================
// 函数名：memcmp | 地址：0x180017A98-0x180017A9E
// attributes: thunk
int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  return __imp_memcmp(Buf1, Buf2, Size);
}


==================================================
// 函数名：memcpy | 地址：0x180017A9E-0x180017AA4
// attributes: thunk
void *__cdecl memcpy(void *a1, const void *Src, size_t Size)
{
  return __imp_memcpy(a1, Src, Size);
}


==================================================
// 函数名：sin | 地址：0x180017AA4-0x180017AAA
// attributes: thunk
double __cdecl sin(double X)
{
  return __imp_sin(X);
}


==================================================
// 函数名：_guard_dispatch_icall_nop | 地址：0x180017AC0-0x180017AC2
__int64 __fastcall guard_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}


==================================================
// 函数名：sub_180019130 | 地址：0x180019130-0x18001913F
void __fastcall sub_180019130()
{
  qword_180025470 = (__int64)&ATL::CAtlStringMgr::`vftable';
}


==================================================
// 函数名：sub_180019140 | 地址：0x180019140-0x18001916B
void __fastcall sub_180019140()
{
  qword_1800254A8 = (__int64)&ATL::CWin32Heap::`vftable';
  if ( (_BYTE)qword_1800254B8 )
  {
    if ( qword_1800254B0 )
      HeapDestroy((HANDLE)qword_1800254B0);
  }
}


==================================================
// 函数名：sub_180019170 | 地址：0x180019170-0x18001918C
void __fastcall sub_180019170()
{
  `eh vector destructor iterator'(byte_180025380, 80i64, 2i64, (void (__fastcall *)(char *))Mtx_destroy_in_situ);
}


==================================================
// 函数名：sub_180019190 | 地址：0x180019190-0x1800191CA
void __fastcall sub_180019190(__int64 a1)
{
  __int64 *v1; // [rsp+30h] [rbp+8h] BYREF

  sub_180009FB0(a1, &v1, **(__int64 ***)&qword_180025420, *(__int64 **)&qword_180025420);
  j_free(*(void **)&qword_180025420);
}


==================================================
// 函数名：sub_1800191D0 | 地址：0x1800191D0-0x1800191DF
void **sub_1800191D0()
{
  void **result; // rax

  result = &cvflann::anyimpl::base_any_policy::`vftable';
  off_180024058[0] = (__int64 (__fastcall **)())&cvflann::anyimpl::base_any_policy::`vftable';
  return result;
}


==================================================
// 函数名：sub_1800191E0 | 地址：0x1800191E0-0x1800191EF
void **sub_1800191E0()
{
  void **result; // rax

  result = &cvflann::anyimpl::base_any_policy::`vftable';
  off_180024060[0] = (__int64 (__fastcall **)())&cvflann::anyimpl::base_any_policy::`vftable';
  return result;
}


==================================================
// 函数名：sub_1800191F0 | 地址：0x1800191F0-0x1800191FF
void **sub_1800191F0()
{
  void **result; // rax

  result = &cvflann::anyimpl::base_any_policy::`vftable';
  off_180024098[0] = (__int64 (__fastcall **)())&cvflann::anyimpl::base_any_policy::`vftable';
  return result;
}


==================================================
// 函数名：sub_180019200 | 地址：0x180019200-0x18001920F
void **sub_180019200()
{
  void **result; // rax

  result = &cvflann::anyimpl::base_any_policy::`vftable';
  off_180024090[0] = (__int64 (__fastcall **)())&cvflann::anyimpl::base_any_policy::`vftable';
  return result;
}


==================================================
// 函数名：sub_180019210 | 地址：0x180019210-0x18001921F
void **sub_180019210()
{
  void **result; // rax

  result = &cvflann::anyimpl::base_any_policy::`vftable';
  off_180024088[0] = (__int64 (__fastcall **)())&cvflann::anyimpl::base_any_policy::`vftable';
  return result;
}


==================================================
// 函数名：sub_180019220 | 地址：0x180019220-0x18001922F
void **sub_180019220()
{
  void **result; // rax

  result = &cvflann::anyimpl::base_any_policy::`vftable';
  off_180024080[0] = (__int64 (__fastcall **)())&cvflann::anyimpl::base_any_policy::`vftable';
  return result;
}


==================================================
// 函数名：sub_180019230 | 地址：0x180019230-0x18001923F
void **sub_180019230()
{
  void **result; // rax

  result = &cvflann::anyimpl::base_any_policy::`vftable';
  off_180024078[0] = (__int64 (__fastcall **)())&cvflann::anyimpl::base_any_policy::`vftable';
  return result;
}


==================================================
// 函数名：sub_180019240 | 地址：0x180019240-0x18001924F
void **sub_180019240()
{
  void **result; // rax

  result = &cvflann::anyimpl::base_any_policy::`vftable';
  off_180024070[0] = (__int64 (__fastcall **)())&cvflann::anyimpl::base_any_policy::`vftable';
  return result;
}


==================================================
// 函数名：sub_180019250 | 地址：0x180019250-0x18001925F
void **sub_180019250()
{
  void **result; // rax

  result = &cvflann::anyimpl::base_any_policy::`vftable';
  off_180024068[0] = (__int64 (__fastcall **)())&cvflann::anyimpl::base_any_policy::`vftable';
  return result;
}


==================================================
// 函数名：sub_180019260 | 地址：0x180019260-0x1800192F3
void __fastcall sub_180019260()
{
  void *v0; // rcx
  unsigned __int64 v1; // rax

  if ( (unsigned __int64)qword_180025448 >= 0x10 )
  {
    v0 = (void *)qword_180025430;
    if ( (unsigned __int64)(qword_180025448 + 1) >= 0x1000 )
    {
      if ( (qword_180025430 & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v1 = *(_QWORD *)(qword_180025430 - 8);
      if ( v1 >= qword_180025430 )
        invalid_parameter_noinfo_noreturn();
      if ( qword_180025430 - v1 < 8 )
        invalid_parameter_noinfo_noreturn();
      if ( qword_180025430 - v1 > 0x27 )
        invalid_parameter_noinfo_noreturn();
      v0 = *(void **)(qword_180025430 - 8);
    }
    j_free(v0);
  }
  qword_180025448 = 15i64;
  qword_180025440 = 0i64;
  LOBYTE(qword_180025430) = 0;
}


==================================================
// 函数名：sub_180019300 | 地址：0x180019300-0x180019393
void __fastcall sub_180019300()
{
  void *v0; // rcx
  unsigned __int64 v1; // rax

  if ( (unsigned __int64)qword_180025468 >= 0x10 )
  {
    v0 = Buf2;
    if ( (unsigned __int64)(qword_180025468 + 1) >= 0x1000 )
    {
      if ( ((unsigned __int8)Buf2 & 0x1F) != 0 )
        invalid_parameter_noinfo_noreturn();
      v1 = *((_QWORD *)Buf2 - 1);
      if ( v1 >= (unsigned __int64)Buf2 )
        invalid_parameter_noinfo_noreturn();
      if ( (char *)Buf2 - v1 < (char *)8 )
        invalid_parameter_noinfo_noreturn();
      if ( (char *)Buf2 - v1 > (char *)0x27 )
        invalid_parameter_noinfo_noreturn();
      v0 = (void *)*((_QWORD *)Buf2 - 1);
    }
    j_free(v0);
  }
  qword_180025468 = 15i64;
  qword_180025460 = 0i64;
  LOBYTE(Buf2) = 0;
}


==================================================
// 函数名：unknown_libname_10 | 地址：0x180019394-0x1800193BF
// Microsoft VisualC v14 64bit runtime
std::_Fac_node *unknown_libname_10()
{
  std::_Fac_node *result; // rax
  std::_Fac_node *v1; // rcx

  while ( 1 )
  {
    v1 = qword_1800252D8;
    if ( !qword_1800252D8 )
      break;
    qword_1800252D8 = *(std::_Fac_node **)qword_1800252D8;
    result = std::_Fac_node::`scalar deleting destructor'(v1, 1);
  }
  return result;
}


==================================================
// 函数名：sub_1800193C0 | 地址：0x1800193C0-0x1800193CC
void __fastcall sub_1800193C0()
{
  sub_1800173C4((struct _RTL_CRITICAL_SECTION *)&unk_1800252F0);
}


==================================================
// 函数名：sub_1800193D0 | 地址：0x1800193D0-0x1800193DE
void __fastcall sub_1800193D0()
{
  VariantClear(&stru_180024038);
}



/* 导出完成：共处理 402 个可反编译的函数 */
