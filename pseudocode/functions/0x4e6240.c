// rea decompile_all
// name: FUN_004e6240
// address: 0x4e6240
// body: available
// range: 0x4e6240-0x4e6334 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004e6240(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  u_long uVar4;
  char *pcVar5;
  QTypedArrayData<unsigned_short> *pQVar6;
  char *pcVar7;
  undefined1 local_30 [28];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005aeedd;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_0052e050(local_14);
    local_8 = 0;
    iVar3 = FUN_004dcbd0(&DAT_01000305,local_30);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        uVar4 = FUN_0052e1e0();
        uVar4 = htonl(uVar4);
        FUN_004e9360(&DAT_01112030,&DAT_005e7ce8,param_2,uVar4);
      }
      pcVar5 = (char *)FUN_0052e1f0();
      if (pcVar5 == (char *)0x0) {
        iVar3 = -1;
      }
      else {
        pcVar7 = pcVar5;
        do {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        iVar3 = (int)pcVar7 - (int)(pcVar5 + 1);
      }
      pQVar6 = QString::fromAscii_helper(pcVar5,iVar3);
      FUN_0051e910(pQVar6);
      uVar2 = 1;
    }
    FUN_0052e070();
  }
  ExceptionList = local_10;
  return uVar2;
}

