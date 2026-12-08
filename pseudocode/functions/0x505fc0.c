// rea decompile_all
// name: FUN_00505fc0
// address: 0x505fc0
// body: available
// range: 0x505fc0-0x50604e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00505fc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  undefined1 local_28 [16];
  int local_18 [4];
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_18 + 5);
  iVar2 = 0;
  local_18[0] = param_1;
  local_18[1] = param_2;
  local_18[2] = param_3;
  local_18[3] = param_4;
  piVar4 = (int *)(in_ECX + 0x50);
  LOCK();
  if (*piVar4 == 0) {
    *piVar4 = 0;
  }
  else {
    iVar2 = *piVar4;
  }
  UNLOCK();
  if (iVar2 != 0) {
    LOCK();
    if (*piVar4 == 0) {
      *piVar4 = 0;
    }
    UNLOCK();
    piVar3 = (int *)FUN_0056ee80(local_28);
    piVar4 = local_18;
    uVar5 = 0xc;
    do {
      if (*piVar4 != *piVar3) {
        return;
      }
      piVar4 = piVar4 + 1;
      piVar3 = piVar3 + 1;
      bVar6 = 3 < uVar5;
      uVar5 = uVar5 - 4;
    } while (bVar6);
    cVar1 = FUN_0044b2b0(&param_5,in_ECX + 0x58);
    if (cVar1 != '\0') {
      FUN_004f6390();
    }
  }
  return;
}

