// rea decompile_all
// name: FUN_004d79d0
// address: 0x4d79d0
// body: available
// range: 0x4d79d0-0x4d8089 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_004d79d0(int *param_1,void *param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  DWORD DVar5;
  BOOL BVar6;
  wchar_t *pwVar7;
  undefined4 *puVar8;
  int in_ECX;
  undefined1 *puVar9;
  undefined4 local_303c [2];
  undefined1 local_3034 [8];
  undefined4 *local_302c;
  undefined4 uStack_3028;
  undefined4 *puStack_3024;
  undefined4 uStack_3020;
  undefined4 local_301c;
  int local_3018;
  code *local_3014;
  undefined1 local_3010 [148];
  undefined4 local_2f7c;
  undefined1 local_2f78 [5960];
  uint local_1830;
  undefined1 local_1823;
  DWORD local_1822;
  int local_181e;
  int local_181a;
  undefined4 local_1814 [3];
  undefined4 local_1808;
  undefined4 local_17fc;
  undefined4 local_17f8;
  undefined4 local_1788;
  undefined4 local_1780;
  wchar_t local_177c [32];
  wchar_t local_173c [512];
  wchar_t local_133c [32];
  wchar_t local_12fc [512];
  undefined4 local_efc;
  undefined4 local_ef8;
  undefined4 local_ef4;
  wchar_t local_4ec [100];
  wchar_t local_424 [100];
  int local_35c;
  int local_34;
  undefined4 local_22;
  undefined4 local_1e;
  DWORD local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005ad720;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_1 == (int *)0x0) {
    return false;
  }
  if (param_2 == (void *)0x0) {
    return false;
  }
  local_3018 = 0;
  local_301c = 0;
  local_18 = 0;
  ExceptionList = &local_10;
  local_14 = uVar3;
  iVar4 = FUN_00437b80();
  if (iVar4 == 0) {
    DVar5 = GetLastError();
    *(DWORD *)(in_ECX + 0x214) = DVar5;
LAB_004d7a7c:
    local_3014 = CloseHandle_exref;
    if (in_ECX == 0) {
      param_1[10] = 0xb;
    }
    else {
      iVar4 = FUN_00437c40(param_1 + 0xb);
      if (iVar4 == 0) {
        param_1[10] = 0xc;
      }
      else {
        param_1[0xe] = 4;
        iVar4 = FUN_00437c10();
        *param_1 = iVar4;
        if (iVar4 == -1) {
          param_1[10] = 2;
        }
        else {
          param_1[3] = 0;
          param_1[4] = 0;
          param_1[5] = 0;
          param_1[6] = 0;
          *(undefined1 *)(param_1 + 7) = 0;
          param_1[1] = 4;
          param_1[2] = 1;
          DVar5 = GetTickCount();
          param_1[3] = DVar5;
          param_1[4] = 0x17fa;
          param_1[5] = 0x80;
          param_1[6] = 0;
          *(undefined1 *)(param_1 + 7) = 1;
          local_18 = 0;
          BVar6 = WriteFile((HANDLE)*param_1,param_1 + 1,0x19,&local_18,(LPOVERLAPPED)0x0);
          if ((BVar6 != 0) && (local_18 == 0x19)) {
            param_1[0xf] = param_1[2];
            param_1[9] = 0x19;
            param_1[0x10] = param_1[3];
            if ((HANDLE)*param_1 != (HANDLE)0xffffffff) {
              CloseHandle((HANDLE)*param_1);
            }
            *param_1 = -1;
            param_1[8] = 0;
            param_1[9] = 0;
            param_1[1] = 0;
            param_1[2] = 0;
            param_1[3] = 0;
            param_1[4] = 0;
            param_1[5] = 0;
            param_1[6] = 0;
            *(undefined1 *)(param_1 + 7) = 0;
            param_1[0x12] = -1;
            memset(param_1 + 0x13,0,0x80);
            goto LAB_004d7c56;
          }
          (*local_3014)(*param_1);
          param_1[10] = 4;
          *param_1 = -1;
        }
      }
    }
    *(int *)(in_ECX + 0x214) = param_1[10];
    param_1[0xf] = param_1[2];
    param_1[0x10] = param_1[3];
    if (*param_1 != -1) {
      (*local_3014)(*param_1,uVar3);
    }
    *param_1 = -1;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    *(undefined1 *)(param_1 + 7) = 0;
    param_1[0x12] = -1;
    memset(param_1 + 0x13,0,0x80);
  }
  else {
    if (((local_18 & 0x10) != 0) || (iVar4 = FUN_004d8c10(&local_3018,&local_301c), iVar4 == 0))
    goto LAB_004d7a7c;
LAB_004d7c56:
    local_303c[0] = 0;
    local_301c = 2;
    memset(local_1814,0,0x94);
    local_1780 = 0;
    memset(local_177c,0,0x1762);
    iVar4 = FUN_004d8de0(in_ECX,4);
    if (iVar4 != 0) {
      iVar4 = FUN_004d8f80();
      if (iVar4 != 0) {
        memset(local_3010,0,0x94);
        local_2f7c = 0;
        memset(local_2f78,0,0x1762);
        local_3018 = 0;
        local_3014 = (code *)0x0;
        param_1[8] = 0;
        local_18 = 0;
        iVar4 = FUN_004d8540(local_3010,&local_18,&local_3018);
        DVar5 = local_1822;
        local_1822 = local_18;
        do {
          local_18 = local_1822;
          if ((iVar4 == 0) || (local_3018 != 0)) {
            bVar2 = false;
LAB_004d7dc3:
            local_1822 = DVar5;
            if (bVar2) {
              local_3014 = (code *)0x0;
            }
            else {
              wcscpy_s(local_4ec,100,L"");
              wcscpy_s(local_424,100,L"");
              local_22 = *(undefined4 *)(in_ECX + 0x204);
              local_1e = *(undefined4 *)(in_ECX + 0x200);
              local_35c = 0x1323;
              local_34 = 1;
              local_ef4 = 3;
              local_ef8 = 2;
              local_efc = 2;
              wcscpy_s(local_133c,0x20,L"User");
              wcscpy_s(local_12fc,0x200,L"User");
              wcscpy_s(local_177c,0x20,L"User");
              wcscpy_s(local_173c,0x200,L"User");
              local_34 = (int)local_3014 + 1;
              local_1780 = 5;
              local_1814[0] = 100;
              local_1808 = 1;
              local_17fc = 1;
              local_17f8 = 1;
              local_1788 = 1;
              local_301c = 3;
            }
            puVar9 = local_3034;
            pwVar7 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 0x208));
            if (7 < *(uint *)(pwVar7 + 10)) {
              pwVar7 = *(wchar_t **)pwVar7;
            }
            wcscpy_s(local_4ec,100,pwVar7);
            FUN_0043bd90(puVar9);
            puVar9 = local_3034;
            pwVar7 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 0x20c));
            if (7 < *(uint *)(pwVar7 + 10)) {
              pwVar7 = *(wchar_t **)pwVar7;
            }
            wcscpy_s(local_424,100,pwVar7);
            FUN_0043bd90(puVar9);
            uStack_3028 = 0;
            if (*(int *)(in_ECX + 0x210) != 0) {
              local_35c = *(int *)(in_ECX + 0x210);
            }
            local_302c = (undefined4 *)0x0;
            puStack_3024 = (undefined4 *)0x0;
            uStack_3020 = 0;
            puVar8 = (undefined4 *)FUN_00595419(0x10,&DAT_010bba89);
            uStack_3028 = 0;
            if (puVar8 != (undefined4 *)0x0) {
              *puVar8 = 0;
              *(ulonglong *)(puVar8 + 1) = ZEXT48(local_1814);
              puVar8[3] = local_301c;
              uStack_3020 = 1;
              local_302c = puVar8;
              puStack_3024 = puVar8;
            }
            iVar4 = FUN_004d9690(param_1,&local_302c,local_303c);
            if (iVar4 != 0) {
              memcpy(param_2,local_1814,0x17fa);
              puVar8 = local_302c;
            }
            else {
              *(int *)(in_ECX + 0x214) = param_1[10];
              puVar8 = local_302c;
            }
            while (puVar8 != (undefined4 *)0x0) {
              puVar1 = (undefined4 *)*puVar8;
              FUN_005951ba(puVar8,0x10);
              puVar8 = puVar1;
            }
            ExceptionList = local_10;
            return iVar4 != 0;
          }
          if (local_3014 <= local_1830) {
            local_3014 = (code *)local_1830;
          }
          local_1823 = 0;
          if ((local_181a == *(int *)(in_ECX + 0x200)) && (local_181e == *(int *)(in_ECX + 0x204)))
          {
            memcpy(local_1814,local_3010,0x17fa);
            bVar2 = true;
            DVar5 = local_1822;
            goto LAB_004d7dc3;
          }
          iVar4 = FUN_004d8540(local_3010,&local_18,&local_3018);
          DVar5 = local_1822;
          local_1822 = local_18;
        } while( true );
      }
      *(int *)(in_ECX + 0x214) = param_1[10];
    }
  }
  ExceptionList = local_10;
  return false;
}

