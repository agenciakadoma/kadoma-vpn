// rea decompile_all
// name: FUN_005605c0
// address: 0x5605c0
// body: available
// range: 0x5605c0-0x5606f0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x56066e to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005605c0(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  short *psVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int local_238 [5];
  uint local_224;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  short local_210;
  undefined1 local_20e [516];
  undefined2 local_a;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_20e + 0x20a);
  local_220 = 0;
  uStack_21c = 0;
  uStack_218 = 0;
  uStack_214 = 0;
  if (*(code **)(in_ECX + 0x74) != (code *)0x0) {
    (**(code **)(in_ECX + 0x74))(&local_220);
  }
  puVar5 = (undefined4 *)FUN_005618d0(local_238,&local_220);
  puVar9 = (undefined4 *)(in_ECX + 0x28);
  if (puVar9 != puVar5) {
    FUN_0055eae0();
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *puVar9 = *puVar5;
    *(undefined4 *)(in_ECX + 0x2c) = uVar2;
    *(undefined4 *)(in_ECX + 0x30) = uVar3;
    *(undefined4 *)(in_ECX + 0x34) = uVar4;
    *(undefined8 *)(in_ECX + 0x38) = *(undefined8 *)(puVar5 + 4);
    puVar5[4] = 0;
    puVar5[5] = 7;
    *(undefined2 *)puVar5 = 0;
  }
  if (7 < local_224) {
    uVar8 = local_224 * 2 + 2;
    iVar6 = local_238[0];
    if (0xfff < uVar8) {
      iVar6 = *(int *)(local_238[0] + -4);
      uVar8 = local_224 * 2 + 0x25;
      if (0x1f < (local_238[0] - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar6,uVar8);
  }
  if (7 < *(uint *)(in_ECX + 0x3c)) {
    puVar9 = (undefined4 *)*puVar9;
  }
  *(undefined4 **)(in_ECX + 0x5c) = puVar9;
  FUN_00560f30(&local_210,0x104,L"%s\\%s.dmp",*(undefined4 *)(in_ECX + 0x58),puVar9);
  psVar7 = &local_210;
  local_a = 0;
  do {
    sVar1 = *psVar7;
    psVar7 = psVar7 + 1;
  } while (sVar1 != 0);
  piVar10 = (int *)(in_ECX + 0x40);
  FUN_004958c0(&local_210,(int)psVar7 - (int)local_20e >> 1);
  if (7 < *(uint *)(in_ECX + 0x54)) {
    piVar10 = (int *)*piVar10;
  }
  *(int **)(in_ECX + 0x60) = piVar10;
  return;
}

