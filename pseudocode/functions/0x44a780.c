// rea decompile_all
// name: FUN_0044a780
// address: 0x44a780
// body: available
// range: 0x44a780-0x44a882 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0044a780(int param_1,int param_2,char param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int *in_ECX;
  undefined1 local_3c [16];
  QModelIndex local_2c [16];
  int local_1c;
  QModelIndex local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  if ((param_1 != 0 || param_2 != 0) && (in_ECX[2] != 0)) {
    cVar2 = FUN_00448170(param_1,param_2);
    if (cVar2 != '\0') {
      local_1c = FUN_004480e0(param_1,param_2);
      if (local_1c != -1) {
        iVar5 = *in_ECX;
        iVar1 = *(int *)in_ECX[2];
        uVar4 = QModelIndex::QModelIndex(local_2c);
        uVar4 = (**(code **)(iVar1 + 0x2c))(local_3c,local_1c,0,uVar4);
        (**(code **)(iVar5 + 0xbc))(local_18,uVar4);
        bVar3 = QPersistentModelIndex::operator==((QPersistentModelIndex *)(in_ECX + 4),local_18);
        if ((!bVar3) || (param_3 != '\0')) {
          QPersistentModelIndex::operator=((QPersistentModelIndex *)(in_ECX + 4),local_18);
          iVar5 = QModelIndex::row(local_18);
          if (((byte)DAT_0112dc40 & 1) != 0) {
            FUN_0044b240(&DAT_01112030,&DAT_005d9a18,local_1c,iVar5);
          }
          FUN_00511980(iVar5);
        }
      }
    }
  }
  return;
}

