// rea decompile_all
// name: FUN_00577d00
// address: 0x577d00
// body: available
// range: 0x577d00-0x577e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00577d00(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  DWORD DVar7;
  int in_ECX;
  int *piVar8;
  undefined1 local_1c [8];
  int local_14;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  if (*param_1 != 0 || param_1[1] != 0) {
    local_c = (undefined4 *)0x0;
    local_14 = in_ECX;
    piVar3 = (int *)FUN_00578cd0(&local_c);
    if (piVar3 != (int *)0x0) {
      while( true ) {
        LOCK();
        if (local_c == (undefined4 *)0x0) {
          local_c = (undefined4 *)0x0;
        }
        UNLOCK();
        if (local_c == (undefined4 *)0x0) break;
        LOCK();
        if (local_c == (undefined4 *)0x0) {
          local_c = (undefined4 *)0x0;
        }
        UNLOCK();
        if (local_c != (undefined4 *)0x0) {
          LOCK();
          if (local_c == (undefined4 *)0x0) {
            local_c = (undefined4 *)0x0;
          }
          UNLOCK();
          piVar8 = param_1;
          uVar4 = FUN_0056af80(local_1c);
          cVar2 = FUN_0044b2b0(uVar4,piVar8);
          puVar1 = local_c;
          if (cVar2 != '\0') {
            LOCK();
            local_c = (undefined4 *)0x0;
            UNLOCK();
            if (puVar1 != (undefined4 *)0x0) {
              LOCK();
              piVar3 = puVar1 + 1;
              iVar5 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar5 + -1 < 0) {
                DVar7 = GetLastError();
                (**(code **)*puVar1)(1);
                SetLastError(DVar7);
              }
            }
            return 1;
          }
        }
        puVar1 = local_c;
        if ((((piVar3 == (int *)0x0) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) ||
            (piVar3 == (int *)(in_ECX + 0x310))) || (piVar8 = piVar3 + 2, piVar8 == (int *)0x0))
        break;
        iVar5 = 0;
        LOCK();
        if (*piVar8 == 0) {
          *piVar8 = 0;
        }
        else {
          iVar5 = *piVar8;
        }
        UNLOCK();
        if (iVar5 == 0) break;
        puVar6 = (undefined4 *)0x0;
        LOCK();
        if ((undefined4 *)*piVar8 == (undefined4 *)0x0) {
          *piVar8 = 0;
        }
        else {
          puVar6 = (undefined4 *)*piVar8;
        }
        UNLOCK();
        if ((puVar6 == (undefined4 *)0x0) || (puVar6 == (undefined4 *)0x8)) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          LOCK();
          puVar6[1] = puVar6[1] + 1;
          UNLOCK();
        }
        LOCK();
        UNLOCK();
        if (local_c != (undefined4 *)0x0) {
          LOCK();
          piVar8 = local_c + 1;
          iVar5 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar5 + -1 < 0) {
            local_c = puVar6;
            DVar7 = GetLastError();
            (**(code **)*puVar1)(1);
            SetLastError(DVar7);
            puVar6 = local_c;
          }
        }
        local_c = puVar6;
        in_ECX = local_14;
      }
    }
    puVar1 = local_c;
    LOCK();
    local_c = (undefined4 *)0x0;
    UNLOCK();
    if (puVar1 != (undefined4 *)0x0) {
      LOCK();
      piVar3 = puVar1 + 1;
      iVar5 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar5 + -1 < 0) {
        DVar7 = GetLastError();
        (**(code **)*puVar1)(1);
        SetLastError(DVar7);
      }
    }
  }
  return 0;
}

