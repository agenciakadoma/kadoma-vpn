// rea decompile_all
// name: FUN_00563a00
// address: 0x563a00
// body: available
// range: 0x563a00-0x563de5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1
FUN_00563a00(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            int param_5,undefined4 param_6,long *param_7)

{
  ushort uVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  long lVar11;
  ushort *puVar12;
  code *pcVar13;
  bool bVar14;
  undefined1 local_a7d;
  undefined4 local_a7c;
  ushort *local_a78;
  undefined4 local_a74;
  undefined4 local_a70;
  undefined1 *local_a6c;
  undefined4 local_a68;
  undefined8 local_a64;
  undefined8 local_a5c;
  undefined4 local_a54;
  undefined1 *local_a50;
  undefined4 local_a4c;
  undefined8 local_a48;
  undefined4 local_a40;
  undefined1 local_a3c [2048];
  undefined1 local_23c [512];
  ushort local_3c [16];
  undefined8 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b6cd6;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_3c + 0x1c);
  ExceptionList = &local_10;
  if (param_7 != (long *)0x0) {
    *param_7 = 0;
  }
  local_3c[0] = 0;
  local_3c[1] = 0;
  local_3c[2] = 0;
  local_3c[3] = 0;
  local_3c[4] = 0;
  local_3c[5] = 0;
  local_3c[6] = 0;
  local_3c[7] = 0;
  local_3c[8] = 0;
  local_3c[9] = 0;
  local_3c[10] = 0;
  local_3c[0xb] = 0;
  local_3c[0xc] = 0;
  local_3c[0xd] = 0;
  local_3c[0xe] = 0;
  local_3c[0xf] = 0;
  memset(local_23c,0,0x200);
  memset(local_a3c,0,0x800);
  local_a78 = local_3c;
  local_a70 = 0;
  local_a6c = local_23c;
  local_a64 = 0;
  local_a50 = local_a3c;
  local_a5c = 0;
  local_a54 = 0;
  local_a48 = 0;
  local_a7c = 0x3c;
  local_a74 = 0x10;
  local_a68 = 0x100;
  local_a4c = 0x400;
  puVar10 = param_1;
  if (7 < (uint)param_1[5]) {
    puVar10 = (undefined4 *)*param_1;
  }
  iVar2 = InternetCrackUrlW(puVar10,param_1[4],0,&local_a7c);
  if (iVar2 == 0) {
    DVar3 = GetLastError();
    FUN_00565240(L"%ld\n",DVar3);
    ExceptionList = local_10;
    return 0;
  }
  puVar12 = &DAT_010b9b54;
  puVar5 = local_3c;
  do {
    uVar1 = *puVar5;
    bVar14 = uVar1 < *puVar12;
    if (uVar1 != *puVar12) {
LAB_00563b86:
      uVar4 = -(uint)bVar14 | 1;
      goto LAB_00563b8b;
    }
    if (uVar1 == 0) break;
    uVar1 = puVar5[1];
    bVar14 = uVar1 < puVar12[1];
    if (uVar1 != puVar12[1]) goto LAB_00563b86;
    puVar5 = puVar5 + 2;
    puVar12 = puVar12 + 2;
  } while (uVar1 != 0);
  uVar4 = 0;
LAB_00563b8b:
  if (uVar4 == 0) {
    iVar2 = 1;
  }
  else {
    puVar12 = &DAT_010b9b60;
    puVar5 = local_3c;
    do {
      uVar1 = *puVar5;
      bVar14 = uVar1 < *puVar12;
      if (uVar1 != *puVar12) {
LAB_00563bc6:
        uVar4 = -(uint)bVar14 | 1;
        goto LAB_00563bcb;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      bVar14 = uVar1 < puVar12[1];
      if (uVar1 != puVar12[1]) goto LAB_00563bc6;
      puVar5 = puVar5 + 2;
      puVar12 = puVar12 + 2;
    } while (uVar1 != 0);
    uVar4 = 0;
LAB_00563bcb:
    iVar2 = 0;
    if (uVar4 != 0) {
      ExceptionList = local_10;
      return 0;
    }
  }
  iVar6 = InternetOpenW(L"Breakpad/1.0 (Windows)",0,0,0,0);
  local_8 = 0;
  if (iVar6 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar7 = InternetConnectW(iVar6,local_23c,(undefined4)local_a64,0,0,3,0,0);
  local_8._0_1_ = 1;
  if (iVar7 == 0) {
    local_a7d = 0;
    goto LAB_00563dbe;
  }
  if (7 < (uint)param_2[5]) {
    param_2 = (undefined4 *)*param_2;
  }
  iVar2 = HttpOpenRequestW(iVar7,param_2,local_a3c,0,0,0,iVar2 << 0x17 | 0x80000,0);
  local_8._0_1_ = 2;
  if (iVar2 == 0) {
    local_a7d = 0;
    pcVar13 = InternetCloseHandle_exref;
  }
  else {
    if (param_3[4] != 0) {
      if (7 < (uint)param_3[5]) {
        param_3 = (undefined4 *)*param_3;
      }
      HttpAddRequestHeadersW(iVar2,param_3,0xffffffff,0x20000000);
    }
    if (param_5 != 0) {
      iVar8 = InternetSetOptionW(iVar2,5,param_5,4);
      if (iVar8 == 0) {
        uVar9 = __acrt_iob_func(2,L"Could not unset send timeout, continuing...\n");
        FUN_00565210(uVar9);
      }
      iVar8 = InternetSetOptionW(iVar2,6,param_5,4);
      if (iVar8 == 0) {
        uVar9 = __acrt_iob_func(2,L"Could not unset receive timeout, continuing...\n");
        FUN_00565210(uVar9);
      }
    }
    puVar10 = param_4;
    if (0xf < (uint)param_4[5]) {
      puVar10 = (undefined4 *)*param_4;
    }
    iVar8 = HttpSendRequestW(iVar2,0,0,puVar10,param_4[4]);
    if (iVar8 != 0) {
      local_a40 = 8;
      local_1c = 0;
      iVar8 = HttpQueryInfoW(iVar2,0x13,&local_1c,&local_a40,0);
      if (iVar8 != 0) {
        lVar11 = wcstol((wchar_t *)&local_1c,(wchar_t **)0x0,10);
        if (param_7 != (long *)0x0) {
          *param_7 = lVar11;
        }
        local_a7d = lVar11 == 200;
        if ((bool)local_a7d) {
          local_a7d = FUN_00563480(iVar2,param_6);
        }
        pcVar13 = InternetCloseHandle_exref;
        InternetCloseHandle(iVar2);
        goto LAB_00563db6;
      }
    }
    pcVar13 = InternetCloseHandle_exref;
    local_a7d = 0;
    InternetCloseHandle(iVar2);
  }
LAB_00563db6:
  (*pcVar13)(iVar7);
LAB_00563dbe:
  InternetCloseHandle(iVar6);
  ExceptionList = local_10;
  return local_a7d;
}

