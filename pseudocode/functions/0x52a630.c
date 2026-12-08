// rea decompile_all
// name: FUN_0052a630
// address: 0x52a630
// body: available
// range: 0x52a630-0x52a839 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0052a630(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  iVar3 = 0;
  iVar4 = 0;
  *(undefined4 *)(param_1 + 500) = 0;
  if (0 < *(int *)(param_1 + 0x1e8)) {
    do {
      puVar5 = (uint *)(*(int *)(param_1 + 0x1e0) + iVar4);
      cVar1 = (char)*puVar5;
      if (cVar1 == '\x02') {
        local_14 = ~(*puVar5 >> 10) & 1;
        local_10 = CONCAT31(local_10._1_3_,*(char *)((int)puVar5 + 2));
      }
      else if (cVar1 == '\x03') {
        local_14 = puVar5[1];
        local_10 = ~(*puVar5 >> 10) & 1;
        local_c = CONCAT31(local_c._1_3_,*(char *)((int)puVar5 + 2));
      }
      else if (cVar1 == '\x04') {
        local_14 = (uint)(*(short *)((int)puVar5 + 2) != 0);
        local_10 = CONCAT31(local_10._1_3_,*(char *)((int)puVar5 + 2));
        local_c = puVar5[1];
      }
      uVar2 = *puVar5;
      if ((uVar2 >> 8 & 3) == 0) {
        iVar3 = FUN_0052b1c0(param_1,puVar5);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (((char)*puVar5 == '\a') || ((char)*puVar5 == '\b')) {
          iVar4 = iVar4 + puVar5[1] * 0xc;
        }
        else {
          iVar4 = iVar4 + puVar5[1] * 8;
        }
      }
      else {
        if ((uVar2 & 0x200) != 0) {
          iVar3 = (**(code **)(param_1 + 0x14))
                            ((int)(char)uVar2,&local_14,*(undefined4 *)(param_1 + 0x2c));
          if (iVar3 != 0) {
            if (*(code **)(param_1 + 0x24) == (code *)0x0) {
              return iVar3;
            }
            (**(code **)(param_1 + 0x24))
                      ("Aborted from leave_block() callback.",*(undefined4 *)(param_1 + 0x2c));
            return iVar3;
          }
          cVar1 = (char)*puVar5;
          iVar3 = 0;
          if (((cVar1 == '\x02') || (cVar1 == '\x03')) || (cVar1 == '\x01')) {
            *(int *)(param_1 + 500) = *(int *)(param_1 + 500) + -1;
          }
        }
        if ((*puVar5 & 0x100) != 0) {
          iVar3 = (**(code **)(param_1 + 0x10))
                            ((int)(char)*puVar5,&local_14,*(undefined4 *)(param_1 + 0x2c));
          if (iVar3 != 0) {
            if (*(code **)(param_1 + 0x24) == (code *)0x0) {
              return iVar3;
            }
            (**(code **)(param_1 + 0x24))
                      ("Aborted from enter_block() callback.",*(undefined4 *)(param_1 + 0x2c));
            return iVar3;
          }
          cVar1 = (char)*puVar5;
          iVar3 = 0;
          if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
            *(byte *)(*(int *)(param_1 + 0x1f0) + 4 + *(int *)(param_1 + 500) * 0x1c) =
                 (byte)(*puVar5 >> 8) & 4;
            *(int *)(param_1 + 500) = *(int *)(param_1 + 500) + 1;
          }
          else if (cVar1 == '\x01') {
            *(undefined1 *)(*(int *)(param_1 + 0x1f0) + 4 + *(int *)(param_1 + 500) * 0x1c) = 1;
            *(int *)(param_1 + 500) = *(int *)(param_1 + 500) + 1;
          }
        }
      }
      iVar4 = iVar4 + 8;
    } while (iVar4 < *(int *)(param_1 + 0x1e8));
  }
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  return iVar3;
}

