// rea decompile_all
// name: FUN_005343e0
// address: 0x5343e0
// body: available
// range: 0x5343e0-0x53451c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00534427) */
/* WARNING: Removing unreachable block (ram,0x00534432) */

int FUN_005343e0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  int in_ECX;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_1 != 0) {
    local_c = (undefined4 *)0x0;
    FUN_005348c0(&local_c);
    LOCK();
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    UNLOCK();
    if (local_c != (undefined4 *)0x0) {
      piVar1 = (int *)(in_ECX + 0x2c);
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1;
      UNLOCK();
      if ((iVar3 == 0) && (iVar3 = FUN_0044c180(), iVar3 == 0)) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
      }
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      UNLOCK();
      iVar3 = FUN_0052fde0(in_ECX + 0x5c,param_1,0);
      DVar4 = GetLastError();
      if ((iVar3 == 0) && (DVar4 == 0x3e4)) {
        SetLastError(0x3e4);
      }
      *(undefined1 *)(in_ECX + 0x78) = 0;
      DVar4 = GetLastError();
      iVar5 = FUN_0044c220();
      if (iVar5 == 0) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
      }
      SetLastError(DVar4);
      puVar2 = local_c;
      LOCK();
      local_c = (undefined4 *)0x0;
      UNLOCK();
      if (puVar2 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar2 + 1;
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 + -1 < 0) {
          DVar4 = GetLastError();
          (**(code **)*puVar2)(1);
          SetLastError(DVar4);
        }
      }
      return iVar3;
    }
    LOCK();
    UNLOCK();
  }
  return 0;
}

