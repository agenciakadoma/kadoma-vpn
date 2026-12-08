// rea decompile_all
// name: FUN_00455bc0
// address: 0x455bc0
// body: available
// range: 0x455bc0-0x455c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00455bc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 BitMask<unsigned___int64,8,3> param_5)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *in_ECX;
  undefined1 local_4c [16];
  QModelIndex local_3c [16];
  undefined1 local_2c [16];
  QModelIndex local_1c [16];
  int local_c;
  int local_8;
  
  bVar2 = phmap::container_internal::operator!=
                    (&param_5,(BitMask<unsigned___int64,8,3> *)(in_ECX + 9));
  if (!bVar2) {
    iVar3 = FUN_00456370(param_1,param_2);
    if (iVar3 != -1) {
      local_8 = iVar3;
      local_c = FUN_00456370(param_3,param_4);
      if ((local_c != -1) && (local_c = local_c + 1, iVar3 <= local_c)) {
        do {
          iVar1 = *in_ECX;
          uVar4 = QModelIndex::QModelIndex(local_1c);
          puVar5 = (undefined4 *)(**(code **)(iVar1 + 0x2c))(local_2c,iVar3,0,uVar4);
          iVar3 = *in_ECX;
          uVar4 = QModelIndex::QModelIndex(local_3c);
          puVar6 = (undefined4 *)(**(code **)(iVar3 + 0x2c))(local_4c,local_8 + -1,0,uVar4);
          FUN_00457230(*puVar6,puVar6[1],puVar6[2],puVar6[3],*puVar5,puVar5[1],puVar5[2],puVar5[3]);
          iVar3 = local_8 + 1;
          local_8 = iVar3;
        } while (iVar3 <= local_c);
      }
    }
  }
  return;
}

