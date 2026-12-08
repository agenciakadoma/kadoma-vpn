// rea decompile_all
// name: FUN_00581b00
// address: 0x581b00
// body: available
// range: 0x581b00-0x581c95 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_00581b00(void)

{
  int *piVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  _FILETIME _Var6;
  uint uVar7;
  int iVar8;
  DWORD DVar9;
  int in_ECX;
  uint uVar10;
  uint local_1c;
  uint uStack_18;
  _FILETIME local_10;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_10.dwLowDateTime = 0;
  local_10.dwHighDateTime = 0;
  GetSystemTimeAsFileTime(&local_10);
  if ((local_10.dwHighDateTime < DAT_011307b4) ||
     ((local_10.dwHighDateTime <= DAT_011307b4 && (local_10.dwLowDateTime < DAT_011307b0)))) {
    uStack_18 = 0;
    local_1c = 0;
  }
  else {
    uVar10 = local_10.dwLowDateTime - DAT_011307b0;
    uVar7 = (local_10.dwHighDateTime - DAT_011307b4) - (uint)(local_10.dwLowDateTime < DAT_011307b0)
    ;
    uVar3 = (ulonglong)uVar10 * 0x3886594b;
    local_10.dwLowDateTime = (DWORD)uVar3;
    lVar4 = (ulonglong)uVar10 * 0x346dc5d6;
    lVar5 = (ulonglong)uVar7 * 0x3886594b + (uVar3 >> 0x20);
    lVar4 = (ulonglong)uVar7 * 0x346dc5d6 +
            (ulonglong)
            CONCAT14(CARRY4((uint)((ulonglong)lVar5 >> 0x20),
                            (int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4((uint)lVar4,(uint)lVar5))
                     ,(int)((ulonglong)(lVar5 + lVar4) >> 0x20));
    uStack_18 = (uint)((ulonglong)lVar4 >> 0x20);
    local_1c = (uint)lVar4 >> 0xb | uStack_18 * 0x200000;
    uStack_18 = uStack_18 >> 0xb;
  }
  piVar1 = (int *)(in_ECX + 0x24);
  LOCK();
  iVar8 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if (iVar8 == 0) {
    iVar8 = FUN_0044c180();
    if (iVar8 == 0) {
      LOCK();
      *(undefined4 *)(in_ECX + 0x24) = 1;
      UNLOCK();
    }
  }
  uVar7 = *(uint *)(in_ECX + 0x28);
  if ((uStack_18 < *(uint *)(in_ECX + 0x2c)) ||
     ((uStack_18 <= *(uint *)(in_ECX + 0x2c) && (local_1c <= uVar7)))) {
    uVar10 = *(uint *)(in_ECX + 0x30) + 1;
    uStack_18 = *(uint *)(in_ECX + 0x2c);
    iVar8 = *(int *)(in_ECX + 0x34) + (uint)(0xfffffffe < *(uint *)(in_ECX + 0x30));
    *(uint *)(in_ECX + 0x30) = uVar10;
    *(int *)(in_ECX + 0x34) = iVar8;
    if ((iVar8 == 0) && (local_1c = uVar7, uVar10 < 0x1000)) goto LAB_00581c41;
    local_1c = uVar7 + 1;
    uStack_18 = uStack_18 + (0xfffffffe < uVar7);
  }
  *(uint *)(in_ECX + 0x2c) = uStack_18;
  local_10.dwLowDateTime = 0;
  local_10.dwHighDateTime = 0;
  _Var6 = local_10;
  local_10.dwLowDateTime = 0;
  *(uint *)(in_ECX + 0x28) = local_1c;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  uVar10 = local_10.dwLowDateTime;
  local_10 = _Var6;
LAB_00581c41:
  uVar10 = local_1c << 0xc | uVar10;
  uVar7 = *(uint *)(in_ECX + 0x3c);
  uVar2 = *(uint *)(in_ECX + 0x38);
  DVar9 = GetLastError();
  local_10.dwHighDateTime = DVar9;
  iVar8 = FUN_0044c220();
  if (iVar8 == 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
  }
  SetLastError(local_10.dwHighDateTime);
  return CONCAT44((uStack_18 << 0xc | local_1c >> 0x14) << 10 | uVar10 >> 0x16 | uVar7,
                  uVar10 << 10 | uVar2);
}

