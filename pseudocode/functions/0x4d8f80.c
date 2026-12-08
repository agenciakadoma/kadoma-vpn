// rea decompile_all
// name: FUN_004d8f80
// address: 0x4d8f80
// body: available
// range: 0x4d8f80-0x4d9574 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004d8f80(void)

{
  uint uVar1;
  DWORD DVar2;
  BOOL BVar3;
  int iVar4;
  undefined4 *in_ECX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_1820;
  uint local_181c;
  uint local_1818;
  DWORD local_1810;
  DWORD local_180c;
  DWORD local_1808;
  undefined1 local_1804 [5624];
  undefined1 local_20c [516];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_20c + 0x208);
  uVar6 = (in_ECX[9] - 0x19) % 0xbfd80;
  local_1820 = ((in_ECX[9] - 0x19) / 0xbfd80) * 0x80;
  if (0x80 < uVar6) {
    local_1820 = local_1820 + (uVar6 - 0x80) / 0x17fa;
  }
  local_181c = local_1820 - 1;
  local_1818 = 0;
  uVar6 = local_181c;
  if (local_1820 != 0) {
    do {
      uVar7 = (in_ECX[9] - 0x19) % 0xbfd80;
      uVar1 = ((in_ECX[9] - 0x19) / 0xbfd80) * 0x80;
      if (0x80 < uVar7) {
        uVar1 = uVar1 + (uVar7 - 0x80) / 0x17fa;
      }
      if (uVar1 <= local_1818) {
        return 0;
      }
      uVar1 = local_1818 >> 7;
      if (in_ECX[0x12] != uVar1) {
        DVar2 = SetFilePointer((HANDLE)*in_ECX,uVar1 * 0xbfd80 + 0x19,(PLONG)0x0,0);
        if (DVar2 == 0xffffffff) goto LAB_004d9527;
        local_1810 = 0;
        BVar3 = ReadFile((HANDLE)*in_ECX,in_ECX + 0x13,0x80,&local_1810,(LPOVERLAPPED)0x0);
        if ((BVar3 == 0) || (local_1810 != 0x80)) goto LAB_004d94d9;
        in_ECX[0x12] = uVar1;
      }
      if (*(char *)((local_1818 & 0x7f) + 0x4c + (int)in_ECX) == '\0') {
        while( true ) {
          if ((int)uVar6 <= (int)local_1818) goto LAB_004d91a2;
          uVar7 = (in_ECX[9] - 0x19) % 0xbfd80;
          uVar8 = ((in_ECX[9] - 0x19) / 0xbfd80) * 0x80;
          if (0x80 < uVar7) {
            uVar8 = uVar8 + (uVar7 - 0x80) / 0x17fa;
          }
          if (uVar8 <= uVar6) {
            return 0;
          }
          uVar7 = uVar6 >> 7;
          if (in_ECX[0x12] != uVar7) {
            DVar2 = SetFilePointer((HANDLE)*in_ECX,uVar7 * 0xbfd80 + 0x19,(PLONG)0x0,0);
            if (DVar2 == 0xffffffff) goto LAB_004d9527;
            local_1808 = 0;
            BVar3 = ReadFile((HANDLE)*in_ECX,in_ECX + 0x13,0x80,&local_1808,(LPOVERLAPPED)0x0);
            if ((BVar3 == 0) || (local_1808 != 0x80)) goto LAB_004d94d9;
            in_ECX[0x12] = uVar7;
          }
          if (*(char *)((uVar6 & 0x7f) + 0x4c + (int)in_ECX) == '\x01') break;
          uVar6 = uVar6 - 1;
        }
        memset(local_1804,0,0x17fa);
        DVar2 = SetFilePointer((HANDLE)*in_ECX,uVar7 * 0xbfd80 + 0x99 + (uVar6 & 0x7f) * 0x17fa,
                               (PLONG)0x0,0);
        if (DVar2 == 0xffffffff) goto LAB_004d9527;
        local_180c = 0;
        BVar3 = ReadFile((HANDLE)*in_ECX,local_1804,0x17fa,&local_180c,(LPOVERLAPPED)0x0);
        if ((BVar3 == 0) || (local_180c != 0x17fa)) {
          in_ECX[10] = 5;
          return 0;
        }
        DVar2 = SetFilePointer((HANDLE)*in_ECX,uVar1 * 0xbfd80 + (local_1818 & 0x7f) * 0x17fa + 0x99
                               ,(PLONG)0x0,0);
        if (DVar2 == 0xffffffff) goto LAB_004d9527;
        local_180c = 0;
        BVar3 = WriteFile((HANDLE)*in_ECX,local_1804,0x17fa,&local_180c,(LPOVERLAPPED)0x0);
        if ((BVar3 == 0) || (local_180c != 0x17fa)) {
          in_ECX[10] = 4;
          return 0;
        }
        iVar5 = FUN_004d9580(local_1818,1);
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = FUN_004d9580(uVar6,0);
        if (iVar5 == 0) {
          return 0;
        }
      }
      local_1818 = local_1818 + 1;
    } while ((int)local_1818 < local_1820);
  }
