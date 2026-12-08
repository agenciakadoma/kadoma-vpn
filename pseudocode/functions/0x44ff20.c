// rea decompile_all
// name: FUN_0044ff20
// address: 0x44ff20
// body: available
// range: 0x44ff20-0x450029 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0044ff20(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_18;
  uint local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  iVar3 = 0;
  piVar1 = (int *)(in_ECX + 8);
  LOCK();
  if (*piVar1 == 0) {
    *piVar1 = 0;
  }
  else {
    iVar3 = *piVar1;
  }
  UNLOCK();
  if (iVar3 != 0) {
    if (*(char *)(in_ECX + 0x24) == '\0') {
      cVar2 = FUN_004737d0();
      if ((cVar2 == '\0') || (*(char *)(in_ECX + 0x4c) != '\0')) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      iVar3 = 0;
      LOCK();
      if (*piVar1 == 0) {
        *piVar1 = 0;
      }
      else {
        iVar3 = *piVar1;
      }
      UNLOCK();
      if (iVar3 == 0) {
      }
      else {
      }
    }
    else {
      cVar2 = FUN_004737d0();
      if (cVar2 == '\0') {
        uVar7 = 0;
        uVar6 = 1;
        FUN_004eae30(&local_18,*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10));
        FUN_00472f00(&local_10,local_18,local_14,uVar6,uVar7);
        cVar2 = FUN_004733c0();
        if ((cVar2 == '\0') ||
           ((piVar4 = (int *)FUN_004739a0(&local_18), *piVar4 == local_10 && (piVar4[1] == local_c))
           )) {
          local_14 = local_14 & 0xffffff00;
        }
        else {
          local_14 = CONCAT31(local_14._1_3_,1);
        }
      }
      else {
        local_14 = local_14 & 0xffffff00;
      }
      LOCK();
      if (*piVar1 == 0) {
        *piVar1 = 0;
      }
      UNLOCK();
      uVar5 = local_14;
    }
    FUN_00569110(uVar5);
  }
  return;
}

