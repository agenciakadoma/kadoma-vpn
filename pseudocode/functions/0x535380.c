// rea decompile_all
// name: FUN_00535380
// address: 0x535380
// body: available
// range: 0x535380-0x535586 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00535380(int *param_1)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  int *piVar4;
  int in_ECX;
  undefined *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  piVar4 = param_1;
  if ((param_1 != (int *)0x0) && (*(char *)(in_ECX + 0xb5) != '\0')) {
    local_c = (int *)0x0;
    iVar1 = FUN_005343e0(&local_c);
    if (iVar1 == 0) {
      uVar3 = 0;
      if (((uint)DAT_01130100 & 1) != 0) {
        DVar2 = GetLastError();
        uVar3 = FUN_004e9360(&DAT_011121b0,&DAT_005eafd0,*(undefined4 *)(in_ECX + 0xa8),DVar2);
      }
      *(undefined1 *)(in_ECX + 0xb5) = 0;
      return uVar3 & 0xffffff00;
    }
    if (((uint)DAT_01130100 & 2) != 0) {
      FUN_004e9360(&DAT_011121b0,&DAT_005eb050,*(undefined4 *)(in_ECX + 0xa8),local_c);
    }
    *(undefined1 *)(in_ECX + 0xb5) = 0;
    if ((*(int *)(in_ECX + 0xc4) == 0) || (piVar4 = *(int **)(in_ECX + 0xbc), piVar4 == (int *)0x0))
    {
      if (((uint)DAT_01130100 & 2) != 0) {
        FUN_004e93d0(&DAT_011121b0,&DAT_005eb000,*(undefined4 *)(in_ECX + 0xa8),local_c,
                     *(undefined4 *)(in_ECX + 0xb8));
      }
      piVar4 = DAT_01130100;
      if (local_c == (int *)0x4) {
        piVar7 = *(int **)(in_ECX + 0xb8);
        if ((piVar7 != (int *)0x0) && (piVar7 <= *(int **)(in_ECX + 4))) {
          uVar3 = FUN_00535590();
          return uVar3;
        }
        if (((uint)DAT_01130100 & 1) == 0) goto LAB_00535573;
        uVar6 = *(undefined4 *)(in_ECX + 0xa8);
        puVar5 = &DAT_005eb020;
      }
      else {
        if (((uint)DAT_01130100 & 1) == 0) goto LAB_00535573;
        uVar6 = *(undefined4 *)(in_ECX + 0xa8);
        puVar5 = &DAT_005eb010;
        piVar7 = local_c;
      }
      piVar4 = (int *)FUN_004e9360(&DAT_011121b0,puVar5,uVar6,piVar7);
    }
    else {
      if (local_c == piVar4) {
        if (((uint)DAT_01130100 & 2) != 0) {
          FUN_004e9360(&DAT_011121b0,&DAT_005eafe0,*(undefined4 *)(in_ECX + 0xa8),piVar4);
        }
        (**(code **)(*param_1 + 8))((int *)(in_ECX + 0xbc));
        FUN_00535020();
        *(undefined4 *)(in_ECX + 0xb8) = 0;
        uVar3 = FUN_00535590();
        return uVar3;
      }
      if (((uint)DAT_01130100 & 1) != 0) {
        uVar3 = FUN_004e93d0(&DAT_011121b0,&DAT_005eaff0,*(undefined4 *)(in_ECX + 0xa8),local_c,
                             piVar4);
        return uVar3 & 0xffffff00;
      }
    }
  }
LAB_00535573:
  return (uint)piVar4 & 0xffffff00;
}