LAB_004d91a2:
  uVar6 = 0;
  if ((int)local_181c < 0) {
    return 1;
  }
  do {
    uVar1 = (in_ECX[9] - 0x19) % 0xbfd80;
    uVar7 = ((in_ECX[9] - 0x19) / 0xbfd80) * 0x80;
    if (0x80 < uVar1) {
      uVar7 = uVar7 + (uVar1 - 0x80) / 0x17fa;
    }
    if (uVar7 <= local_181c) {
      in_ECX[10] = 3;
      return 0;
    }
    uVar1 = local_181c >> 7;
    if (in_ECX[0x12] != uVar1) {
      DVar2 = SetFilePointer((HANDLE)*in_ECX,uVar1 * 0xbfd80 + 0x19,(PLONG)0x0,0);
      if (DVar2 == 0xffffffff) goto LAB_004d9527;
      local_1808 = 0;
      BVar3 = ReadFile((HANDLE)*in_ECX,in_ECX + 0x13,0x80,&local_1808,(LPOVERLAPPED)0x0);
      if ((BVar3 == 0) || (local_1808 != 0x80)) {
LAB_004d94d9:
        in_ECX[10] = 5;
        return 0;
      }
      in_ECX[0x12] = uVar1;
    }
    if (*(char *)((local_181c & 0x7f) + 0x4c + (int)in_ECX) == '\x01') break;
    uVar6 = uVar6 + 1;
    local_181c = local_181c - 1;
  } while (-1 < (int)local_181c);
  if (uVar6 == 0) {
    return 1;
  }
  uVar1 = (in_ECX[9] - 0x19) % 0xbfd80;
  uVar7 = ((in_ECX[9] - 0x19) / 0xbfd80) * 0x80;
  if (0x80 < uVar1) {
    uVar7 = uVar7 + (uVar1 - 0x80) / 0x17fa;
  }
  uVar1 = uVar7;
  if (uVar6 < uVar7) {
    uVar1 = uVar6;
  }
  uVar7 = uVar7 - uVar1;
  iVar4 = (uVar7 >> 7) * 0xbfd80;
  iVar5 = iVar4 + 0x19;
  uVar6 = uVar7 & 0x7f;
  if (uVar6 != 0) {
    iVar5 = iVar4 + 0x99 + uVar6 * 0x17fa;
  }
  DVar2 = SetFilePointer((HANDLE)*in_ECX,iVar5,(PLONG)0x0,0);
  if (DVar2 == 0xffffffff) {
LAB_004d9527:
    in_ECX[10] = 10;
  }
  else {
    BVar3 = SetEndOfFile((HANDLE)*in_ECX);
    if (BVar3 == 0) {
LAB_004d9541:
      in_ECX[10] = 4;
      return 0;
    }
    if (uVar6 != 0) {
      memset(local_20c,0,0x200);
      DVar2 = SetFilePointer((HANDLE)*in_ECX,iVar4 + 0x19 + uVar6,(PLONG)0x0,0);
      if (DVar2 == 0xffffffff) goto LAB_004d9527;
      local_1808 = 0;
      BVar3 = WriteFile((HANDLE)*in_ECX,local_20c,0x80 - uVar6,&local_1808,(LPOVERLAPPED)0x0);
      if ((BVar3 == 0) || (local_1808 != 0x80 - uVar6)) goto LAB_004d9541;
    }
    in_ECX[0x12] = 0xffffffff;
    DVar2 = GetFileSize((HANDLE)*in_ECX,(LPDWORD)0x0);
    in_ECX[9] = DVar2;
    uVar6 = in_ECX[6];
    if (uVar7 <= (uint)in_ECX[6]) {
      uVar6 = uVar7;
    }
    in_ECX[6] = uVar6;
    iVar5 = FUN_004d8b60();
    if ((iVar5 != 0) && (iVar5 = FUN_004d8b60(), iVar5 != 0)) {
      return 1;
    }
  }
  return 0;
}

