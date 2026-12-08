// rea decompile_all
// name: FUN_0044fd60
// address: 0x44fd60
// body: available
// range: 0x44fd60-0x44fe4a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0044fd60(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int in_ECX;
  int *piStack_2c;
  int iStack_28;
  int iStack_24;
  int local_18 [2];
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_18 + 5);
  if (((byte)DAT_0112dc40 & 1) != 0) {
    iStack_24 = param_4;
    iStack_28 = param_3;
    piStack_2c = param_2;
    FUN_00450030(&DAT_01112030,&DAT_005d9dc8,*(undefined4 *)(in_ECX + 0xc),
                 *(undefined4 *)(in_ECX + 0x10),param_1);
  }
  iStack_24 = 0x44fda9;
  cVar4 = FUN_004737d0();
  if (cVar4 == '\0') {
    iStack_24 = 2;
    iStack_28 = 1;
    piStack_2c = param_2;
    piVar5 = (int *)FUN_00472f00(local_18,param_1);
    iVar1 = *piVar5;
    iVar2 = piVar5[1];
    if (iVar1 != 0 || iVar2 != 0) {
      piStack_2c = &local_10;
      iStack_28 = iVar1;
      iStack_24 = iVar2;
      FUN_004729b0();
      if (local_10 != 0 || local_c != 0) {
        piStack_2c = (int *)0x44fdfc;
        iStack_28 = iVar1;
        iStack_24 = iVar2;
        iVar6 = FUN_00472da0();
        if (iVar6 < 0xb) {
          piStack_2c = local_18;
          iStack_28 = iVar1;
          iStack_24 = iVar2;
          puVar7 = (undefined4 *)FUN_0044fec0();
          iStack_24 = 0;
          uVar3 = *puVar7;
          *(undefined4 *)(in_ECX + 0x59) = puVar7[1];
          *(undefined4 *)(in_ECX + 0x55) = uVar3;
          FUN_0044fec0(&piStack_2c,local_10,local_c);
          FUN_0044dad0();
        }
      }
    }
  }
  return;
}

