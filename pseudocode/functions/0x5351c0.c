// rea decompile_all
// name: FUN_005351c0
// address: 0x5351c0
// body: available
// range: 0x5351c0-0x53535c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_005351c0(int *param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_220 [532];
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_220 + 0x21c);
  if (param_1 == (int *)0x0) {
    return 0;
  }
  memset(local_220,0,0x214);
  FUN_0052cd70();
  iVar2 = FUN_0052d230(in_ECX + 0xac,0);
  if (((iVar2 == 0) || (iVar2 = FUN_005342a0(local_220,2,3), iVar2 == 0)) ||
     (cVar1 = (**(code **)(*param_1 + 4))(local_220,4), cVar1 == '\0')) {
switchD_005352d8_caseD_1:
    FUN_0052cee0();
    return 0;
  }
  *(undefined1 *)(in_ECX + 0xb5) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  FUN_00535020();
  *(undefined1 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined1 *)(in_ECX + 0xd0) = 0;
  FUN_0052f420();
  *(undefined1 *)(in_ECX + 0xdd) = 0;
  cVar1 = FUN_00535590();
  do {
    if (cVar1 == '\0') {
switchD_005352d8_caseD_0:
      FUN_0052cee0();
      return 1;
    }
    do {
      local_c = 1;
      iVar2 = FUN_0052d480(&local_c,0xffffffff);
      if (iVar2 == 0) goto switchD_005352d8_caseD_1;
      switch(local_c) {
      case 0:
        goto switchD_005352d8_caseD_0;
      default:
        goto switchD_005352d8_caseD_1;
      case 2:
        cVar1 = FUN_00535380(param_1);
        break;
      case 3:
        cVar1 = FUN_00535850(param_1);
        break;
      case 4:
        cVar1 = FUN_005356e0(param_1);
      }
      if (cVar1 == '\0') {
        *(undefined1 *)(in_ECX + 0xdd) = 1;
        break;
      }
    } while (*(char *)(in_ECX + 0xdd) == '\0');
    cVar1 = FUN_00534de0();
  } while( true );
}

