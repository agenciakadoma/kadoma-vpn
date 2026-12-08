// rea decompile_all
// name: FUN_00506260
// address: 0x506260
// body: available
// range: 0x506260-0x506330 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00506260(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  undefined1 local_28 [16];
  int local_18 [4];
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_18 + 5);
  local_18[0] = param_1;
  local_18[1] = param_2;
  local_18[2] = param_3;
  local_18[3] = param_4;
  iVar3 = 0;
  piVar6 = (int *)(in_ECX + 0x50);
  LOCK();
  if (*piVar6 == 0) {
    *piVar6 = 0;
  }
  else {
    iVar3 = *piVar6;
  }
  UNLOCK();
  if (iVar3 != 0) {
    piVar1 = (int *)(in_ECX + 0x48);
    iVar3 = 0;
    LOCK();
    if (*piVar1 == 0) {
      *piVar1 = 0;
    }
    else {
      iVar3 = *piVar1;
    }
    UNLOCK();
    if (iVar3 != 0) {
      LOCK();
      if (*piVar6 == 0) {
        *piVar6 = 0;
      }
      UNLOCK();
      piVar4 = (int *)FUN_0056ee80(local_28);
      piVar6 = local_18;
      uVar7 = 0xc;
      do {
        if (*piVar4 != *piVar6) {
          return;
        }
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
        bVar8 = 3 < uVar7;
        uVar7 = uVar7 - 4;
      } while (bVar8);
      LOCK();
      if (*piVar1 == 0) {
        *piVar1 = 0;
      }
      UNLOCK();
      uVar5 = FUN_0056bfe0(&param_5);
      cVar2 = FUN_0044b2b0(uVar5);
      if (cVar2 != '\0') {
        (**(code **)(*(int *)(in_ECX + 0x18) + 0x1c))(1);
        (**(code **)(*(int *)(in_ECX + 0x18) + 0x24))(7);
        FUN_004f63b0();
      }
    }
  }
  return;
}

